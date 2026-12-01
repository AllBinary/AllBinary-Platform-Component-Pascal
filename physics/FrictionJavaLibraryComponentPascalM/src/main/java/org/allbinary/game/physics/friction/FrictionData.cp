(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics.friction*)

(*jclass FrictionData extends Object*)
TYPE
  FrictionData* = POINTER TO FrictionDataDesc;
  FrictionDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FrictionData__sinit: BOOLEAN;
  FrictionData__sv_FRICTION_DENOMINATOR*: INTEGER;
PROCEDURE FrictionData__sget_FRICTION_DENOMINATOR*(): INTEGER; BEGIN FrictionData__clinit(); RETURN FrictionData__sv_FRICTION_DENOMINATOR END FrictionData__sget_FRICTION_DENOMINATOR;
PROCEDURE FrictionData__sset_FRICTION_DENOMINATOR*(v: INTEGER): INTEGER; BEGIN FrictionData__clinit(); FrictionData__sv_FRICTION_DENOMINATOR := v; RETURN v END FrictionData__sset_FRICTION_DENOMINATOR;
PROCEDURE FrictionData__clinit*();
BEGIN
    IF FrictionData__sinit THEN RETURN END;
    FrictionData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FrictionData__sv_FRICTION_DENOMINATOR := 100;
END FrictionData__clinit;
PROCEDURE FrictionData__initFields*(this: FrictionData);
BEGIN
END FrictionData__initFields;
PROCEDURE FrictionData__init_0__p*(this: FrictionData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FrictionData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FrictionData__init_0__p;
PROCEDURE FrictionData__new_0__p*(): Object;
  VAR this: FrictionData;
BEGIN
    FrictionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FrictionData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FrictionData__new_0__p;
PROCEDURE FrictionData__s_getFrictionDenominator_0__p*(): INTEGER;
BEGIN
    FrictionData__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN FrictionData__sget_FRICTION_DENOMINATOR();
    RETURN 0;
END FrictionData__s_getFrictionDenominator_0__p;

