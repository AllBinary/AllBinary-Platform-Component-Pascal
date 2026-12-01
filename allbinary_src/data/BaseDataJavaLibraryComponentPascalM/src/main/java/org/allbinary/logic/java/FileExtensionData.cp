(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java*)

(*jclass FileExtensionData extends Object*)
TYPE
  FileExtensionData* = POINTER TO FileExtensionDataDesc;
  FileExtensionDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_DOT_JAVA_SOURCE*: Object;
    f_JAVA_SOURCE*: Object;
  END;
VAR
  FileExtensionData__sinit: BOOLEAN;
  FileExtensionData__sv_instance*: Object;
PROCEDURE FileExtensionData__sget_instance*(): Object; BEGIN FileExtensionData__clinit(); RETURN FileExtensionData__sv_instance END FileExtensionData__sget_instance;
PROCEDURE FileExtensionData__sset_instance*(v: Object): Object; BEGIN FileExtensionData__clinit(); FileExtensionData__sv_instance := v; RETURN v END FileExtensionData__sset_instance;
PROCEDURE FileExtensionData__clinit*();
BEGIN
    IF FileExtensionData__sinit THEN RETURN END;
    FileExtensionData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileExtensionData__sv_instance := FileExtensionData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileExtensionData__clinit;
PROCEDURE FileExtensionData__initFields*(this: FileExtensionData);
BEGIN
    this.f_DOT_JAVA_SOURCE := jr_str(".java");
    IF jr_exc # NIL THEN RETURN END;
    this.f_JAVA_SOURCE := jr_str("java");
    IF jr_exc # NIL THEN RETURN END;
END FileExtensionData__initFields;
PROCEDURE FileExtensionData__s_getInstance_0__p*(): Object;
BEGIN
    FileExtensionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileExtensionData__sget_instance();
    RETURN NIL;
END FileExtensionData__s_getInstance_0__p;
PROCEDURE FileExtensionData__init_0__p*(this: FileExtensionData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileExtensionData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileExtensionData__init_0__p;
PROCEDURE FileExtensionData__new_0__p*(): Object;
  VAR this: FileExtensionData;
BEGIN
    FileExtensionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileExtensionData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileExtensionData__new_0__p;

