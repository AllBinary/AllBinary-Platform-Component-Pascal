(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass DownGameKeyEventHandlerBase extends BasicEventHandler*)
TYPE
  DownGameKeyEventHandlerBase* = POINTER TO DownGameKeyEventHandlerBaseDesc;
  DownGameKeyEventHandlerBaseDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  DownGameKeyEventHandlerBase__sinit: BOOLEAN;
  DownGameKeyEventHandlerBase__sv_TOTAL_LISTENERS*: Object;
  DownGameKeyEventHandlerBase__sv_LISTENER_LABEL*: Object;
PROCEDURE DownGameKeyEventHandlerBase__sget_TOTAL_LISTENERS*(): Object; BEGIN DownGameKeyEventHandlerBase__clinit(); RETURN DownGameKeyEventHandlerBase__sv_TOTAL_LISTENERS END DownGameKeyEventHandlerBase__sget_TOTAL_LISTENERS;
PROCEDURE DownGameKeyEventHandlerBase__sset_TOTAL_LISTENERS*(v: Object): Object; BEGIN DownGameKeyEventHandlerBase__clinit(); DownGameKeyEventHandlerBase__sv_TOTAL_LISTENERS := v; RETURN v END DownGameKeyEventHandlerBase__sset_TOTAL_LISTENERS;
PROCEDURE DownGameKeyEventHandlerBase__sget_LISTENER_LABEL*(): Object; BEGIN DownGameKeyEventHandlerBase__clinit(); RETURN DownGameKeyEventHandlerBase__sv_LISTENER_LABEL END DownGameKeyEventHandlerBase__sget_LISTENER_LABEL;
PROCEDURE DownGameKeyEventHandlerBase__sset_LISTENER_LABEL*(v: Object): Object; BEGIN DownGameKeyEventHandlerBase__clinit(); DownGameKeyEventHandlerBase__sv_LISTENER_LABEL := v; RETURN v END DownGameKeyEventHandlerBase__sset_LISTENER_LABEL;
PROCEDURE DownGameKeyEventHandlerBase__clinit*();
BEGIN
    IF DownGameKeyEventHandlerBase__sinit THEN RETURN END;
    DownGameKeyEventHandlerBase__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownGameKeyEventHandlerBase__sv_TOTAL_LISTENERS := jr_str(" Total PlayerGameInput Listeners: ");
    IF jr_exc # NIL THEN RETURN END;
    DownGameKeyEventHandlerBase__sv_LISTENER_LABEL := jr_str(" PlayerGameInput Listener: ");
    IF jr_exc # NIL THEN RETURN END;
END DownGameKeyEventHandlerBase__clinit;
PROCEDURE DownGameKeyEventHandlerBase__initFields*(this: DownGameKeyEventHandlerBase);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownGameKeyEventHandlerBase__initFields;
PROCEDURE DownGameKeyEventHandlerBase__init_0__p*(this: DownGameKeyEventHandlerBase);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownGameKeyEventHandlerBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownGameKeyEventHandlerBase__init_0__p;
PROCEDURE DownGameKeyEventHandlerBase__new_0__p*(): Object;
  VAR this: DownGameKeyEventHandlerBase;
BEGIN
    DownGameKeyEventHandlerBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownGameKeyEventHandlerBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownGameKeyEventHandlerBase__new_0__p;
PROCEDURE (VAR this: DownGameKeyEventHandlerBaseDesc) m_addListener_1__pO_rV*(l_playerGameInput: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_playerGameInput)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: DownGameKeyEventHandlerBaseDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        DownGameKeyEventHandlerBase__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: DownGameKeyEventHandlerBaseDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        DownGameKeyEventHandlerBase__super_removeListenerSingleThreaded_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: DownGameKeyEventHandlerBaseDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        DownGameKeyEventHandlerBase__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: DownGameKeyEventHandlerBaseDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N68358: Object;
    jexc_N68358: Object;
    jtbrk_N68358: BOOLEAN;
    jtcont_N68358: BOOLEAN;
  PROCEDURE jtry_N68358();
  BEGIN
                l_playerGameInput := jcast_PlayerGameInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onDownGameKeyEvent_1__hO__cPlayerGameInput(l_playerGameInput, jcast_GameKeyEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68358;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68358 := FALSE; jtcont_N68358 := FALSE; jres_N68358 := NIL;
            jtry_N68358(); jres_N68358 := jr_takeExc();
            IF jres_N68358 # NIL THEN
                jexc_N68358 := jr_excObj(jres_N68358);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68358) THEN
                    l_e := jexc_N68358;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68358);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        DownGameKeyEventHandlerBase__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: DownGameKeyEventHandlerBaseDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_downGameKeyEventListenerInterface: Object;
BEGIN
        l_downGameKeyEventListenerInterface := jcast_DownGameKeyEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onDownGameKeyEvent_1__hO__cDownGameKeyEventListenerInterface(l_downGameKeyEventListenerInterface, jcast_GameKeyEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;
PROCEDURE (VAR this: DownGameKeyEventHandlerBaseDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_eventListenerInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N69297: Object;
    jexc_N69297: Object;
    jtbrk_N69297: BOOLEAN;
    jtcont_N69297: BOOLEAN;
  PROCEDURE jtry_N69297();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, DownGameKeyEventHandlerBase__sget_LISTENER_LABEL());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69297;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, DownGameKeyEventHandlerBase__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, DownGameKeyEventHandlerBase__sget_TOTAL_LISTENERS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N69297 := FALSE; jtcont_N69297 := FALSE; jres_N69297 := NIL;
            jtry_N69297(); jres_N69297 := jr_takeExc();
            IF jres_N69297 # NIL THEN
                jexc_N69297 := jr_excObj(jres_N69297);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N69297) THEN
                    l_e := jexc_N69297;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N69297);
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

