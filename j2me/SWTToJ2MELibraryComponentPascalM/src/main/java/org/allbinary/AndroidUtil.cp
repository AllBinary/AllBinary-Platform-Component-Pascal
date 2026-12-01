(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass AndroidUtil extends Object*)
TYPE
  AndroidUtil* = POINTER TO AndroidUtilDesc;
  AndroidUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AndroidUtil__sinit: BOOLEAN;
PROCEDURE AndroidUtil__clinit*();
BEGIN
    IF AndroidUtil__sinit THEN RETURN END;
    AndroidUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidUtil__clinit;
PROCEDURE AndroidUtil__initFields*(this: AndroidUtil);
BEGIN
END AndroidUtil__initFields;
PROCEDURE AndroidUtil__init_0__p*(this: AndroidUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidUtil__init_0__p;
PROCEDURE AndroidUtil__new_0__p*(): Object;
  VAR this: AndroidUtil;
BEGIN
    AndroidUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidUtil__new_0__p;
PROCEDURE AndroidUtil__s_isMemoryRestrictive_0__p*(): BOOLEAN;
BEGIN
    AndroidUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END AndroidUtil__s_isMemoryRestrictive_0__p;
PROCEDURE AndroidUtil__s_isAndroid_0__p*(): BOOLEAN;
BEGIN
    AndroidUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END AndroidUtil__s_isAndroid_0__p;

