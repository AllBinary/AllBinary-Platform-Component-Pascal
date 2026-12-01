(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass InputFeatureFactory extends Object*)
TYPE
  InputFeatureFactory* = POINTER TO InputFeatureFactoryDesc;
  InputFeatureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_REMOVE_DUPLICATE_KEY_PRESSES*: Object;
    f_INPUT_MAPPING*: Object;
    f_MULTI_KEY_PRESS*: Object;
    f_SINGLE_KEY_REPEAT_PRESS*: Object;
    f_SINGLE_KEY_PRESS*: Object;
  END;
VAR
  InputFeatureFactory__sinit: BOOLEAN;
  InputFeatureFactory__sv_instance*: Object;
PROCEDURE InputFeatureFactory__sget_instance*(): Object; BEGIN InputFeatureFactory__clinit(); RETURN InputFeatureFactory__sv_instance END InputFeatureFactory__sget_instance;
PROCEDURE InputFeatureFactory__sset_instance*(v: Object): Object; BEGIN InputFeatureFactory__clinit(); InputFeatureFactory__sv_instance := v; RETURN v END InputFeatureFactory__sset_instance;
PROCEDURE InputFeatureFactory__clinit*();
BEGIN
    IF InputFeatureFactory__sinit THEN RETURN END;
    InputFeatureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputFeatureFactory__sv_instance := InputFeatureFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputFeatureFactory__clinit;
PROCEDURE InputFeatureFactory__initFields*(this: InputFeatureFactory);
BEGIN
    this.f_REMOVE_DUPLICATE_KEY_PRESSES := InputFeature__new_1__hT(jr_str("Remove Duplicate Key Presses"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_INPUT_MAPPING := InputFeature__new_1__hT(jr_str("Input Mapping"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MULTI_KEY_PRESS := InputFeature__new_1__hT(jr_str("Multi Key Press"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SINGLE_KEY_REPEAT_PRESS := InputFeature__new_1__hT(jr_str("Single Key Repeat Press"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SINGLE_KEY_PRESS := InputFeature__new_1__hT(jr_str("Single Key Press"));
    IF jr_exc # NIL THEN RETURN END;
END InputFeatureFactory__initFields;
PROCEDURE InputFeatureFactory__s_getInstance_0__p*(): Object;
BEGIN
    InputFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputFeatureFactory__sget_instance();
    RETURN NIL;
END InputFeatureFactory__s_getInstance_0__p;
PROCEDURE InputFeatureFactory__init_0__p*(this: InputFeatureFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputFeatureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputFeatureFactory__init_0__p;
PROCEDURE InputFeatureFactory__new_0__p*(): Object;
  VAR this: InputFeatureFactory;
BEGIN
    InputFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputFeatureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputFeatureFactory__new_0__p;
PROCEDURE (VAR this: InputFeatureFactoryDesc) m_isSingleKeyProcessing_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_features: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_isFeature_1__hO__cFeatures(l_features, this.f_SINGLE_KEY_REPEAT_PRESS) OR jm_isFeature_1__hO__cFeatures(l_features, this.f_SINGLE_KEY_PRESS)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isSingleKeyProcessing_0__p_rZ;

