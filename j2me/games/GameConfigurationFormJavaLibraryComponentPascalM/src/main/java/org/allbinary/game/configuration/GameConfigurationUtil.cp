(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass GameConfigurationUtil extends Object*)
TYPE
  GameConfigurationUtil* = POINTER TO GameConfigurationUtilDesc;
  GameConfigurationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_GAUGE_UPDATE*: Object;
    f_FROM*: Object;
    f_TO*: Object;
    f_COMPETITION_VALUE*: INTEGER;
  END;
VAR
  GameConfigurationUtil__sinit: BOOLEAN;
  GameConfigurationUtil__sv_instance*: Object;
PROCEDURE GameConfigurationUtil__sget_instance*(): Object; BEGIN GameConfigurationUtil__clinit(); RETURN GameConfigurationUtil__sv_instance END GameConfigurationUtil__sget_instance;
PROCEDURE GameConfigurationUtil__sset_instance*(v: Object): Object; BEGIN GameConfigurationUtil__clinit(); GameConfigurationUtil__sv_instance := v; RETURN v END GameConfigurationUtil__sset_instance;
PROCEDURE GameConfigurationUtil__clinit*();
BEGIN
    IF GameConfigurationUtil__sinit THEN RETURN END;
    GameConfigurationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameConfigurationUtil__sv_instance := GameConfigurationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameConfigurationUtil__clinit;
PROCEDURE GameConfigurationUtil__initFields*(this: GameConfigurationUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_GAUGE_UPDATE := jr_str("Gauge Update: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FROM := jr_str(" from: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TO := jr_str(" to: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMPETITION_VALUE := 1;
END GameConfigurationUtil__initFields;
PROCEDURE GameConfigurationUtil__init_0__p*(this: GameConfigurationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameConfigurationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameConfigurationUtil__init_0__p;
PROCEDURE GameConfigurationUtil__new_0__p*(): Object;
  VAR this: GameConfigurationUtil;
BEGIN
    GameConfigurationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameConfigurationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameConfigurationUtil__new_0__p;
PROCEDURE GameConfigurationUtil__s_getInstance_0__p*(): Object;
BEGIN
    GameConfigurationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameConfigurationUtil__sget_instance();
    RETURN NIL;
END GameConfigurationUtil__s_getInstance_0__p;
PROCEDURE (VAR this: GameConfigurationUtilDesc) m_change_2__pOO_rV*(l_gameOptionsForm: Object; l_gauge: Object), EXTENSIBLE;
  VAR
    l_gameConfigurationSingleton: Object;
    l_gameConfiguration: Object;
BEGIN
        GameConfigurationUtil__u_update_1__hO(this.jself, l_gauge);
        IF jr_exc # NIL THEN RETURN END;
        l_gameConfigurationSingleton := GameConfigurationSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gameConfiguration := jm_getInstanceByName_1__hT__cGameConfigurationSingleton(l_gameConfigurationSingleton, jm_getLabel_0__h__cGameConfigurationGauge(l_gauge));
        IF jr_exc # NIL THEN RETURN END;
        GameConfigurationUtil__u_updateChallange_2__hOO(this.jself, l_gameOptionsForm, l_gameConfiguration);
        IF jr_exc # NIL THEN RETURN END;
END m_change_2__pOO_rV;
PROCEDURE (VAR this: GameConfigurationUtilDesc) m_update_1__pO_rV*(l_gauge: Object), EXTENSIBLE;
  VAR
    l_gameConfigurationSingleton: Object;
    l_gameConfiguration: Object;
    l_smallIntegerSingletonFactory: Object;
    l_value: Object;
    l_stringBuffer: Object;
BEGIN
        l_gameConfigurationSingleton := GameConfigurationSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gameConfiguration := jm_getInstanceByName_1__hT__cGameConfigurationSingleton(l_gameConfigurationSingleton, jm_getLabel_0__h__cGameConfigurationGauge(l_gauge));
        IF jr_exc # NIL THEN RETURN END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_value := jm_getAt_1__hU__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, (jm_getValue_0__h__cGameConfigurationGauge(l_gauge) + jm_intValue_0__h__cInteger(jm_getMinValue_0__h__cGameConfiguration(l_gameConfiguration))));
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_GAUGE_UPDATE);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cGameConfiguration(l_gameConfiguration));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_FROM);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(l_gameConfiguration)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TO);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(l_value));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hO__cGameConfiguration(l_gameConfiguration, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: GameConfigurationUtilDesc) m_setDefault_1__pO_rV*(l_gauge: Object), EXTENSIBLE;
  VAR
    l_gameConfigurationSingleton: Object;
    l_gameConfiguration: Object;
    l_stringBuffer: Object;
