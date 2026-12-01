(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass PrimitiveIntUtil extends Object*)
TYPE
  PrimitiveIntUtil* = POINTER TO PrimitiveIntUtilDesc;
  PrimitiveIntUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PrimitiveIntUtil__sinit: BOOLEAN;
PROCEDURE PrimitiveIntUtil__clinit*();
BEGIN
    IF PrimitiveIntUtil__sinit THEN RETURN END;
    PrimitiveIntUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveIntUtil__clinit;
PROCEDURE PrimitiveIntUtil__initFields*(this: PrimitiveIntUtil);
BEGIN
END PrimitiveIntUtil__initFields;
PROCEDURE PrimitiveIntUtil__init_0__p*(this: PrimitiveIntUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PrimitiveIntUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveIntUtil__init_0__p;
PROCEDURE PrimitiveIntUtil__new_0__p*(): Object;
  VAR this: PrimitiveIntUtil;
BEGIN
    PrimitiveIntUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PrimitiveIntUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PrimitiveIntUtil__new_0__p;
PROCEDURE PrimitiveIntUtil__s_getArrayInstance_0__p*(): JIntArray;
BEGIN
    PrimitiveIntUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_INT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END PrimitiveIntUtil__s_getArrayInstance_0__p;
PROCEDURE PrimitiveIntUtil__s_getTwoDimensionalArrayInstance_0__p*(): JObjArray;
BEGIN
    PrimitiveIntUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_INT_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END PrimitiveIntUtil__s_getTwoDimensionalArrayInstance_0__p;

