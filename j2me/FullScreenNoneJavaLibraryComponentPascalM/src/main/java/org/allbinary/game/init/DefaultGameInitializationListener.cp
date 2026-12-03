(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.init*)

(*jclass DefaultGameInitializationListener extends Object implements GameInitializedListenerInterface*)
TYPE
  DefaultGameInitializationListener* = POINTER TO DefaultGameInitializationListenerDesc;
  DefaultGameInitializationListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_swtJOGLProcessor*: Object;
    f_firstTime*: BOOLEAN;
  END;
VAR
  DefaultGameInitializationListener__sinit: BOOLEAN;
PROCEDURE DefaultGameInitializationListener__clinit*();
BEGIN
    IF DefaultGameInitializationListener__sinit THEN RETURN END;
    DefaultGameInitializationListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DefaultGameInitializationListener__clinit;
PROCEDURE DefaultGameInitializationListener__initFields*(this: DefaultGameInitializationListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_swtJOGLProcessor := SWTJOGLProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_firstTime := TRUE;
END DefaultGameInitializationListener__initFields;
PROCEDURE DefaultGameInitializationListener__init_0__p*(this: DefaultGameInitializationListener);
  VAR
    l_gameInitializedEventHandler: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DefaultGameInitializationListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_gameInitializedEventHandler := GameInitializedEventHandler__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cGameInitializedEventHandler(l_gameInitializedEventHandler);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cGameInitializedEventHandler(l_gameInitializedEventHandler, jcast_GameInitializedListenerInterface(this));
        IF jr_exc # NIL THEN RETURN END;
END DefaultGameInitializationListener__init_0__p;
PROCEDURE DefaultGameInitializationListener__new_0__p*(): Object;
  VAR this: DefaultGameInitializationListener;
BEGIN
    DefaultGameInitializationListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DefaultGameInitializationListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DefaultGameInitializationListener__new_0__p;
PROCEDURE (VAR this: DefaultGameInitializationListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: DefaultGameInitializationListenerDesc) m_onGameInitialized_1__pO_rV*(l_gameInitializedEvent: Object), EXTENSIBLE;
  VAR
    l_ON_GAME_INITIALIZED: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N77842: Object;
    jexc_N77842: Object;
    jtbrk_N77842: BOOLEAN;
    jtcont_N77842: BOOLEAN;
  PROCEDURE jtry_N77842();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this.jself, l_ON_GAME_INITIALIZED);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (~jm_isHolderCreated_0__h__cSWTJOGLProcessor(this.f_swtJOGLProcessor)) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_UPDATE__cCommonStrings(l_commonStrings), this.jself, l_ON_GAME_INITIALIZED);
                IF jr_exc # NIL THEN RETURN END;
                Thread__s_sleep_1__hI(20);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_init_1__hI__cFeatureResourceInitializationUtil(FeatureResourceInitializationUtil__s_getInstance_0__h(), jm_getLevel_0__h__cGameInitializedEvent(l_gameInitializedEvent));
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_firstTime THEN
                this.f_firstTime := FALSE;
            ELSE
                jm_onSurfaceChanged_0__h__cSWTJOGLProcessor(this.f_swtJOGLProcessor);
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N77842;
BEGIN
        l_ON_GAME_INITIALIZED := jr_str("onGameInitialized");
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N77842 := FALSE; jtcont_N77842 := FALSE; jres_N77842 := NIL;
        jtry_N77842(); jres_N77842 := jr_takeExc();
        IF jres_N77842 # NIL THEN
            jexc_N77842 := jr_excObj(jres_N77842);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77842) THEN
                l_e := jexc_N77842;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, l_ON_GAME_INITIALIZED, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77842);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onGameInitialized_1__pO_rV;

