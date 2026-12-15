(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass DownKeyEventHandlerBase extends BasicEventHandler*)
TYPE
  DownKeyEventHandlerBase* = POINTER TO DownKeyEventHandlerBaseDesc;
  DownKeyEventHandlerBaseDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  DownKeyEventHandlerBase__sinit: BOOLEAN;
  DownKeyEventHandlerBase__sv_TOTAL_LISTENERS*: Object;
  DownKeyEventHandlerBase__sv_LISTENER_LABEL*: Object;
PROCEDURE DownKeyEventHandlerBase__sget_TOTAL_LISTENERS*(): Object; BEGIN DownKeyEventHandlerBase__clinit(); RETURN DownKeyEventHandlerBase__sv_TOTAL_LISTENERS END DownKeyEventHandlerBase__sget_TOTAL_LISTENERS;
PROCEDURE DownKeyEventHandlerBase__sset_TOTAL_LISTENERS*(v: Object): Object; BEGIN DownKeyEventHandlerBase__clinit(); DownKeyEventHandlerBase__sv_TOTAL_LISTENERS := v; RETURN v END DownKeyEventHandlerBase__sset_TOTAL_LISTENERS;
PROCEDURE DownKeyEventHandlerBase__sget_LISTENER_LABEL*(): Object; BEGIN DownKeyEventHandlerBase__clinit(); RETURN DownKeyEventHandlerBase__sv_LISTENER_LABEL END DownKeyEventHandlerBase__sget_LISTENER_LABEL;
PROCEDURE DownKeyEventHandlerBase__sset_LISTENER_LABEL*(v: Object): Object; BEGIN DownKeyEventHandlerBase__clinit(); DownKeyEventHandlerBase__sv_LISTENER_LABEL := v; RETURN v END DownKeyEventHandlerBase__sset_LISTENER_LABEL;
PROCEDURE DownKeyEventHandlerBase__clinit*();
BEGIN
    IF DownKeyEventHandlerBase__sinit THEN RETURN END;
    DownKeyEventHandlerBase__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownKeyEventHandlerBase__sv_TOTAL_LISTENERS := jr_str(" Total PlayerGameInput Listeners: ");
    IF jr_exc # NIL THEN RETURN END;
    DownKeyEventHandlerBase__sv_LISTENER_LABEL := jr_str(" PlayerGameInput Listener: ");
    IF jr_exc # NIL THEN RETURN END;
END DownKeyEventHandlerBase__clinit;
PROCEDURE DownKeyEventHandlerBase__initFields*(this: DownKeyEventHandlerBase);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownKeyEventHandlerBase__initFields;
PROCEDURE DownKeyEventHandlerBase__init_0__p*(this: DownKeyEventHandlerBase);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownKeyEventHandlerBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownKeyEventHandlerBase__init_0__p;
PROCEDURE DownKeyEventHandlerBase__new_0__p*(): Object;
  VAR this: DownKeyEventHandlerBase;
