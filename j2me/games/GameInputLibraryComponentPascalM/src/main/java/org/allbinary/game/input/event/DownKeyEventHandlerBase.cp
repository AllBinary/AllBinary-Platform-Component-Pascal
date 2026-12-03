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
    jres_N68605: Object;
    jexc_N68605: Object;
    jtbrk_N68605: BOOLEAN;
    jtcont_N68605: BOOLEAN;
    jres_N68964: Object;
    jexc_N68964: Object;
    jtbrk_N68964: BOOLEAN;
    jtcont_N68964: BOOLEAN;
  PROCEDURE ^ jtry_N68605();
  PROCEDURE ^ jtry_N68964();
  PROCEDURE jtry_N68605();
  BEGIN
                l_playerGameInput := jcast_PlayerGameInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onDownKey_1__hO__cPlayerGameInput(l_playerGameInput, l_eventObject);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68605;
  PROCEDURE jtry_N68964();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                DownKeyEventHandlerBase__u_processI_2__hOO(this.jself, l_eventObject, l_eventListenerInterface);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68964;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68605 := FALSE; jtcont_N68605 := FALSE; jres_N68605 := NIL;
            jtry_N68605(); jres_N68605 := jr_takeExc();
            IF jres_N68605 # NIL THEN
                jexc_N68605 := jr_excObj(jres_N68605);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68605) THEN
                    l_e := jexc_N68605;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68605);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68964 := FALSE; jtcont_N68964 := FALSE; jres_N68964 := NIL;
            jtry_N68964(); jres_N68964 := jr_takeExc();
            IF jres_N68964 # NIL THEN
                jexc_N68964 := jr_excObj(jres_N68964);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68964) THEN
                    l_e := jexc_N68964;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68964);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireEventI_1__pO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_fireEventForGameKeyEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_playerGameInput: Object;
    l_e: Object;
    l_index: INTEGER;
    l_eventListenerInterface: Object;
    jres_N69355: Object;
    jexc_N69355: Object;
    jtbrk_N69355: BOOLEAN;
    jtcont_N69355: BOOLEAN;
    jres_N69699: Object;
    jexc_N69699: Object;
    jtbrk_N69699: BOOLEAN;
    jtcont_N69699: BOOLEAN;
  PROCEDURE ^ jtry_N69355();
  PROCEDURE ^ jtry_N69699();
  PROCEDURE jtry_N69355();
  BEGIN
                l_playerGameInput := jcast_PlayerGameInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onDownKeyEvent_1__hO__cPlayerGameInput(l_playerGameInput, l_eventObject);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69355;
  PROCEDURE jtry_N69699();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                DownKeyEventHandlerBase__u_processEvent_2__hOO(this.jself, l_eventObject, l_eventListenerInterface);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69699;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := l_size;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69355 := FALSE; jtcont_N69355 := FALSE; jres_N69355 := NIL;
            jtry_N69355(); jres_N69355 := jr_takeExc();
            IF jres_N69355 # NIL THEN
                jexc_N69355 := jr_excObj(jres_N69355);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69355) THEN
                    l_e := jexc_N69355;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69355);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69699 := FALSE; jtcont_N69699 := FALSE; jres_N69699 := NIL;
            jtry_N69699(); jres_N69699 := jr_takeExc();
            IF jres_N69699 # NIL THEN
                jexc_N69699 := jr_excObj(jres_N69699);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69699) THEN
                    l_e := jexc_N69699;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69699);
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
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_processEvent_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_downKeyEventListenerInterface: Object;
BEGIN
        l_downKeyEventListenerInterface := jcast_DownKeyEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onDownKeyEvent_1__hO__cDownKeyEventListenerInterface(l_downKeyEventListenerInterface, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerBaseDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_eventListenerInterface: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N70653: Object;
    jexc_N70653: Object;
    jtbrk_N70653: BOOLEAN;
    jtcont_N70653: BOOLEAN;
  PROCEDURE jtry_N70653();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, DownKeyEventHandlerBase__sget_LISTENER_LABEL());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N70653;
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
            jtbrk_N70653 := FALSE; jtcont_N70653 := FALSE; jres_N70653 := NIL;
            jtry_N70653(); jres_N70653 := jr_takeExc();
            IF jres_N70653 # NIL THEN
                jexc_N70653 := jr_excObj(jres_N70653);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N70653) THEN
                    l_e := jexc_N70653;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N70653);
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

