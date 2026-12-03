(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.event.handler*)

(*jclass BasicEventHandler extends Object implements BasicEventHandlerInterface*)
TYPE
  BasicEventHandler* = POINTER TO BasicEventHandlerDesc;
  BasicEventHandlerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_eventStrings*: Object;
    f_eventListenerInterfaceList*: Object;
  END;
VAR
  BasicEventHandler__sinit: BOOLEAN;
PROCEDURE BasicEventHandler__clinit*();
BEGIN
    IF BasicEventHandler__sinit THEN RETURN END;
    BasicEventHandler__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicEventHandler__clinit;
PROCEDURE BasicEventHandler__initFields*(this: BasicEventHandler);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_eventStrings := EventStrings__s_getInstance_0__h();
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
PROCEDURE (VAR this: BasicEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_eventListenerInterfaceList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_addListeners_1__pO_rV*(l_vector: Object), EXTENSIBLE;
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
            l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            BasicEventHandler__u_addListenerInterface_1__hO(this.jself, l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListeners_1__pO_rV;
PROCEDURE (VAR this: BasicEventHandlerDesc) m_removeListeners_1__pO_rV*(l_vector: Object), EXTENSIBLE;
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
            l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            BasicEventHandler__u_removeListener_1__hO(this.jself, l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListeners_1__pO_rV;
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
    l_eventListenerInterface: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N69712: Object;
    jexc_N69712: Object;
    jtbrk_N69712: BOOLEAN;
    jtcont_N69712: BOOLEAN;
  PROCEDURE jtry_N69712();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                BasicEventHandler__u_process_2__hOO(this.jself, l_eventObject, l_eventListenerInterface);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69712;
BEGIN
        
        l_index := 0;
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69712 := FALSE; jtcont_N69712 := FALSE; jres_N69712 := NIL;
            jtry_N69712(); jres_N69712 := jr_takeExc();
            IF jres_N69712 # NIL THEN
                jexc_N69712 := jr_excObj(jres_N69712);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69712) THEN
                    l_e := jexc_N69712;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(this.f_eventStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69712);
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
PROCEDURE (VAR this: BasicEventHandlerDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_eventListenerInterface: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N70437: Object;
    jexc_N70437: Object;
    jtbrk_N70437: BOOLEAN;
    jtcont_N70437: BOOLEAN;
  PROCEDURE jtry_N70437();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_eventListenerInterfaceList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_LISTENER_LABEL__cEventStrings(this.f_eventStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N70437;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TOTAL_LISTENERS__cEventStrings(this.f_eventStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList));
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < jm_size_0__h__cBasicArrayList(this.f_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N70437 := FALSE; jtcont_N70437 := FALSE; jres_N70437 := NIL;
            jtry_N70437(); jres_N70437 := jr_takeExc();
            IF jres_N70437 # NIL THEN
                jexc_N70437 := jr_excObj(jres_N70437);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N70437) THEN
                    l_e := jexc_N70437;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N70437);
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

