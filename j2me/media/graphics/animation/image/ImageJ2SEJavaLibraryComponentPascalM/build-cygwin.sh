#!/usr/bin/env bash

# Compiles the Component Pascal files the Component Pascal converter generated (ComponentPascalFromJavaParserConverter:
# the Oberon-2 converter's records with type bound procedures made Component Pascal by ComponentPascalDialect).
# Component Pascal does not allow cyclic imports and Java classes use each other in cycles, so the hand written and
# converted runtime, the Component Pascal sources of the dependencies (META-INF/componentpascal/src of their jars) and
# this project are joined into one module jprogram.cp by ComponentPascalProgramGenerator (ComponentPascalModuleJoiner and
# ComponentPascalProgramResolver underneath: it resolves the calls by the kinds of their arguments, binds every method to the
# root record Object and writes the accessors and type tests). Ofront+ (-C88: Component Pascal, 64 bit) checks it and
# translates it to C (a main module), which gcc compiles and links with the Ofront+ library. Ofront+ prints "err <n>" lines
# and exits 1 on an error. A class, method or field the program does not have fails the module (Oberon missing class /
# unresolved / ambiguous).
# The generator joins and resolves the files (it would repair a bad one), so every file of this project is also checked
# on its own, as Oberon-2 does: its Oberon-2 form (joberon2/project, ComponentPascalDialect.fromComponentPascal, written
# by the generator) by ComponentPascalPartChecker -part (lexical + syntax); an error fails the module.
# The program (generator -clinits -prune: only the files the project classes reach) runs the static initializer of
# every class of this project: a Java exception one leaves is printed ("Component Pascal static initializer X left
# exception ...") and dropped.
# Component Pascal integration s1 (2026-12-14, the Teal/C3/Factor run check standard): the generator's output goes to a
# file and its own exit status is checked; it must print "Component Pascal static initializers to run: N" and the random
# key line of this generation. The module passes only when the generator, the checker, Ofront+, gcc (compile and link)
# and the program exit 0 and the last two non-empty run lines (CR stripped) are exactly "Component Pascal static
# initializers key: <key>" and "Component Pascal static initializers run: N (K left an exception)" with K = the exception
# report lines printed. A crash or trap, a HALT, an exit inside an initializer, a hang (CP_RUN_TIMEOUT, default 120 s), a
# runtime part that is not converted or a missing or fake count line fails the module. No retries.
# This project's sources are written to <output>/src.
# Arguments: source_dir output_dir object_dir dependency_dir runtime_dir compiler "flags" artifactId fail_on_error
# OFRONT_HOME (default C:/ofrontplus/Target/Win64): the symbol files and C headers; GCC: the C compiler (default the
# MinGW gcc 13.2 of C:/AIOGnuCOBOL/mingw64/bin).

set -uo pipefail

export PATH="/usr/local/bin:/usr/bin:/bin:$PATH"
export LC_ALL=C

source_dir="$(cygpath -u "$1")"
output_dir="$(cygpath -u "$2")"
object_dir="$(cygpath -u "$3")"
dependency_dir="$(cygpath -u "$4")"
runtime_dir="$(cygpath -u "$5")"
compiler="$(cygpath -u "$6")"
read -r -a compiler_flags <<< "${7:-}"
artifact="$8"
fail_on_error="${9:-true}"
generator="G:/mnt/bc/mydev/work/allbinary_src/JavaAsXmlToLanguageLibraryM/src/main/java/org/allbinary/converter/componentpascal/ComponentPascalProgramGenerator.java"
# Component Pascal integration s2 (2026-12-14): Component Pascal's own converter, generator and checker (copies of the
# Oberon-2 / Oberon+ ones, which are not used any more): the checker is ComponentPascalPartChecker
checker="G:/mnt/bc/mydev/work/allbinary_src/JavaAsXmlToLanguageLibraryM/src/main/java/org/allbinary/converter/componentpascal/ComponentPascalPartChecker.java"

