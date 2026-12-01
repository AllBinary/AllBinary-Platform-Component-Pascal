(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FilePathData extends Object*)
TYPE
  FilePathData* = POINTER TO FilePathDataDesc;
  FilePathDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SEPARATORCHAR*: INTEGER;
    f_PATH_START*: Object;
  END;
VAR
  FilePathData__sinit: BOOLEAN;
  FilePathData__sv_instance*: Object;
PROCEDURE FilePathData__sget_instance*(): Object; BEGIN FilePathData__clinit(); RETURN FilePathData__sv_instance END FilePathData__sget_instance;
PROCEDURE FilePathData__sset_instance*(v: Object): Object; BEGIN FilePathData__clinit(); FilePathData__sv_instance := v; RETURN v END FilePathData__sset_instance;
PROCEDURE FilePathData__clinit*();
BEGIN
    IF FilePathData__sinit THEN RETURN END;
    FilePathData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FilePathData__sv_instance := FilePathData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FilePathData__clinit;
PROCEDURE FilePathData__initFields*(this: FilePathData);
BEGIN
    this.f_SEPARATORCHAR := 92;
    this.f_PATH_START := jr_strx("\\\\");
    IF jr_exc # NIL THEN RETURN END;
END FilePathData__initFields;
PROCEDURE FilePathData__s_getInstance_0__p*(): Object;
BEGIN
    FilePathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FilePathData__sget_instance();
    RETURN NIL;
END FilePathData__s_getInstance_0__p;
PROCEDURE FilePathData__init_0__p*(this: FilePathData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FilePathData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FilePathData__init_0__p;
PROCEDURE FilePathData__new_0__p*(): Object;
  VAR this: FilePathData;
BEGIN
    FilePathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FilePathData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FilePathData__new_0__p;