BEGIN
        l_gameConfigurationSingleton := GameConfigurationSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gameConfiguration := jm_getInstanceByName_1__hT__cGameConfigurationSingleton(l_gameConfigurationSingleton, jm_getLabel_0__h__cGameConfigurationGauge(l_gauge));
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Gauge Default: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cGameConfiguration(l_gameConfiguration));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TO);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(jm_getDefaultValue_0__h__cGameConfiguration(l_gameConfiguration)));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("setDefault"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hI__cGameConfigurationGauge(l_gauge, (jm_intValue_0__h__cInteger(jm_getDefaultValue_0__h__cGameConfiguration(l_gameConfiguration)) - jm_intValue_0__h__cInteger(jm_getMinValue_0__h__cGameConfiguration(l_gameConfiguration))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hO__cGameConfiguration(l_gameConfiguration, jm_getDefaultValue_0__h__cGameConfiguration(l_gameConfiguration));
        IF jr_exc # NIL THEN RETURN END;
END m_setDefault_1__pO_rV;
PROCEDURE (VAR this: GameConfigurationUtilDesc) m_updateChallange_2__pOO_rV*(l_gameOptionsForm: Object; l_gameConfiguration: Object), EXTENSIBLE;
  VAR
    l_gameConfigurationSingleton: Object;
    l_gameConfigurationCentral: Object;
    l_size: INTEGER;
    l_item: Object;
    l_gauge: Object;
    l_name: Object;
    l_nextGameConfiguration: Object;
    l_index: INTEGER;
BEGIN
        l_gameConfigurationSingleton := GameConfigurationSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gameConfigurationCentral := GameConfigurationCentral__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_gameConfiguration = jgetf_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral)) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateChallange"));
            IF jr_exc # NIL THEN RETURN END;
            jm_setValue_1__hO__cGameConfiguration(jgetf_COLLIDE_DAMAGE__cGameConfigurationCentral(l_gameConfigurationCentral), jm_getValue_0__h__cGameConfiguration(l_gameConfiguration));
            IF jr_exc # NIL THEN RETURN END;
            jm_setValue_1__hO__cGameConfiguration(jgetf_ATTACK_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral), jm_getValue_0__h__cGameConfiguration(l_gameConfiguration));
            IF jr_exc # NIL THEN RETURN END;
            jm_setValue_1__hO__cGameConfiguration(jgetf_DURABILITY_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral), jm_getValue_0__h__cGameConfiguration(l_gameConfiguration));
            IF jr_exc # NIL THEN RETURN END;
            jm_setValue_1__hO__cGameConfiguration(jgetf_SPEED_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral), jm_getValue_0__h__cGameConfiguration(l_gameConfiguration));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cGameOptionsForm(l_gameOptionsForm);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_item := jm_get_1__hI__cGameOptionsForm(l_gameOptionsForm, l_index);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_GameConfigurationGauge(l_item) THEN
                    l_gauge := jcast_GameConfigurationGauge(l_item);
                    IF jr_exc # NIL THEN RETURN END;
                    l_name := jm_getLabel_0__h__cLcduiItem(l_item);
                    IF jr_exc # NIL THEN RETURN END;
                    l_nextGameConfiguration := jm_getInstanceByName_1__hT__cGameConfigurationSingleton(l_gameConfigurationSingleton, l_name);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_nextGameConfiguration = jgetf_COLLIDE_DAMAGE__cGameConfigurationCentral(l_gameConfigurationCentral)) THEN
                        jm_setValue_1__hI__cGameConfigurationGauge(l_gauge, (jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_COLLIDE_DAMAGE__cGameConfigurationCentral(l_gameConfigurationCentral))) - jm_intValue_0__h__cInteger(jm_getMinValue_0__h__cGameConfiguration(l_gameConfiguration))));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_nextGameConfiguration = jgetf_DURABILITY_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral)) THEN
                        jm_setValue_1__hI__cGameConfigurationGauge(l_gauge, (jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_DURABILITY_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral))) - jm_intValue_0__h__cInteger(jm_getMinValue_0__h__cGameConfiguration(l_gameConfiguration))));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_nextGameConfiguration = jgetf_ATTACK_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral)) THEN
                        jm_setValue_1__hI__cGameConfigurationGauge(l_gauge, (jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_ATTACK_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral))) - jm_intValue_0__h__cInteger(jm_getMinValue_0__h__cGameConfiguration(l_gameConfiguration))));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_nextGameConfiguration = jgetf_SPEED_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral)) THEN
                        jm_setValue_1__hI__cGameConfigurationGauge(l_gauge, (jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_SPEED_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral))) - jm_intValue_0__h__cInteger(jm_getMinValue_0__h__cGameConfiguration(l_gameConfiguration))));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateChallange_2__pOO_rV;
PROCEDURE (VAR this: GameConfigurationUtilDesc) m_updateCompetitionValue_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameConfigurationCentral: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateCompetitionValue"));
        IF jr_exc # NIL THEN RETURN END;
        l_gameConfigurationCentral := GameConfigurationCentral__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_COMPETITION_VALUE := (((jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_COLLIDE_DAMAGE__cGameConfigurationCentral(l_gameConfigurationCentral))) + jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_ATTACK_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral)))) + jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_DURABILITY_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral)))) + jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_SPEED_CHALLENGE_LEVEL__cGameConfigurationCentral(l_gameConfigurationCentral))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_COMPETITION_VALUE := (jr_ishr(this.f_COMPETITION_VALUE, 2));
        IF jr_exc # NIL THEN RETURN END;
END m_updateCompetitionValue_0__p_rV;
PROCEDURE (VAR this: GameConfigurationUtilDesc) m_getCompetitionValue_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_COMPETITION_VALUE;
    RETURN 0;
END m_getCompetitionValue_0__p_rI;

