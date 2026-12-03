(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass RawKeyEventHandler extends Object*)
TYPE
  RawKeyEventHandler* = POINTER TO RawKeyEventHandlerDesc;
  RawKeyEventHandlerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_eventListenerInterfaceList*: Object;
  END;
VAR
  RawKeyEventHandler__sinit: BOOLEAN;
  RawKeyEventHandler__sv_instance*: Object;
  RawKeyEventHandler__sv_TOTAL_LISTENERS*: Object;
  RawKeyEventHandler__sv_LISTENER_LABEL*: Object;
PROCEDURE RawKeyEventHandler__sget_instance*(): Object; BEGIN RawKeyEventHandler__clinit(); RETURN RawKeyEventHandler__sv_instance END RawKeyEventHandler__sget_instance;
PROCEDURE RawKeyEventHandler__sset_instance*(v: Object): Object; BEGIN RawKeyEventHandler__clinit(); RawKeyEventHandler__sv_instance := v; RETURN v END RawKeyEventHandler__sset_instance;
PROCEDURE RawKeyEventHandler__sget_TOTAL_LISTENERS*(): Object; BEGIN RawKeyEventHandler__clinit(); RETURN RawKeyEventHandler__sv_TOTAL_LISTENERS END RawKeyEventHandler__sget_TOTAL_LISTENERS;
PROCEDURE RawKeyEventHandler__sset_TOTAL_LISTENERS*(v: Object): Object; BEGIN RawKeyEventHandler__clinit(); RawKeyEventHandler__sv_TOTAL_LISTENERS := v; RETURN v END RawKeyEventHandler__sset_TOTAL_LISTENERS;
PROCEDURE RawKeyEventHandler__sget_LISTENER_LABEL*(): Object; BEGIN RawKeyEventHandler__clinit(); RETURN RawKeyEventHandler__sv_LISTENER_LABEL END RawKeyEventHandler__sget_LISTENER_LABEL;
PROCEDURE RawKeyEventHandler__sset_LISTENER_LABEL*(v: Object): Object; BEGIN RawKeyEventHandler__clinit(); RawKeyEventHandler__sv_LISTENER_LABEL := v; RETURN v END RawKeyEventHandler__sset_LISTENER_LABEL;
PROCEDURE RawKeyEventHandler__clinit*();
BEGIN
    IF RawKeyEventHandler__sinit THEN RETURN END;
    RawKeyEventHandler__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RawKeyEventHandler__sv_instance := RawKeyEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    RawKeyEventHandler__sv_TOTAL_LISTENERS := jr_str("Total Listeners: ");
    IF jr_exc # NIL THEN RETURN END;
    RawKeyEventHandler__sv_LISTENER_LABEL := jr_str(" Listener: ");
    IF jr_exc # NIL THEN RETURN END;
END RawKeyEventHandler__clinit;
PROCEDURE RawKeyEventHandler__initFields*(this: RawKeyEventHandler);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RawKeyEventHandler__initFields;
PROCEDURE RawKeyEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    RawKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RawKeyEventHandler__sget_instance();
    RETURN NIL;
END RawKeyEventHandler__s_getInstance_0__p;
PROCEDURE RawKeyEventHandler__init_0__p*(this: RawKeyEventHandler);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RawKeyEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_eventListenerInterfaceList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END RawKeyEventHandler__init_0__p;
PROCEDURE RawKeyEventHandler__new_0__p*(): Object;
  VAR this: RawKeyEventHandler;
BEGIN
    RawKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RawKeyEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RawKeyEventHandler__new_0__p;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_eventListenerInterfaceList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_addListeners_1__pO_rV*(l_vector: Object), EXTENSIBLE;
  VAR
    l_eventListenerInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_eventListenerInterface := jcast_RawKeyEventListener(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            RawKeyEventHandler__u_addListener_1__hO(this.jself, l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListeners_1__pO_rV;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_addListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_addListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_fireEvent_3__pIIZ_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
  VAR
    l_eventListenerInterface: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69037: Object;
    jexc_N69037: Object;
    jtbrk_N69037: BOOLEAN;
    jtcont_N69037: BOOLEAN;
  PROCEDURE jtry_N69037();
  BEGIN
                l_eventListenerInterface := jcast_RawKeyEventListener(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                RawKeyEventHandler__u_process_4__hIIZO(this.jself, l_keyCode, l_deviceId, l_repeated, l_eventListenerInterface);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69037;
BEGIN
        
        l_index := 0;
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69037 := FALSE; jtcont_N69037 := FALSE; jres_N69037 := NIL;
            jtry_N69037(); jres_N69037 := jr_takeExc();
            IF jres_N69037 # NIL THEN
                jexc_N69037 := jr_excObj(jres_N69037);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69037) THEN
                    l_e := jexc_N69037;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69037);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_3__pIIZ_rV;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_process_4__pIIZO_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER; l_repeated: BOOLEAN; l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_onEventRaw_3__hIIZ__cRawKeyEventListener(l_eventListenerInterface, l_keyCode, l_deviceId, l_repeated);
        IF jr_exc # NIL THEN RETURN END;
END m_process_4__pIIZO_rV;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_getEventListenerInterfaceListP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_eventListenerInterfaceList;
    RETURN NIL;
END m_getEventListenerInterfaceListP_0__p_rO;
PROCEDURE (VAR this: RawKeyEventHandlerDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_eventListenerInterface: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69954: Object;
    jexc_N69954: Object;
    jtbrk_N69954: BOOLEAN;
    jtcont_N69954: BOOLEAN;
  PROCEDURE jtry_N69954();
  BEGIN
                l_eventListenerInterface := jcast_RawKeyEventListener(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, RawKeyEventHandler__sget_LISTENER_LABEL());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cRawKeyEventListener(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69954;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, RawKeyEventHandler__sget_TOTAL_LISTENERS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList));
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N69954 := FALSE; jtcont_N69954 := FALSE; jres_N69954 := NIL;
            jtry_N69954(); jres_N69954 := jr_takeExc();
            IF jres_N69954 # NIL THEN
                jexc_N69954 := jr_excObj(jres_N69954);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N69954) THEN
                    l_e := jexc_N69954;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N69954);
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

