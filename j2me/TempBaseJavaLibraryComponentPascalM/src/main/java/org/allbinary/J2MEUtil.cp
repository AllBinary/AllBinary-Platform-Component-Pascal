(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass J2MEUtil extends Object*)
TYPE
  J2MEUtil* = POINTER TO J2MEUtilDesc;
  J2MEUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  J2MEUtil__sinit: BOOLEAN;
PROCEDURE J2MEUtil__clinit*();
BEGIN
    IF J2MEUtil__sinit THEN RETURN END;
    J2MEUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END J2MEUtil__clinit;
PROCEDURE J2MEUtil__initFields*(this: J2MEUtil);
BEGIN
END J2MEUtil__initFields;
PROCEDURE J2MEUtil__init_0__p*(this: J2MEUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    J2MEUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END J2MEUtil__init_0__p;
PROCEDURE J2MEUtil__new_0__p*(): Object;
  VAR this: J2MEUtil;
BEGIN
    J2MEUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    J2MEUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END J2MEUtil__new_0__p;
PROCEDURE J2MEUtil__s_isJ2ME_0__p*(): BOOLEAN;
BEGIN
    J2MEUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END J2MEUtil__s_isJ2ME_0__p;
PROCEDURE J2MEUtil__s_isJ2SE_0__p*(): BOOLEAN;
BEGIN
    J2MEUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END J2MEUtil__s_isJ2SE_0__p;
PROCEDURE J2MEUtil__s_isHTML_0__p*(): BOOLEAN;
BEGIN
    J2MEUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END J2MEUtil__s_isHTML_0__p;

