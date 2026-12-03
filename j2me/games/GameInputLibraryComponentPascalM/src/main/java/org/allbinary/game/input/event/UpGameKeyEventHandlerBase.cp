(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass UpGameKeyEventHandlerBase extends BasicEventHandler*)
TYPE
  UpGameKeyEventHandlerBase* = POINTER TO UpGameKeyEventHandlerBaseDesc;
  UpGameKeyEventHandlerBaseDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  UpGameKeyEventHandlerBase__sinit: BOOLEAN;
  UpGameKeyEventHandlerBase__sv_TOTAL_LISTENERS*: Object;
  UpGameKeyEventHandlerBase__sv_LISTENER_LABEL*: Object;
PROCEDURE UpGameKeyEventHandlerBase__sget_TOTAL_LISTENERS*(): Object; BEGIN UpGameKeyEventHandlerBase__clinit(); RETURN UpGameKeyEventHandlerBase__sv_TOTAL_LISTENERS END UpGameKeyEventHandlerBase__sget_TOTAL_LISTENERS;
PROCEDURE UpGameKeyEventHandlerBase__sset_TOTAL_LISTENERS*(v: Object): Object; BEGIN UpGameKeyEventHandlerBase__clinit(); UpGameKeyEventHandlerBase__sv_TOTAL_LISTENERS := v; RETURN v END UpGameKeyEventHandlerBase__sset_TOTAL_LISTENERS;
PROCEDURE UpGameKeyEventHandlerBase__sget_LISTENER_LABEL*(): Object; BEGIN UpGameKeyEventHandlerBase__clinit(); RETURN UpGameKeyEventHandlerBase__sv_LISTENER_LABEL END UpGameKeyEventHandlerBase__sget_LISTENER_LABEL;
PROCEDURE UpGameKeyEventHandlerBase__sset_LISTENER_LABEL*(v: Object): Object; BEGIN UpGameKeyEventHandlerBase__clinit(); UpGameKeyEventHandlerBase__sv_LISTENER_LABEL := v; RETURN v END UpGameKeyEventHandlerBase__sset_LISTENER_LABEL;
PROCEDURE UpGameKeyEventHandlerBase__clinit*();
BEGIN
    IF UpGameKeyEventHandlerBase__sinit THEN RETURN END;
    UpGameKeyEventHandlerBase__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpGameKeyEventHandlerBase__sv_TOTAL_LISTENERS := jr_str(" Total PlayerGameInput Listeners: ");
    IF jr_exc # NIL THEN RETURN END;
    UpGameKeyEventHandlerBase__sv_LISTENER_LABEL := jr_str(" PlayerGameInput Listener: ");
    IF jr_exc # NIL THEN RETURN END;
END UpGameKeyEventHandlerBase__clinit;
PROCEDURE UpGameKeyEventHandlerBase__initFields*(this: UpGameKeyEventHandlerBase);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpGameKeyEventHandlerBase__initFields;
PROCEDURE UpGameKeyEventHandlerBase__init_0__p*(this: UpGameKeyEventHandlerBase);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpGameKeyEventHandlerBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpGameKeyEventHandlerBase__init_0__p;
PROCEDURE UpGameKeyEventHandlerBase__new_0__p*(): Object;
  VAR this: UpGameKeyEventHandlerBase;
BEGIN
    UpGameKeyEventHandlerBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpGameKeyEventHandlerBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpGameKeyEventHandlerBase__new_0__p;
PROCEDURE (VAR this: UpGameKeyEventHandlerBaseDesc) m_addListener_1__pO_rV*(l_playerGameInput: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_playerGameInput)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: UpGameKeyEventHandlerBaseDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        UpGameKeyEventHandlerBase__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: UpGameKeyEventHandlerBaseDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpGameKeyEventHandlerBase__super_removeListenerSingleThreaded_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: UpGameKeyEventHandlerBaseDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpGameKeyEventHandlerBase__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: UpGameKeyEventHandlerBaseDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N68368: Object;
    jexc_N68368: Object;
    jtbrk_N68368: BOOLEAN;
    jtcont_N68368: BOOLEAN;
  PROCEDURE jtry_N68368();
  BEGIN
                l_playerGameInput := jcast_PlayerGameInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onUpGameKeyEvent_1__hO__cPlayerGameInput(l_playerGameInput, jcast_GameKeyEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68368;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68368 := FALSE; jtcont_N68368 := FALSE; jres_N68368 := NIL;
            jtry_N68368(); jres_N68368 := jr_takeExc();
            IF jres_N68368 # NIL THEN
                jexc_N68368 := jr_excObj(jres_N68368);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68368) THEN
                    l_e := jexc_N68368;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68368);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        UpGameKeyEventHandlerBase__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: UpGameKeyEventHandlerBaseDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_upGameKeyEventListenerInterface: Object;
BEGIN
        l_upGameKeyEventListenerInterface := jcast_UpGameKeyEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onUpGameKeyEvent_1__hO__cUpGameKeyEventListenerInterface(l_upGameKeyEventListenerInterface, jcast_GameKeyEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;
PROCEDURE (VAR this: UpGameKeyEventHandlerBaseDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_size: INTEGER;
    l_eventListenerInterface: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N69259: Object;
    jexc_N69259: Object;
    jtbrk_N69259: BOOLEAN;
    jtcont_N69259: BOOLEAN;
  PROCEDURE jtry_N69259();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, UpGameKeyEventHandlerBase__sget_LISTENER_LABEL());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69259;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UpGameKeyEventHandlerBase__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UpGameKeyEventHandlerBase__sget_TOTAL_LISTENERS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N69259 := FALSE; jtcont_N69259 := FALSE; jres_N69259 := NIL;
            jtry_N69259(); jres_N69259 := jr_takeExc();
            IF jres_N69259 # NIL THEN
                jexc_N69259 := jr_excObj(jres_N69259);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N69259) THEN
                    l_e := jexc_N69259;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N69259);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

