(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass SensorActionFactory extends Object*)
TYPE
  SensorActionFactory* = POINTER TO SensorActionFactoryDesc;
  SensorActionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ATTACK*: Object;
    f_EVADE*: Object;
  END;
VAR
  SensorActionFactory__sinit: BOOLEAN;
  SensorActionFactory__sv_instance*: Object;
PROCEDURE SensorActionFactory__sget_instance*(): Object; BEGIN SensorActionFactory__clinit(); RETURN SensorActionFactory__sv_instance END SensorActionFactory__sget_instance;
PROCEDURE SensorActionFactory__sset_instance*(v: Object): Object; BEGIN SensorActionFactory__clinit(); SensorActionFactory__sv_instance := v; RETURN v END SensorActionFactory__sset_instance;
PROCEDURE SensorActionFactory__clinit*();
BEGIN
    IF SensorActionFactory__sinit THEN RETURN END;
    SensorActionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SensorActionFactory__sv_instance := SensorActionFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SensorActionFactory__clinit;
PROCEDURE SensorActionFactory__initFields*(this: SensorActionFactory);
BEGIN
    this.f_ATTACK := SensorAction__new_1__hT(jr_str("Attack"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_EVADE := SensorAction__new_1__hT(jr_str("Evade"));
    IF jr_exc # NIL THEN RETURN END;
END SensorActionFactory__initFields;
PROCEDURE SensorActionFactory__s_getInstance_0__p*(): Object;
BEGIN
    SensorActionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SensorActionFactory__sget_instance();
    RETURN NIL;
END SensorActionFactory__s_getInstance_0__p;
PROCEDURE SensorActionFactory__init_0__p*(this: SensorActionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SensorActionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SensorActionFactory__init_0__p;
PROCEDURE SensorActionFactory__new_0__p*(): Object;
  VAR this: SensorActionFactory;
BEGIN
    SensorActionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SensorActionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SensorActionFactory__new_0__p;

