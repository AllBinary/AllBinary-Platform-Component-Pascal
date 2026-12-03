(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.event.handler*)

(*jclass BasicEventHandler extends Object implements BasicEventHandlerInterface*)
TYPE
  BasicEventHandler* = POINTER TO BasicEventHandlerDesc;
  BasicEventHandlerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_eventListenerInterfaceList*: Object;
  END;
VAR
  BasicEventHandler__sinit: BOOLEAN;
  BasicEventHandler__sv_PERFORMANCE_MESSAGE*: Object;
PROCEDURE BasicEventHandler__sget_PERFORMANCE_MESSAGE*(): Object; BEGIN BasicEventHandler__clinit(); RETURN BasicEventHandler__sv_PERFORMANCE_MESSAGE END BasicEventHandler__sget_PERFORMANCE_MESSAGE;
PROCEDURE BasicEventHandler__sset_PERFORMANCE_MESSAGE*(v: Object): Object; BEGIN BasicEventHandler__clinit(); BasicEventHandler__sv_PERFORMANCE_MESSAGE := v; RETURN v END BasicEventHandler__sset_PERFORMANCE_MESSAGE;
PROCEDURE BasicEventHandler__clinit*();
BEGIN
    IF BasicEventHandler__sinit THEN RETURN END;
    BasicEventHandler__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicEventHandler__sv_PERFORMANCE_MESSAGE := jr_str("Use Custom onEvent Methods for needed optimization");
    IF jr_exc # NIL THEN RETURN END;
END BasicEventHandler__clinit;
PROCEDURE BasicEventHandler__initFields*(this: BasicEventHandler);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicEventHandler__initFields;
PROCEDURE BasicEventHandler__init_0__p*(this: BasicEventHandler);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_eventListenerInterfaceList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END BasicEventHandler__init_0__p;
PROCEDURE BasicEventHandler__new_0__p*(): Object;
  VAR this: BasicEventHandler;
BEGIN
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicEventHandler__new_0__p;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_LISTENER: Object;
    l_eventListenerInterface: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68601: Object;
    jexc_N68601: Object;
    jtbrk_N68601: BOOLEAN;
    jtcont_N68601: BOOLEAN;
  PROCEDURE jtry_N68601();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_eventListenerInterfaceList), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_LISTENER);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68601;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_LISTENER := jr_str(" Listener: ");
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Total Listeners: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList));
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N68601 := FALSE; jtcont_N68601 := FALSE; jres_N68601 := NIL;
            jtry_N68601(); jres_N68601 := jr_takeExc();
            IF jres_N68601 # NIL THEN
                jexc_N68601 := jr_excObj(jres_N68601);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N68601) THEN
                    l_e := jexc_N68601;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N68601);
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
PROCEDURE (VAR this: BasicEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_eventListenerInterfaceList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_addListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_addListenerInterface_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListenerInterface_1__pO_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_eventListenerInterfaceList, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_eventListenerInterface: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69580: Object;
    jexc_N69580: Object;
    jtbrk_N69580: BOOLEAN;
    jtcont_N69580: BOOLEAN;
  PROCEDURE jtry_N69580();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_eventListenerInterfaceList), l_index));
                IF jr_exc # NIL THEN RETURN END;
                BasicEventHandler__u_process_2__hOO(this.jself, l_eventObject, l_eventListenerInterface);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69580;
BEGIN
        l_index := 0;
        
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69580 := FALSE; jtcont_N69580 := FALSE; jres_N69580 := NIL;
            jtry_N69580(); jres_N69580 := jr_takeExc();
            IF jres_N69580 # NIL THEN
                jexc_N69580 := jr_excObj(jres_N69580);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69580) THEN
                    l_e := jexc_N69580;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69580);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_onEvent_1__hO__cEventListenerInterface(l_eventListenerInterface, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_getEventListenerInterfaceListP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_eventListenerInterfaceList;
    RETURN NIL;
END m_getEventListenerInterfaceListP_0__p_rO;

