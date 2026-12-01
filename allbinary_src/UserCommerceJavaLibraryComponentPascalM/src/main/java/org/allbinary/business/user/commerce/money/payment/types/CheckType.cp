(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass CheckType extends Object*)
TYPE
  CheckType* = POINTER TO CheckTypeDesc;
  CheckTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_types*: JObjArray;
  END;
VAR
  CheckType__sinit: BOOLEAN;
PROCEDURE CheckType__clinit*();
BEGIN
    IF CheckType__sinit THEN RETURN END;
    CheckType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CheckType__clinit;
PROCEDURE CheckType__initFields*(this: CheckType);
BEGIN
    this.f_types := jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(3), 0, jr_str("Check")), 1, jr_str("Money Order")), 2, jr_str("Cashiers Check"));
    IF jr_exc # NIL THEN RETURN END;
END CheckType__initFields;
PROCEDURE CheckType__init_0__p*(this: CheckType);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CheckType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CheckType__init_0__p;
PROCEDURE CheckType__new_0__p*(): Object;
  VAR this: CheckType;
BEGIN
    CheckType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CheckType__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CheckType__new_0__p;