BEGIN
    DownKeyEventHandlerBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownKeyEventHandlerBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownKeyEventHandlerBase__new_0__p;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_addListener_1__pO_rV*(l_playerGameInput: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_playerGameInput)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        DownKeyEventHandlerBase__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        DownKeyEventHandlerBase__super_removeListenerSingleThreaded_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        DownKeyEventHandlerBase__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_fireEventI_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_e: Object;
    l_index: INTEGER;
    l_eventListenerInterface: Object;
    jres_N68839: Object;
    jexc_N68839: Object;
    jtbrk_N68839: BOOLEAN;
    jtcont_N68839: BOOLEAN;
    jres_N69198: Object;
    jexc_N69198: Object;
    jtbrk_N69198: BOOLEAN;
    jtcont_N69198: BOOLEAN;
  PROCEDURE ^ jtry_N68839();
  PROCEDURE ^ jtry_N69198();
  PROCEDURE jtry_N68839();
  BEGIN
                l_playerGameInput := jcast_PlayerGameInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onDownKey_1__hO__cPlayerGameInput(l_playerGameInput, l_eventObject);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68839;
  PROCEDURE jtry_N69198();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                DownKeyEventHandlerBase__u_processI_2__hOO(this.jself, l_eventObject, l_eventListenerInterface);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69198;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68839 := FALSE; jtcont_N68839 := FALSE; jres_N68839 := NIL;
            jtry_N68839(); jres_N68839 := jr_takeExc();
            IF jres_N68839 # NIL THEN
                jexc_N68839 := jr_excObj(jres_N68839);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68839) THEN
                    l_e := jexc_N68839;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68839);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69198 := FALSE; jtcont_N69198 := FALSE; jres_N69198 := NIL;
            jtry_N69198(); jres_N69198 := jr_takeExc();
            IF jres_N69198 # NIL THEN
                jexc_N69198 := jr_excObj(jres_N69198);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69198) THEN
                    l_e := jexc_N69198;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69198);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireEventI_1__pO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_fireEventForGameKeyEvent_1__pO_rV*(l_eventObject_j1: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_playerGameInput: Object;
    l_e: Object;
    l_index: INTEGER;
    l_eventListenerInterface: Object;
    jres_N69589: Object;
    jexc_N69589: Object;
    jtbrk_N69589: BOOLEAN;
    jtcont_N69589: BOOLEAN;
    jres_N69933: Object;
    jexc_N69933: Object;
    jtbrk_N69933: BOOLEAN;
    jtcont_N69933: BOOLEAN;
  PROCEDURE ^ jtry_N69589();
  PROCEDURE ^ jtry_N69933();
  PROCEDURE jtry_N69589();
  BEGIN
                l_playerGameInput := jcast_PlayerGameInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onDownKeyEvent_1__hO__cPlayerGameInput(l_playerGameInput, l_eventObject_j1);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69589;
  PROCEDURE jtry_N69933();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                DownKeyEventHandlerBase__u_processEvent_2__hOO(this.jself, l_eventObject_j1, l_eventListenerInterface);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69933;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := l_size;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69589 := FALSE; jtcont_N69589 := FALSE; jres_N69589 := NIL;
            jtry_N69589(); jres_N69589 := jr_takeExc();
            IF jres_N69589 # NIL THEN
                jexc_N69589 := jr_excObj(jres_N69589);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69589) THEN
                    l_e := jexc_N69589;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69589);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69933 := FALSE; jtcont_N69933 := FALSE; jres_N69933 := NIL;
            jtry_N69933(); jres_N69933 := jr_takeExc();
            IF jres_N69933 # NIL THEN
                jexc_N69933 := jr_excObj(jres_N69933);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69933) THEN
                    l_e := jexc_N69933;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69933);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireEventForGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_processI_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_downKeyEventListenerInterface: Object;
BEGIN
        l_downKeyEventListenerInterface := jcast_DownKeyEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onDownKey_1__hO__cDownKeyEventListenerInterface(l_downKeyEventListenerInterface, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_processI_2__pOO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_processEvent_2__pOO_rV*(l_eventObject_j1: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_downKeyEventListenerInterface: Object;
BEGIN
        l_downKeyEventListenerInterface := jcast_DownKeyEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onDownKeyEvent_1__hO__cDownKeyEventListenerInterface(l_downKeyEventListenerInterface, l_eventObject_j1);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_eventListenerInterface: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N70887: Object;
    jexc_N70887: Object;
    jtbrk_N70887: BOOLEAN;
    jtcont_N70887: BOOLEAN;
  PROCEDURE jtry_N70887();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, DownKeyEventHandlerBase__sget_LISTENER_LABEL());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N70887;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, DownKeyEventHandlerBase__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, DownKeyEventHandlerBase__sget_TOTAL_LISTENERS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_list)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N70887 := FALSE; jtcont_N70887 := FALSE; jres_N70887 := NIL;
            jtry_N70887(); jres_N70887 := jr_takeExc();
            IF jres_N70887 # NIL THEN
                jexc_N70887 := jr_excObj(jres_N70887);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N70887) THEN
                    l_e := jexc_N70887;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N70887);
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

