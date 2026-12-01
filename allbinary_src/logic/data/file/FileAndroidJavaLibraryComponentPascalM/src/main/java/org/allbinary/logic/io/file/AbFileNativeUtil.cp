(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass AbFileNativeUtil extends Object*)
TYPE
  AbFileNativeUtil* = POINTER TO AbFileNativeUtilDesc;
  AbFileNativeUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AbFileNativeUtil__sinit: BOOLEAN;
PROCEDURE AbFileNativeUtil__clinit*();
BEGIN
    IF AbFileNativeUtil__sinit THEN RETURN END;
    AbFileNativeUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFileNativeUtil__clinit;
PROCEDURE AbFileNativeUtil__initFields*(this: AbFileNativeUtil);
BEGIN
END AbFileNativeUtil__initFields;
PROCEDURE AbFileNativeUtil__init_0__p*(this: AbFileNativeUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbFileNativeUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbFileNativeUtil__init_0__p;
PROCEDURE AbFileNativeUtil__new_0__p*(): Object;
  VAR this: AbFileNativeUtil;
BEGIN
    AbFileNativeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileNativeUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileNativeUtil__new_0__p;
PROCEDURE AbFileNativeUtil__s_get_1__pO*(l_file: Object): Object;
BEGIN
    AbFileNativeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getFile_0__h__cAbFile(l_file);
    RETURN NIL;
END AbFileNativeUtil__s_get_1__pO;

