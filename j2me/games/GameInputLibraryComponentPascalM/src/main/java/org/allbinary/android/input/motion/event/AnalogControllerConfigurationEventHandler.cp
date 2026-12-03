(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion.event*)

(*jclass AnalogControllerConfigurationEventHandler extends BasicEventHandler*)
TYPE
  AnalogControllerConfigurationEventHandler* = POINTER TO AnalogControllerConfigurationEventHandlerDesc;
  AnalogControllerConfigurationEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  AnalogControllerConfigurationEventHandler__sinit: BOOLEAN;
  AnalogControllerConfigurationEventHandler__sv_instance*: Object;
PROCEDURE AnalogControllerConfigurationEventHandler__sget_instance*(): Object; BEGIN AnalogControllerConfigurationEventHandler__clinit(); RETURN AnalogControllerConfigurationEventHandler__sv_instance END AnalogControllerConfigurationEventHandler__sget_instance;
PROCEDURE AnalogControllerConfigurationEventHandler__sset_instance*(v: Object): Object; BEGIN AnalogControllerConfigurationEventHandler__clinit(); AnalogControllerConfigurationEventHandler__sv_instance := v; RETURN v END AnalogControllerConfigurationEventHandler__sset_instance;
PROCEDURE AnalogControllerConfigurationEventHandler__clinit*();
BEGIN
    IF AnalogControllerConfigurationEventHandler__sinit THEN RETURN END;
    AnalogControllerConfigurationEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnalogControllerConfigurationEventHandler__sv_instance := AnalogControllerConfigurationEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerConfigurationEventHandler__clinit;
PROCEDURE AnalogControllerConfigurationEventHandler__initFields*(this: AnalogControllerConfigurationEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerConfigurationEventHandler__initFields;
PROCEDURE AnalogControllerConfigurationEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    AnalogControllerConfigurationEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnalogControllerConfigurationEventHandler__sget_instance();
    RETURN NIL;
END AnalogControllerConfigurationEventHandler__s_getInstance_0__p;
PROCEDURE AnalogControllerConfigurationEventHandler__init_0__p*(this: AnalogControllerConfigurationEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnalogControllerConfigurationEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerConfigurationEventHandler__init_0__p;
PROCEDURE AnalogControllerConfigurationEventHandler__new_0__p*(): Object;
  VAR this: AnalogControllerConfigurationEventHandler;
BEGIN
    AnalogControllerConfigurationEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogControllerConfigurationEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogControllerConfigurationEventHandler__new_0__p;
PROCEDURE (VAR this: AnalogControllerConfigurationEventHandlerDesc) m_addListener_1__pO_rV*(l_analogControllerConfigurationEventListenerInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_analogControllerConfigurationEventListenerInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_analogControllerConfigurationEventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: AnalogControllerConfigurationEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        AnalogControllerConfigurationEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: AnalogControllerConfigurationEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        AnalogControllerConfigurationEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: AnalogControllerConfigurationEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N67772: Object;
    jexc_N67772: Object;
    jtbrk_N67772: BOOLEAN;
    jtcont_N67772: BOOLEAN;
  PROCEDURE jtry_N67772();
  BEGIN
                l_playerGameInput := jcast_AnalogControllerConfigurationEventListenerInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onAnalogControllerConfigurationEvent_1__hO__cAnalogControllerConfigurationEventListenerInterface(l_playerGameInput, jcast_AnalogControllerConfigurationEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N67772;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N67772 := FALSE; jtcont_N67772 := FALSE; jres_N67772 := NIL;
            jtry_N67772(); jres_N67772 := jr_takeExc();
            IF jres_N67772 # NIL THEN
                jexc_N67772 := jr_excObj(jres_N67772);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N67772) THEN
                    l_e := jexc_N67772;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N67772);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AnalogControllerConfigurationEventHandler__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: AnalogControllerConfigurationEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_analogControllerConfigurationEventListenerInterface: Object;
BEGIN
        l_analogControllerConfigurationEventListenerInterface := (jcast_AnalogControllerConfigurationEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onAnalogControllerConfigurationEvent_1__hO__cAnalogControllerConfigurationEventListenerInterface(l_analogControllerConfigurationEventListenerInterface, jcast_AnalogControllerConfigurationEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