if [ ! -d "$source_dir" ]; then
    echo "No Component Pascal sources: $source_dir"
    exit 0
fi

rm -rf "$output_dir" "$object_dir"
tree="$object_dir/tree"
mkdir -p "$output_dir/src" "$output_dir/modules/$artifact" "$tree"
cp -R "$source_dir/." "$output_dir/src/"
# The sources again under modules/<artifactId>: all dependency jars are unpacked into one folder, so a class two modules
# have (a platform variant and its No*/Null*/None* stub) is only told apart there
cp -R "$source_dir/." "$output_dir/modules/$artifact/"
# The runtime's .cp files with their folders: one cp --parents per xargs batch (2026-12-09 speed: was a mkdir and a cp
# per file, ~14 s)
(cd "$runtime_dir" && find . -name '*.cp' -print0 | xargs -0 -r sh -c 'mkdir -p "$0" && exec cp --parents -t "$0" "$@"' "$tree/runtime")
if [ -d "$dependency_dir/src" ]; then
    mkdir -p "$tree/project"
    cp -R "$dependency_dir/src/." "$tree/project/"
fi
# A file more dependency modules have: the one of a module that is not a No*/Null*/None* stub, else the one with more
# procedures (a superset satisfies code written against the smaller one), as for Goose and Modula-2
if [ -d "$dependency_dir/modules" ]; then
    perl -e '
        use strict;
        my ($modules, $target) = @ARGV;
        my %candidates;
        opendir(my $dir, $modules) or exit 0;
        my @names = sort grep { !/^\./ && -d "$modules/$_" } readdir($dir);
        closedir($dir);
        for my $module (@names) {
            my @stack = ("");
            while (@stack) {
                my $relative = shift @stack;
                my $path = $relative eq "" ? "$modules/$module" : "$modules/$module/$relative";
                if (-d $path) {
                    opendir(my $sub, $path) or next;
                    push @stack, map { $relative eq "" ? $_ : "$relative/$_" } grep { !/^\./ } readdir($sub);
                    closedir($sub);
                } elsif ($relative =~ /\.cp$/) {
                    push @{$candidates{$relative}}, $module;
                }
            }
        }
        sub stub { return $_[0] =~ /^(No|Null|None)[A-Z]/ ? 1 : 0; }
        sub members {
            my ($file) = @_;
            open(my $in, "<", $file) or return 0;
            my $count = 0;
            while (my $line = <$in>) { $count++ if $line =~ /^PROCEDURE /; }
            close($in);
            return $count;
        }
        for my $relative (sort keys %candidates) {
            my @list = @{$candidates{$relative}};
            next if @list < 2;
            my $best = $list[0];
            for my $module (@list[1..$#list]) {
                my ($a, $b) = (stub($best), stub($module));
                if ($a != $b) {
                    $best = $module if $a;
                } elsif (members("$modules/$module/$relative") > members("$modules/$best/$relative")) {
                    $best = $module;
                }
            }
            print "Component Pascal duplicate file $relative: using $best (of @list)\n";
            system("cp", "$modules/$best/$relative", "$target/$relative");
        }
    ' "$dependency_dir/modules" "$tree/project"
fi
mkdir -p "$tree/project"
cp -R "$source_dir/." "$tree/project/"
echo "Component Pascal files: $(find "$source_dir" -type f -name '*.cp' | wc -l)"

failed() {
    echo "Component Pascal build failed: $artifact" >&2
    if [ "$fail_on_error" = "true" ]; then
        exit 1
    fi
    exit 0
}

# A deep project folder plus a deep package can pass the Windows 260 character path limit, so the program is made in a
# short temporary copy of the tree
short_tree="$(mktemp -d /tmp/cpXXXXXX)"
trap 'rm -rf "$short_tree"' EXIT
cp -R "$tree/." "$short_tree/"
cd "$short_tree" || exit 1
# The classes of this project: the program runs the static initializer of each (jclinitAll)
grep -h -o -E '^\(\*j(class|interface) [A-Za-z0-9_]+' -r --include='*.cp' "$source_dir" | grep -o -E '[A-Za-z0-9_]+$' | sort -u > clinits.txt
# The generator's output to a file and its own exit status (-Dallbinary.check names this check's processes)
generator_status=0
java -Xmx3g -Xss64m -Dallbinary.check=componentpascal "$generator" . jprogram.cp -clinits=clinits.txt -prune > "$object_dir/generator.out" 2>&1 || generator_status=$?
generated="$(tr -d '\r' < "$object_dir/generator.out")"
echo "$generated"
if [ "$generator_status" != "0" ] || [ ! -f jprogram.cp ]; then
    echo "Component Pascal generator failed: exit $generator_status"
    failed
fi
to_run="$(echo "$generated" | grep -E '^Component Pascal static initializers to run: [0-9]+$' | grep -o -E '[0-9]+$' | head -1)"
run_key="$(echo "$generated" | grep -E '^Component Pascal static initializers key: [0-9a-f]{32}$' | grep -o -E '[0-9a-f]{32}$' | head -1)"
# The classes the program has, so an optional dependency adder adds only classes no file defines
grep -h -o -E "^\(\*j(class|interface) [A-Za-z0-9_]+" -r --include='*.cp' . | grep -o -E '[A-Za-z0-9_]+$' | sort -u > "$object_dir/defined.txt"
cp jprogram.cp "$object_dir/"
errors="$(echo "$generated" | grep -c -E '^Oberon (missing class|unresolved|ambiguous):')"
problem() {
    echo "Component Pascal $1"
    errors=$((errors + 1))
}
[ -n "$to_run" ] || problem "generator printed no to-run count"
[ -n "$run_key" ] || problem "generator printed no run key"

# Each file of this project on its own (the generator must not be what makes it valid): its Oberon-2 form, as the
# generator read it back, checked by ComponentPascalPartChecker -part
find "$source_dir" -type f -name '*.cp' -printf '%P\n' | while IFS= read -r part; do printf '%s\0' "$PWD/joberon2/project/${part%.cp}.Mod"; done | xargs -0 -r cygpath -w > parts.txt
checker_status=0
java -Xmx1g -Dallbinary.check=componentpascal "$checker" -part @parts.txt > language.log 2>&1 || checker_status=$?
language_errors="$(grep -c ': error: ' language.log)"
cp language.log "$object_dir/"
if [ "$checker_status" != "0" ] || [ "$language_errors" != "0" ] || [ "$(tr -d "\r" < language.log | grep -c '^Oberon-2 language check: .* 0 errors$')" != "1" ]; then
    grep -E ': error: ' language.log | head -100
    tail -3 language.log
    echo "Component Pascal language errors (Oberon-2 form): $language_errors (checker exit $checker_status)"
    errors=$((errors + language_errors + 1))
else
    echo "Component Pascal language check: $(tr -d "\r" < language.log | grep '^Oberon-2 language check')"
fi

ofront_home="$(cygpath -u "${OFRONT_HOME:-C:/ofrontplus/Target/Win64}")"
ofront_home_w="$(cygpath -w "$ofront_home")"
gcc_exe="$(cygpath -u "${GCC:-C:/AIOGnuCOBOL/mingw64/bin/gcc.exe}")"
mkdir -p c
cp jprogram.cp c/
(cd c && OBERON=".;$ofront_home_w\Lib\Sym;$ofront_home_w\Sym" "$compiler" "${compiler_flags[@]}" -m jprogram.cp < /dev/null > ../ofront.log 2>&1)
ofront_exit=$?
cp ofront.log "$object_dir/"
compile_errors="$(grep -c -E '^ +[0-9]+:[0-9]+ +err ' ofront.log)"
reports=0
if [ "$ofront_exit" != "0" ] || [ "$compile_errors" != "0" ] || [ ! -f c/jprogram.c ]; then
    grep -E ' err ' ofront.log | head -100 | while read -r position rest; do
        line="${position%%:*}"
        text="$(head -n "$line" jprogram.cp | tail -n 1)"
        echo "jprogram.cp $position $rest: ${text:0:200}"
    done
    echo "Component Pascal Ofront+ errors: $compile_errors (exit $ofront_exit, jprogram.c $( [ -f c/jprogram.c ] && echo written || echo missing))"
    errors=$((errors + compile_errors + 1))
else
    echo "Component Pascal Ofront+: jprogram.cp translated, $(wc -l < jprogram.cp) lines"
    # The C of the program (a main module, -m) compiled and linked with the Ofront+ library, then run: it runs the static
    # initializer of every class of this project; each Java exception one leaves is reported and dropped (like Java, where
    # the class stays unusable); the define only names this check's cc1 processes
    if (cd c && "$gcc_exe" -w -fwrapv -DALLBINARY_COMPONENTPASCAL_CHECK -c -I "$(cygpath -w "$ofront_home/../../Mod/Lib")" -I "$(cygpath -w "$ofront_home/Lib/Obj")" jprogram.c -o jprogram.o) > gcc.log 2>&1 && cp c/jprogram.o "$object_dir/"; then
        echo "Component Pascal C compiled: jprogram.o"
        # The Ofront+ entry: crt1.c's WinMain calls the module's _main (as Examples/Bin/build.bat links a program)
        if (cd c && "$gcc_exe" -w -nostartfiles "$(cygpath -w "$ofront_home/../../Mod/Lib/crt1.c")" -Wl,-eWinMain jprogram.o "$(cygpath -w "$ofront_home/Lib/Ofront.a")" -o allbinary_componentpascal_clinits.exe) > link.log 2>&1 && [ -f c/allbinary_componentpascal_clinits.exe ]; then
            (cd c && timeout -k 10 "${CP_RUN_TIMEOUT:-120}" stdbuf -oL ./allbinary_componentpascal_clinits.exe < /dev/null) > run.log 2>&1
            run_status=$?
            tr -d '\r' < run.log > run_lf.log
            cp run_lf.log "$object_dir/clinits_run.log"
            # Every report line, then the other lines (at most 200)
            grep -E '^Component Pascal static initializer [A-Za-z0-9_]+ left exception ' run_lf.log
            grep -v -E '^Component Pascal static initializer [A-Za-z0-9_]+ left exception ' run_lf.log | head -200
            [ "$run_status" = "0" ] || problem "program exit $run_status (124: timeout ${CP_RUN_TIMEOUT:-120} s)"
            if grep -q -E 'runtime: not converted|HALT' run_lf.log; then
                problem "a runtime part that is not converted ran or a HALT"
            fi
            # The Java exceptions the initializers left (K, the first line of each report) and the last two non-empty
            # lines: exactly the key line of this generation and the count line with N = to-run and K = the reports
            reports="$(grep -c -E '^Component Pascal static initializer [A-Za-z0-9_]+ left exception ' run_lf.log)"
            last_two="$(grep -v -E '^[[:space:]]*$' run_lf.log | tail -n 2)"
            expected_two="Component Pascal static initializers key: $run_key
Component Pascal static initializers run: $to_run ($reports left an exception)"
            if [ -z "$run_key" ] || [ -z "$to_run" ] || [ "$last_two" != "$expected_two" ]; then
                problem "the last two run lines are not the key line and \"Component Pascal static initializers run: $to_run ($reports left an exception)\""
            fi
        else
            head -40 link.log
            problem "link failed"
        fi
    else
        head -40 gcc.log
        problem "C compile failed"
    fi
fi
if [ "$errors" = "0" ]; then
    echo "Component Pascal run checked: $artifact $to_run ($reports left an exception)"
    echo "Component Pascal compiled: $artifact"
    exit 0
fi
echo "Component Pascal errors: $errors"
failed
