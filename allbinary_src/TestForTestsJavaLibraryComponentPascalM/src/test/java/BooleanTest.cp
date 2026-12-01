(* Generated Code Do Not Modify *)

(*jclass BooleanTest extends Object*)
TYPE
  BooleanTest* = POINTER TO BooleanTestDesc;
  BooleanTestDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BooleanTest__sinit: BOOLEAN;
PROCEDURE BooleanTest__clinit*();
BEGIN
    IF BooleanTest__sinit THEN RETURN END;
    BooleanTest__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BooleanTest__clinit;
PROCEDURE BooleanTest__initFields*(this: BooleanTest);
BEGIN
END BooleanTest__initFields;
PROCEDURE BooleanTest__init_0__p*(this: BooleanTest);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BooleanTest__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BooleanTest__init_0__p;
PROCEDURE BooleanTest__new_0__p*(): Object;
  VAR this: BooleanTest;
BEGIN
    BooleanTest__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BooleanTest__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BooleanTest__new_0__p;

