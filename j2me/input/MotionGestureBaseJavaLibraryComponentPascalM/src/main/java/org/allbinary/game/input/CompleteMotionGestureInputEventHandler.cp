(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass CompleteMotionGestureInputEventHandler extends BasicEventHandler*)
TYPE
  CompleteMotionGestureInputEventHandler* = POINTER TO CompleteMotionGestureInputEventHandlerDesc;
  CompleteMotionGestureInputEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  CompleteMotionGestureInputEventHandler__sinit: BOOLEAN;
  CompleteMotionGestureInputEventHandler__sv_SINGLETON*: Object;
PROCEDURE CompleteMotionGestureInputEventHandler__sget_SINGLETON*(): Object; BEGIN CompleteMotionGestureInputEventHandler__clinit(); RETURN CompleteMotionGestureInputEventHandler__sv_SINGLETON END CompleteMotionGestureInputEventHandler__sget_SINGLETON;
PROCEDURE CompleteMotionGestureInputEventHandler__sset_SINGLETON*(v: Object): Object; BEGIN CompleteMotionGestureInputEventHandler__clinit(); CompleteMotionGestureInputEventHandler__sv_SINGLETON := v; RETURN v END CompleteMotionGestureInputEventHandler__sset_SINGLETON;
PROCEDURE CompleteMotionGestureInputEventHandler__clinit*();
BEGIN
    IF CompleteMotionGestureInputEventHandler__sinit THEN RETURN END;
    CompleteMotionGestureInputEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CompleteMotionGestureInputEventHandler__sv_SINGLETON := CompleteMotionGestureInputEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputEventHandler__clinit;
PROCEDURE CompleteMotionGestureInputEventHandler__initFields*(this: CompleteMotionGestureInputEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputEventHandler__initFields;
PROCEDURE CompleteMotionGestureInputEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    CompleteMotionGestureInputEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CompleteMotionGestureInputEventHandler__sget_SINGLETON();
    RETURN NIL;
END CompleteMotionGestureInputEventHandler__s_getInstance_0__p;
PROCEDURE CompleteMotionGestureInputEventHandler__init_0__p*(this: CompleteMotionGestureInputEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CompleteMotionGestureInputEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputEventHandler__init_0__p;
PROCEDURE CompleteMotionGestureInputEventHandler__new_0__p*(): Object;
  VAR this: CompleteMotionGestureInputEventHandler;
BEGIN
    CompleteMotionGestureInputEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompleteMotionGestureInputEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompleteMotionGestureInputEventHandler__new_0__p;
PROCEDURE (VAR this: CompleteMotionGestureInputEventHandlerDesc) m_addListener_1__pO_rV*(l_completeMotionGestureInputEventListener: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_completeMotionGestureInputEventListener)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_completeMotionGestureInputEventListener);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: CompleteMotionGestureInputEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        CompleteMotionGestureInputEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: CompleteMotionGestureInputEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        CompleteMotionGestureInputEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: CompleteMotionGestureInputEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_completeMotionGestureInputEventListener: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N67905: Object;
    jexc_N67905: Object;
    jtbrk_N67905: BOOLEAN;
    jtcont_N67905: BOOLEAN;
  PROCEDURE jtry_N67905();
  BEGIN
                l_completeMotionGestureInputEventListener := jcast_CompleteMotionGestureInputEventListener(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onCompleteMotionGestureInputEvent_1__hO__cCompleteMotionGestureInputEventListener(l_completeMotionGestureInputEventListener, jcast_CompleteMotionGestureInputEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N67905;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N67905 := FALSE; jtcont_N67905 := FALSE; jres_N67905 := NIL;
            jtry_N67905(); jres_N67905 := jr_takeExc();
            IF jres_N67905 # NIL THEN
                jexc_N67905 := jr_excObj(jres_N67905);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N67905) THEN
                    l_e := jexc_N67905;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N67905);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CompleteMotionGestureInputEventHandler__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: CompleteMotionGestureInputEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_completeMotionGestureInputEventListenerInterface: Object;
BEGIN
        l_completeMotionGestureInputEventListenerInterface := jcast_CompleteMotionGestureInputEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onCompleteMotionGestureInputEvent_1__hO__cCompleteMotionGestureInputEventListenerInterface(l_completeMotionGestureInputEventListenerInterface, jcast_CompleteMotionGestureInputEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

