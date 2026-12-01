(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass GameConfiguration extends Object*)
TYPE
  GameConfiguration* = POINTER TO GameConfigurationDesc;
  GameConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_defaultValue*: Object;
    f_value*: Object;
    f_minValue*: Object;
    f_maxValue*: Object;
    f_modifiable*: Object;
  END;
VAR
  GameConfiguration__sinit: BOOLEAN;
  GameConfiguration__sv_MIN_VALUE*: Object;
PROCEDURE GameConfiguration__sget_MIN_VALUE*(): Object; BEGIN GameConfiguration__clinit(); RETURN GameConfiguration__sv_MIN_VALUE END GameConfiguration__sget_MIN_VALUE;
PROCEDURE GameConfiguration__sset_MIN_VALUE*(v: Object): Object; BEGIN GameConfiguration__clinit(); GameConfiguration__sv_MIN_VALUE := v; RETURN v END GameConfiguration__sset_MIN_VALUE;
PROCEDURE GameConfiguration__clinit*();
BEGIN
    IF GameConfiguration__sinit THEN RETURN END;
    GameConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameConfiguration__sv_MIN_VALUE := Integer__new_1__hI(Integer__sget_MIN_VALUE());
    IF jr_exc # NIL THEN RETURN END;
END GameConfiguration__clinit;
PROCEDURE GameConfiguration__initFields*(this: GameConfiguration);
BEGIN
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_defaultValue := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_value := GameConfiguration__sget_MIN_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_minValue := this.f_defaultValue;
    this.f_maxValue := this.f_defaultValue;
    this.f_modifiable := jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameConfiguration__initFields;
PROCEDURE GameConfiguration__init_4__pTOOO*(this: GameConfiguration; l_name: Object; l_defaultValue: Object; l_minValue: Object; l_maxValue: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GameConfiguration__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        GameConfiguration__u_setDefaultValue_1__hO(this, l_defaultValue);
        IF jr_exc # NIL THEN RETURN END;
        this.f_value := GameConfiguration__u_getDefaultValue_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        GameConfiguration__u_setMinValue_1__hO(this, l_minValue);
        IF jr_exc # NIL THEN RETURN END;
        GameConfiguration__u_setMaxValue_1__hO(this, l_maxValue);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cABHashtable(jm_getHashtable_0__h__cGameConfigurationSingleton(GameConfigurationSingleton__s_getInstance_0__h()), GameConfiguration__u_getName_0__h(this), this);
        IF jr_exc # NIL THEN RETURN END;
END GameConfiguration__init_4__pTOOO;
PROCEDURE GameConfiguration__new_4__pTOOO*(l_name: Object; l_defaultValue: Object; l_minValue: Object; l_maxValue: Object): Object;
  VAR this: GameConfiguration;
BEGIN
    GameConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameConfiguration__init_4__pTOOO(this, l_name, l_defaultValue, l_minValue, l_maxValue);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameConfiguration__new_4__pTOOO;
PROCEDURE (VAR this: GameConfigurationDesc) m_setValue_1__pO_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_oldValue: Object;
BEGIN
        IF (this.f_value # l_value) THEN
            l_oldValue := this.f_value;
            this.f_value := l_value;
            jm_fireEvent_1__hO__cGameFeatureEventHandler(GameFeatureEventHandler__s_getInstance_0__h(), GameFeatureEvent__new_2__hOT(this.jself, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_name), jr_str(" value: from: ")), jm_intValue_0__h__cInteger(l_oldValue)), jr_str(" to ")), jm_intValue_0__h__cInteger(this.f_value)))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setValue_1__pO_rV;
PROCEDURE (VAR this: GameConfigurationDesc) m_getValue_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN NIL;
END m_getValue_0__p_rO;
PROCEDURE (VAR this: GameConfigurationDesc) m_setMaxValue_1__pO_rV*(l_maxValue: Object), EXTENSIBLE;
BEGIN
        this.f_maxValue := l_maxValue;
END m_setMaxValue_1__pO_rV;
PROCEDURE (VAR this: GameConfigurationDesc) m_getMaxValue_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxValue;
    RETURN NIL;
END m_getMaxValue_0__p_rO;
PROCEDURE (VAR this: GameConfigurationDesc) m_setMinValue_1__pO_rV*(l_minValue: Object), EXTENSIBLE;
BEGIN
        this.f_minValue := l_minValue;
END m_setMinValue_1__pO_rV;
PROCEDURE (VAR this: GameConfigurationDesc) m_getMinValue_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minValue;
    RETURN NIL;
END m_getMinValue_0__p_rO;
PROCEDURE (VAR this: GameConfigurationDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: GameConfigurationDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: GameConfigurationDesc) m_setDefaultValue_1__pO_rV*(l_defaultValue: Object), EXTENSIBLE;
BEGIN
        this.f_defaultValue := l_defaultValue;
END m_setDefaultValue_1__pO_rV;
PROCEDURE (VAR this: GameConfigurationDesc) m_getDefaultValue_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_defaultValue;
    RETURN NIL;
END m_getDefaultValue_0__p_rO;
PROCEDURE (VAR this: GameConfigurationDesc) m_setDefault_0__p_rV*(), EXTENSIBLE;
BEGIN
        GameConfiguration__u_setValue_1__hO(this.jself, GameConfiguration__u_getDefaultValue_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setDefault_0__p_rV;
PROCEDURE (VAR this: GameConfigurationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Name: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Min: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(GameConfiguration__u_getMinValue_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Max: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(GameConfiguration__u_getMaxValue_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Value: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(GameConfiguration__u_getValue_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Default: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(GameConfiguration__u_getDefaultValue_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Modifiable: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_booleanValue_0__h__cBoolean(GameConfiguration__u_isModifiable_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: GameConfigurationDesc) m_setModifiable_1__pO_rV*(l_modifiable: Object), EXTENSIBLE;
BEGIN
        this.f_modifiable := l_modifiable;
END m_setModifiable_1__pO_rV;
PROCEDURE (VAR this: GameConfigurationDesc) m_isModifiable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_modifiable;
    RETURN NIL;
END m_isModifiable_0__p_rO;

