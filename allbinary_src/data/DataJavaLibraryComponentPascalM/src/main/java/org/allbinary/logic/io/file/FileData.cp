(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileData extends Object*)
TYPE
  FileData* = POINTER TO FileDataDesc;
  FileDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_ISFILE*: Object;
    f_ISDIRECTORY*: Object;
    f_ISHIDDEN*: Object;
    f_ISABSOLUTE*: Object;
    f_ROOT_NAME*: Object;
    f_PATH*: Object;
    f_ABSOLUTE_PATH*: Object;
    f_CANONICAL_PATH*: Object;
    f_PARENT*: Object;
    f_MINLEN*: INTEGER;
    f_MAXLEN*: INTEGER;
    f_MAXIMAGEFILESIZE*: INTEGER;
    f_MINIMAGEFILESIZE*: INTEGER;
    f_MAXDOWNLOADABLEFILESIZE*: INTEGER;
    f_MINDOWNLOADABLEFILESIZE*: INTEGER;
  END;
VAR
  FileData__sinit: BOOLEAN;
  FileData__sv_instance*: Object;
PROCEDURE FileData__sget_instance*(): Object; BEGIN FileData__clinit(); RETURN FileData__sv_instance END FileData__sget_instance;
PROCEDURE FileData__sset_instance*(v: Object): Object; BEGIN FileData__clinit(); FileData__sv_instance := v; RETURN v END FileData__sset_instance;
PROCEDURE FileData__clinit*();
BEGIN
    IF FileData__sinit THEN RETURN END;
    FileData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileData__sv_instance := FileData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileData__clinit;
PROCEDURE FileData__initFields*(this: FileData);
BEGIN
    this.f_NAME := jr_str("FILE_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ISFILE := jr_str("FILE_ISFILE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ISDIRECTORY := jr_str("FILE_ISDIRECTORY");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ISHIDDEN := jr_str("FILE_ISHIDDEN");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ISABSOLUTE := jr_str("FILE_ISABSOLUTE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROOT_NAME := jr_str("FILE_ROOT_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PATH := jr_str("FILE_PATH");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ABSOLUTE_PATH := jr_str("FILE_ABSOLUTE_PATH");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CANONICAL_PATH := jr_str("FILE_CANONICAL_PATH");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PARENT := jr_str("FILE_PARENT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINLEN := 1;
    this.f_MAXLEN := 120;
    this.f_MAXIMAGEFILESIZE := 1048576;
    this.f_MINIMAGEFILESIZE := 32;
    this.f_MAXDOWNLOADABLEFILESIZE := (1048576 * 20);
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINDOWNLOADABLEFILESIZE := 1;
END FileData__initFields;
PROCEDURE FileData__s_getInstance_0__p*(): Object;
BEGIN
    FileData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileData__sget_instance();
    RETURN NIL;
END FileData__s_getInstance_0__p;
PROCEDURE FileData__init_0__p*(this: FileData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileData__init_0__p;
PROCEDURE FileData__new_0__p*(): Object;
  VAR this: FileData;
BEGIN
    FileData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileData__new_0__p;

