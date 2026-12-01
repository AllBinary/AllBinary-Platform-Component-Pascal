(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.directory*)

(*jclass TrackedStrings extends Object*)
TYPE
  TrackedStrings* = POINTER TO TrackedStringsDesc;
  TrackedStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TARGET_PATH_WINDOWS*: Object;
    f_TARGET_PATH_UNIX*: Object;
    f_HTML_TEMP*: Object;
    f_APPLICATION*: Object;
    f_APP*: Object;
    f_GIT_COMMAND*: Object;
    f_CHANGE_DIRECTORY_OPTION*: Object;
    f_LIST_FILES_COMMAND*: Object;
    f_ERROR_UNMATCH_OPTION*: Object;
    f_PATHSPEC_SEPARATOR*: Object;
    f_SEP_BY_NULL_CHAR_INSTEAD_OF_NEW_LINE*: Object;
  END;
VAR
  TrackedStrings__sinit: BOOLEAN;
  TrackedStrings__sv_instance*: Object;
PROCEDURE TrackedStrings__sget_instance*(): Object; BEGIN TrackedStrings__clinit(); RETURN TrackedStrings__sv_instance END TrackedStrings__sget_instance;
PROCEDURE TrackedStrings__sset_instance*(v: Object): Object; BEGIN TrackedStrings__clinit(); TrackedStrings__sv_instance := v; RETURN v END TrackedStrings__sset_instance;
PROCEDURE TrackedStrings__clinit*();
BEGIN
    IF TrackedStrings__sinit THEN RETURN END;
    TrackedStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TrackedStrings__sv_instance := TrackedStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TrackedStrings__clinit;
PROCEDURE TrackedStrings__initFields*(this: TrackedStrings);
BEGIN
    this.f_TARGET_PATH_WINDOWS := jr_strx("\\target\\");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TARGET_PATH_UNIX := jr_str("/target/");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HTML_TEMP := jr_str("HTMLTemp");
    IF jr_exc # NIL THEN RETURN END;
    this.f_APPLICATION := jr_str("Application");
    IF jr_exc # NIL THEN RETURN END;
    this.f_APP := jr_strx("\\app");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GIT_COMMAND := jr_str("git");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CHANGE_DIRECTORY_OPTION := jr_str("-C");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIST_FILES_COMMAND := jr_str("ls-files");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ERROR_UNMATCH_OPTION := jr_str("--error-unmatch");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PATHSPEC_SEPARATOR := jr_str("--");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SEP_BY_NULL_CHAR_INSTEAD_OF_NEW_LINE := jr_str("-z");
    IF jr_exc # NIL THEN RETURN END;
END TrackedStrings__initFields;
PROCEDURE TrackedStrings__init_0__p*(this: TrackedStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TrackedStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TrackedStrings__init_0__p;
PROCEDURE TrackedStrings__new_0__p*(): Object;
  VAR this: TrackedStrings;
BEGIN
    TrackedStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TrackedStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TrackedStrings__new_0__p;
PROCEDURE TrackedStrings__s_getInstance_0__p*(): Object;
BEGIN
    TrackedStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TrackedStrings__sget_instance();
    RETURN NIL;
END TrackedStrings__s_getInstance_0__p;

