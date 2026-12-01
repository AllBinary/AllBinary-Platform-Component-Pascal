(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass PrimitiveFloatUtil extends Object*)
TYPE
  PrimitiveFloatUtil* = POINTER TO PrimitiveFloatUtilDesc;
  PrimitiveFloatUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PrimitiveFloatUtil__sinit: BOOLEAN;
PROCEDURE PrimitiveFloatUtil__clinit*();
BEGIN
    IF PrimitiveFloatUtil__sinit THEN RETURN END;
    PrimitiveFloatUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveFloatUtil__clinit;
PROCEDURE PrimitiveFloatUtil__initFields*(this: PrimitiveFloatUtil);
BEGIN
END PrimitiveFloatUtil__initFields;
PROCEDURE PrimitiveFloatUtil__init_0__p*(this: PrimitiveFloatUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PrimitiveFloatUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveFloatUtil__init_0__p;
PROCEDURE PrimitiveFloatUtil__new_0__p*(): Object;
  VAR this: PrimitiveFloatUtil;
BEGIN
    PrimitiveFloatUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PrimitiveFloatUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PrimitiveFloatUtil__new_0__p;
PROCEDURE PrimitiveFloatUtil__s_getArrayInstance_0__p*(): JFloatArray;
BEGIN
    PrimitiveFloatUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_newFloatArray(0);
    RETURN NIL;
END PrimitiveFloatUtil__s_getArrayInstance_0__p;

