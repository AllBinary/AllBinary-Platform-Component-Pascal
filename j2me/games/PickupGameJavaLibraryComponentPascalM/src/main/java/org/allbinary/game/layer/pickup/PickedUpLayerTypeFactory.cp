(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass PickedUpLayerTypeFactory extends Object*)
TYPE
  PickedUpLayerTypeFactory* = POINTER TO PickedUpLayerTypeFactoryDesc;
  PickedUpLayerTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NONE*: Object;
    f_BEAM*: Object;
    f_MINE*: Object;
    f_PROJECTILE*: Object;
    f_ENHANCEMENT*: Object;
    f_MORPH*: Object;
    f_PART*: Object;
    f_HEAL*: Object;
    f_LIFE*: Object;
    f_POINTS*: Object;
  END;
VAR
  PickedUpLayerTypeFactory__sinit: BOOLEAN;
  PickedUpLayerTypeFactory__sv_instance*: Object;
PROCEDURE PickedUpLayerTypeFactory__sget_instance*(): Object; BEGIN PickedUpLayerTypeFactory__clinit(); RETURN PickedUpLayerTypeFactory__sv_instance END PickedUpLayerTypeFactory__sget_instance;
PROCEDURE PickedUpLayerTypeFactory__sset_instance*(v: Object): Object; BEGIN PickedUpLayerTypeFactory__clinit(); PickedUpLayerTypeFactory__sv_instance := v; RETURN v END PickedUpLayerTypeFactory__sset_instance;
PROCEDURE PickedUpLayerTypeFactory__clinit*();
BEGIN
    IF PickedUpLayerTypeFactory__sinit THEN RETURN END;
    PickedUpLayerTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PickedUpLayerTypeFactory__sv_instance := PickedUpLayerTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PickedUpLayerTypeFactory__clinit;
PROCEDURE PickedUpLayerTypeFactory__initFields*(this: PickedUpLayerTypeFactory);
BEGIN
    this.f_NONE := PickedUpLayerType__new_1__hT(jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_BEAM := PickedUpLayerType__new_1__hT(jr_str("BEAM"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINE := PickedUpLayerType__new_1__hT(jr_str("MINE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROJECTILE := PickedUpLayerType__new_1__hT(jr_str("PROJECTILE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENHANCEMENT := PickedUpLayerType__new_1__hT(jr_str("Enhancement"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MORPH := PickedUpLayerType__new_1__hT(jr_str("Morph"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PART := PickedUpLayerType__new_1__hT(jr_str("Part"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_HEAL := PickedUpLayerType__new_1__hT(jr_str("Heal"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIFE := PickedUpLayerType__new_1__hT(jr_str("Life"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_POINTS := PickedUpLayerType__new_1__hT(jr_str("Points"));
    IF jr_exc # NIL THEN RETURN END;
END PickedUpLayerTypeFactory__initFields;
PROCEDURE PickedUpLayerTypeFactory__init_0__p*(this: PickedUpLayerTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PickedUpLayerTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PickedUpLayerTypeFactory__init_0__p;
PROCEDURE PickedUpLayerTypeFactory__new_0__p*(): Object;
  VAR this: PickedUpLayerTypeFactory;
BEGIN
    PickedUpLayerTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PickedUpLayerTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PickedUpLayerTypeFactory__new_0__p;
PROCEDURE PickedUpLayerTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    PickedUpLayerTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PickedUpLayerTypeFactory__sget_instance();
    RETURN NIL;
END PickedUpLayerTypeFactory__s_getInstance_0__p;

