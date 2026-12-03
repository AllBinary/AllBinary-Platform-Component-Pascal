(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.view.event*)

(*jclass ViewPositionEventHandler extends BasicEventHandler*)
TYPE
  ViewPositionEventHandler* = POINTER TO ViewPositionEventHandlerDesc;
  ViewPositionEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  ViewPositionEventHandler__sinit: BOOLEAN;
  ViewPositionEventHandler__sv_SINGLETON*: Object;
PROCEDURE ViewPositionEventHandler__sget_SINGLETON*(): Object; BEGIN ViewPositionEventHandler__clinit(); RETURN ViewPositionEventHandler__sv_SINGLETON END ViewPositionEventHandler__sget_SINGLETON;
PROCEDURE ViewPositionEventHandler__sset_SINGLETON*(v: Object): Object; BEGIN ViewPositionEventHandler__clinit(); ViewPositionEventHandler__sv_SINGLETON := v; RETURN v END ViewPositionEventHandler__sset_SINGLETON;
PROCEDURE ViewPositionEventHandler__clinit*();
BEGIN
    IF ViewPositionEventHandler__sinit THEN RETURN END;
    ViewPositionEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ViewPositionEventHandler__sv_SINGLETON := ViewPositionEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ViewPositionEventHandler__clinit;
PROCEDURE ViewPositionEventHandler__initFields*(this: ViewPositionEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ViewPositionEventHandler__initFields;
PROCEDURE ViewPositionEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    ViewPositionEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ViewPositionEventHandler__sget_SINGLETON();
    RETURN NIL;
END ViewPositionEventHandler__s_getInstance_0__p;
PROCEDURE ViewPositionEventHandler__init_0__p*(this: ViewPositionEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewPositionEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ViewPositionEventHandler__init_0__p;
PROCEDURE ViewPositionEventHandler__new_0__p*(): Object;
  VAR this: ViewPositionEventHandler;
BEGIN
    ViewPositionEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewPositionEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewPositionEventHandler__new_0__p;
PROCEDURE (VAR this: ViewPositionEventHandlerDesc) m_addListener_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_layerInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: ViewPositionEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        ViewPositionEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: ViewPositionEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        ViewPositionEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: ViewPositionEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N69905: Object;
    jexc_N69905: Object;
    jtbrk_N69905: BOOLEAN;
    jtcont_N69905: BOOLEAN;
  PROCEDURE jtry_N69905();
  BEGIN
                l_layerInterface := jcast_AllBinaryLayer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onChangeEvent_1__hO__cAllBinaryLayer(l_layerInterface, jcast_ViewPositionEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69905;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69905 := FALSE; jtcont_N69905 := FALSE; jres_N69905 := NIL;
            jtry_N69905(); jres_N69905 := jr_takeExc();
            IF jres_N69905 # NIL THEN
                jexc_N69905 := jr_excObj(jres_N69905);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69905) THEN
                    l_e := jexc_N69905;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69905);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ViewPositionEventHandler__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: ViewPositionEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_viewPositionEventListenerInterface: Object;
BEGIN
        l_viewPositionEventListenerInterface := (jcast_ViewPositionEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onChangeEvent_1__hO__cViewPositionEventListenerInterface(l_viewPositionEventListenerInterface, jcast_ViewPositionEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

