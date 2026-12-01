(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.event*)

(*jclass BaseChangedGameFeatureListener extends Object implements GameFeatureListenerInterface*)
TYPE
  BaseChangedGameFeatureListener* = POINTER TO BaseChangedGameFeatureListenerDesc;
  BaseChangedGameFeatureListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_gameFeatureUtil*: Object;
    f_list*: Object;
    f_changed*: BOOLEAN;
  END;
VAR
  BaseChangedGameFeatureListener__sinit: BOOLEAN;
PROCEDURE BaseChangedGameFeatureListener__clinit*();
BEGIN
    IF BaseChangedGameFeatureListener__sinit THEN RETURN END;
    BaseChangedGameFeatureListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseChangedGameFeatureListener__clinit;
PROCEDURE BaseChangedGameFeatureListener__initFields*(this: BaseChangedGameFeatureListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameFeatureUtil := GameFeatureUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_changed := TRUE;
END BaseChangedGameFeatureListener__initFields;
PROCEDURE BaseChangedGameFeatureListener__init_0__p*(this: BaseChangedGameFeatureListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseChangedGameFeatureListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseChangedGameFeatureListener__init_0__p;
PROCEDURE BaseChangedGameFeatureListener__new_0__p*(): Object;
  VAR this: BaseChangedGameFeatureListener;
BEGIN
    BaseChangedGameFeatureListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseChangedGameFeatureListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseChangedGameFeatureListener__new_0__p;
PROCEDURE (VAR this: BaseChangedGameFeatureListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: BaseChangedGameFeatureListenerDesc) m_onGameFeatureChange_1__pO_rV*(l_gameFeatureEvent: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_GAME_FEATURE_CHANGED__cGameFeatureUtil(this.f_gameFeatureUtil)), jm_getWhatChanged_0__h__cGameFeatureEvent(l_gameFeatureEvent))), this.jself, jgetf_ON_GAME_FEATURE_CHANGE__cGameFeatureUtil(this.f_gameFeatureUtil));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_list, jm_getGameOption_0__h__cGameFeatureEvent(l_gameFeatureEvent));
        IF jr_exc # NIL THEN RETURN END;
        BaseChangedGameFeatureListener__u_setChanged_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_onGameFeatureChange_1__pO_rV;
PROCEDURE (VAR this: BaseChangedGameFeatureListenerDesc) m_add_1__pO_rV*(l_gameFeature: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_gameFeature);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: BaseChangedGameFeatureListenerDesc) m_remove_1__pO_rV*(l_gameFeature: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_gameFeature);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: BaseChangedGameFeatureListenerDesc) m_setChanged_1__pZ_rV*(l_initialized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_changed := l_initialized;
        IF (~BaseChangedGameFeatureListener__u_isChanged_0__h(this.jself)) THEN
            jm_clear_0__h__cBasicArrayList(this.f_list);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setChanged_1__pZ_rV;
PROCEDURE (VAR this: BaseChangedGameFeatureListenerDesc) m_isChangedFeature_1__pO_rZ*(l_gameFeature: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_isChanged: BOOLEAN;
    l_stringBuffer: Object;
BEGIN
        l_isChanged := jm_contains_1__hO__cBasicArrayList(this.f_list, l_gameFeature);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("GameFeature: "));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_gameFeature));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isFeature: "));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), l_gameFeature));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isChanged: "));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isChanged);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("isChanged"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_isChanged;
    RETURN FALSE;
END m_isChangedFeature_1__pO_rZ;
PROCEDURE (VAR this: BaseChangedGameFeatureListenerDesc) m_isChanged_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_changed;
    RETURN FALSE;
END m_isChanged_0__p_rZ;

