(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass UpKeyEventHandlerBase extends BasicEventHandler*)
TYPE
  UpKeyEventHandlerBase* = POINTER TO UpKeyEventHandlerBaseDesc;
  UpKeyEventHandlerBaseDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  UpKeyEventHandlerBase__sinit: BOOLEAN;
  UpKeyEventHandlerBase__sv_TOTAL_LISTENERS*: Object;
  UpKeyEventHandlerBase__sv_LISTENER_LABEL*: Object;
PROCEDURE UpKeyEventHandlerBase__sget_TOTAL_LISTENERS*(): Object; BEGIN UpKeyEventHandlerBase__clinit(); RETURN UpKeyEventHandlerBase__sv_TOTAL_LISTENERS END UpKeyEventHandlerBase__sget_TOTAL_LISTENERS;
PROCEDURE UpKeyEventHandlerBase__sset_TOTAL_LISTENERS*(v: Object): Object; BEGIN UpKeyEventHandlerBase__clinit(); UpKeyEventHandlerBase__sv_TOTAL_LISTENERS := v; RETURN v END UpKeyEventHandlerBase__sset_TOTAL_LISTENERS;
PROCEDURE UpKeyEventHandlerBase__sget_LISTENER_LABEL*(): Object; BEGIN UpKeyEventHandlerBase__clinit(); RETURN UpKeyEventHandlerBase__sv_LISTENER_LABEL END UpKeyEventHandlerBase__sget_LISTENER_LABEL;
PROCEDURE UpKeyEventHandlerBase__sset_LISTENER_LABEL*(v: Object): Object; BEGIN UpKeyEventHandlerBase__clinit(); UpKeyEventHandlerBase__sv_LISTENER_LABEL := v; RETURN v END UpKeyEventHandlerBase__sset_LISTENER_LABEL;
PROCEDURE UpKeyEventHandlerBase__clinit*();
BEGIN
    IF UpKeyEventHandlerBase__sinit THEN RETURN END;
    UpKeyEventHandlerBase__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpKeyEventHandlerBase__sv_TOTAL_LISTENERS := jr_str(" Total PlayerGameInput Listeners: ");
    IF jr_exc # NIL THEN RETURN END;
    UpKeyEventHandlerBase__sv_LISTENER_LABEL := jr_str(" PlayerGameInput Listener: ");
    IF jr_exc # NIL THEN RETURN END;
END UpKeyEventHandlerBase__clinit;
PROCEDURE UpKeyEventHandlerBase__initFields*(this: UpKeyEventHandlerBase);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpKeyEventHandlerBase__initFields;
PROCEDURE UpKeyEventHandlerBase__init_0__p*(this: UpKeyEventHandlerBase);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpKeyEventHandlerBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpKeyEventHandlerBase__init_0__p;
PROCEDURE UpKeyEventHandlerBase__new_0__p*(): Object;
  VAR this: UpKeyEventHandlerBase;
BEGIN
    UpKeyEventHandlerBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpKeyEventHandlerBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpKeyEventHandlerBase__new_0__p;
PROCEDURE (VAR this: UpKeyEventHandlerBaseDesc) m_addListener_1__pO_rV*(l_playerGameInput: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_playerGameInput)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: UpKeyEventHandlerBaseDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        UpKeyEventHandlerBase__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: UpKeyEventHandlerBaseDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpKeyEventHandlerBase__super_removeListenerSingleThreaded_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: UpKeyEventHandlerBaseDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpKeyEventHandlerBase__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: UpKeyEventHandlerBaseDesc) m_fireEventForInteger_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_e: Object;
    l_index: INTEGER;
    l_eventListenerInterface: Object;
    jres_N68429: Object;
    jexc_N68429: Object;
    jtbrk_N68429: BOOLEAN;
    jtcont_N68429: BOOLEAN;
    jres_N68784: Object;
    jexc_N68784: Object;
    jtbrk_N68784: BOOLEAN;
    jtcont_N68784: BOOLEAN;
  PROCEDURE ^ jtry_N68429();
  PROCEDURE ^ jtry_N68784();
  PROCEDURE jtry_N68429();
  BEGIN
                l_playerGameInput := jcast_PlayerGameInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onUpKeyEvent_1__hO__cPlayerGameInput(l_playerGameInput, l_eventObject);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68429;
  PROCEDURE jtry_N68784();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                UpKeyEventHandlerBase__u_processForInteger_2__hOO(this.jself, l_eventObject, l_eventListenerInterface);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68784;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68429 := FALSE; jtcont_N68429 := FALSE; jres_N68429 := NIL;
            jtry_N68429(); jres_N68429 := jr_takeExc();
            IF jres_N68429 # NIL THEN
                jexc_N68429 := jr_excObj(jres_N68429);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68429) THEN
                    l_e := jexc_N68429;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68429);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68784 := FALSE; jtcont_N68784 := FALSE; jres_N68784 := NIL;
            jtry_N68784(); jres_N68784 := jr_takeExc();
            IF jres_N68784 # NIL THEN
                jexc_N68784 := jr_excObj(jres_N68784);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68784) THEN
                    l_e := jexc_N68784;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68784);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireEventForInteger_1__pO_rV;
PROCEDURE (VAR this: UpKeyEventHandlerBaseDesc) m_processForInteger_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_upKeyEventListenerInterface: Object;
BEGIN
        l_upKeyEventListenerInterface := jcast_UpKeyEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onUpKeyEvent_1__hO__cUpKeyEventListenerInterface(l_upKeyEventListenerInterface, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_processForInteger_2__pOO_rV;
PROCEDURE (VAR this: UpKeyEventHandlerBaseDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_eventListenerInterface: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N69539: Object;
    jexc_N69539: Object;
    jtbrk_N69539: BOOLEAN;
    jtcont_N69539: BOOLEAN;
  PROCEDURE jtry_N69539();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, UpKeyEventHandlerBase__sget_LISTENER_LABEL());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69539;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UpKeyEventHandlerBase__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UpKeyEventHandlerBase__sget_TOTAL_LISTENERS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_list)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N69539 := FALSE; jtcont_N69539 := FALSE; jres_N69539 := NIL;
            jtry_N69539(); jres_N69539 := jr_takeExc();
            IF jres_N69539 # NIL THEN
                jexc_N69539 := jr_excObj(jres_N69539);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N69539) THEN
                    l_e := jexc_N69539;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N69539);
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

