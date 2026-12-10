#!/usr/bin/env bash

# Compiles the Component Pascal files the Component Pascal converter generated (ComponentPascalFromJavaParserConverter:
# the Oberon-2 converter's records with type bound procedures made Component Pascal by ComponentPascalDialect).
# Component Pascal does not allow cyclic imports and Java classes use each other in cycles, so the hand written and
# converted runtime, the Component Pascal sources of the dependencies (META-INF/componentpascal/src of their jars) and
# this project are joined into one module jprogram.cp by ComponentPascalProgramGenerator (Oberon2ProgramGenerator and
# OberonProgramGenerator underneath: it resolves the calls by the kinds of their arguments, binds every method to the
# root record Object and writes the accessors and type tests). Ofront+ (-C88: Component Pascal, 64 bit) checks it and
# translates it to C (a main module), which gcc compiles and links with the Ofront+ library. Ofront+ prints "err <n>" lines
# and exits 1 on an error. A class, method or field the program does not have fails the module (Oberon missing class /
# unresolved / ambiguous).
# The generator joins and resolves the files (it would repair a bad one), so every file of this project is also checked
# on its own, as Oberon-2 does: its Oberon-2 form (joberon2/project, ComponentPascalDialect.fromComponentPascal, written
# by the generator) by Oberon2LanguageChecker -part (lexical + syntax); an error fails the module.
# The program (generator -clinits -prune: only the files the project classes reach) runs the static initializer of
# every class of this project: an exception one leaves is printed ("Component Pascal static initializer X left
# exception ...") and dropped, and "Component Pascal static initializers run: N (K left an exception)" must be printed;
# a crash, a hang (120 s), a runtime part that is not converted (HALT) or a missing count line fails the module.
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
checker="G:/mnt/bc/mydev/work/allbinary_src/JavaAsXmlToLanguageLibraryM/src/main/java/org/allbinary/converter/oberon2/Oberon2LanguageChecker.java"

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

# A deep project folder plus a deep package can pass the Windows 260 character path limit, so the program is made in a
# short temporary copy of the tree
short_tree="$(mktemp -d /tmp/cpXXXXXX)"
trap 'rm -rf "$short_tree"' EXIT
cp -R "$tree/." "$short_tree/"
cd "$short_tree" || exit 1
# The classes of this project: the program runs the static initializer of each (jclinitAll)
grep -h -o -E '^\(\*j(class|interface) [A-Za-z0-9_]+' -r --include='*.cp' "$source_dir" | sed 's/^.* //' | sort -u > clinits.txt
generated="$(java -Xmx3g -Xss64m "$generator" . jprogram.cp -clinits=clinits.txt -prune)" || { echo "$generated"; exit 1; }
echo "$generated"
# The classes the program has, so an optional dependency adder adds only classes no file defines
grep -h -o -E "^\(\*j(class|interface) [A-Za-z0-9_]+" -r --include='*.cp' . | sed 's/^.* //' | sort -u > "$object_dir/defined.txt"
cp jprogram.cp "$object_dir/"
errors="$(echo "$generated" | grep -c -E '^Oberon (missing class|unresolved|ambiguous):')"

# Each file of this project on its own (the generator must not be what makes it valid): its Oberon-2 form, as the
# generator read it back, checked by Oberon2LanguageChecker -part
find "$source_dir" -type f -name '*.cp' -printf "$PWD/joberon2/project/%P\0" | sed -z 's/\.cp$/.Mod/' | xargs -0 -r cygpath -w > parts.txt
java -Xmx1g "$checker" -part @parts.txt > language.log 2>&1
language_errors="$(grep -c ': error: ' language.log)"
cp language.log "$object_dir/"
if [ "$language_errors" != "0" ] || [ "$(tr -d "\r" < language.log | grep -c '^Oberon-2 language check: .* 0 errors$')" != "1" ]; then
    grep -E ': error: ' language.log | head -100
    tail -3 language.log
    echo "Component Pascal language errors (Oberon-2 form): $language_errors"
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
if [ "$ofront_exit" != "0" ] || [ "$compile_errors" != "0" ] || [ ! -f c/jprogram.c ]; then
    grep -E ' err ' ofront.log | head -100 | while read -r position rest; do
        line="${position%%:*}"
        echo "jprogram.cp $position $rest: $(sed -n "${line}p" jprogram.cp | cut -c1-200)"
    done
    echo "Component Pascal Ofront+ errors: $compile_errors (exit $ofront_exit, jprogram.c $( [ -f c/jprogram.c ] && echo written || echo missing))"
    errors=$((errors + compile_errors + 1))
else
    echo "Component Pascal Ofront+: jprogram.cp translated, $(wc -l < jprogram.cp) lines"
    # The C of the program (a main module, -m) compiled and linked with the Ofront+ library, then run: it runs the static
    # initializer of every class of this project; each exception one leaves is reported and dropped (like Java, where
    # the class stays unusable) and the count line must be printed (a crash, a hang past the timeout or a runtime part
    # that is not converted fails)
    if (cd c && "$gcc_exe" -w -fwrapv -c -I "$(cygpath -w "$ofront_home/../../Mod/Lib")" -I "$(cygpath -w "$ofront_home/Lib/Obj")" jprogram.c -o jprogram.o) > gcc.log 2>&1 && cp c/jprogram.o "$object_dir/"; then
        echo "Component Pascal C compiled: jprogram.o"
        # The Ofront+ entry: crt1.c's WinMain calls the module's _main (as Examples/Bin/build.bat links a program)
        if (cd c && "$gcc_exe" -w -nostartfiles "$(cygpath -w "$ofront_home/../../Mod/Lib/crt1.c")" -Wl,-eWinMain jprogram.o "$(cygpath -w "$ofront_home/Lib/Ofront.a")" -o allbinary_componentpascal_clinits.exe) > link.log 2>&1; then
            (cd c && timeout 120 stdbuf -oL ./allbinary_componentpascal_clinits.exe < /dev/null) > run.log 2>&1
            run_status=$?
            tr -d '\r' < run.log > run_lf.log
            cp run_lf.log "$object_dir/clinits_run.log"
            grep -E '^Component Pascal static initializer(s run:)? ' run_lf.log
            if ! grep -q -E '^Component Pascal static initializers run: [0-9]+ \([0-9]+ left an exception\)' run_lf.log; then
                tail -20 run_lf.log
                echo "Component Pascal static initializers: no count line (run exit $run_status)"
                errors=$((errors + 1))
            elif grep -q -E 'runtime: not converted|^HALT\(' run_lf.log; then
                grep -E 'runtime: not converted|^HALT\(' run_lf.log | sort | uniq -c | head -20
                echo "Component Pascal static initializers: a runtime part that is not converted ran"
                errors=$((errors + 1))
            fi
        else
            head -40 link.log
            errors=$((errors + 1))
        fi
    else
        head -40 gcc.log
        errors=$((errors + 1))
    fi
fi
if [ "$errors" = "0" ]; then
    echo "Component Pascal compiled: $artifact"
    exit 0
fi
echo "Component Pascal errors: $errors"
echo "Component Pascal build failed: $artifact" >&2
if [ "$fail_on_error" = "true" ]; then
    exit 1
fi
exit 0
