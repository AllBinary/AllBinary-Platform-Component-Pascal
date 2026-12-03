(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass PressGameKeyEventHandler extends BasicEventHandler*)
TYPE
  PressGameKeyEventHandler* = POINTER TO PressGameKeyEventHandlerDesc;
  PressGameKeyEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  PressGameKeyEventHandler__sinit: BOOLEAN;
  PressGameKeyEventHandler__sv_instance*: Object;
PROCEDURE PressGameKeyEventHandler__sget_instance*(): Object; BEGIN PressGameKeyEventHandler__clinit(); RETURN PressGameKeyEventHandler__sv_instance END PressGameKeyEventHandler__sget_instance;
PROCEDURE PressGameKeyEventHandler__sset_instance*(v: Object): Object; BEGIN PressGameKeyEventHandler__clinit(); PressGameKeyEventHandler__sv_instance := v; RETURN v END PressGameKeyEventHandler__sset_instance;
PROCEDURE PressGameKeyEventHandler__clinit*();
BEGIN
    IF PressGameKeyEventHandler__sinit THEN RETURN END;
    PressGameKeyEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PressGameKeyEventHandler__sv_instance := PressGameKeyEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PressGameKeyEventHandler__clinit;
PROCEDURE PressGameKeyEventHandler__initFields*(this: PressGameKeyEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PressGameKeyEventHandler__initFields;
PROCEDURE PressGameKeyEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    PressGameKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PressGameKeyEventHandler__sget_instance();
    RETURN NIL;
END PressGameKeyEventHandler__s_getInstance_0__p;
PROCEDURE PressGameKeyEventHandler__init_0__p*(this: PressGameKeyEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PressGameKeyEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PressGameKeyEventHandler__init_0__p;
PROCEDURE PressGameKeyEventHandler__new_0__p*(): Object;
  VAR this: PressGameKeyEventHandler;
BEGIN
    PressGameKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PressGameKeyEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PressGameKeyEventHandler__new_0__p;
PROCEDURE (VAR this: PressGameKeyEventHandlerDesc) m_addListener_1__pO_rV*(l_playerGameInput: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_playerGameInput)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: PressGameKeyEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        PressGameKeyEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: PressGameKeyEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        PressGameKeyEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: PressGameKeyEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N69049: Object;
    jexc_N69049: Object;
    jtbrk_N69049: BOOLEAN;
    jtcont_N69049: BOOLEAN;
  PROCEDURE jtry_N69049();
  BEGIN
                l_playerGameInput := jcast_PlayerGameInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onPressGameKeyEvent_1__hO__cPlayerGameInput(l_playerGameInput, jcast_GameKeyEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69049;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69049 := FALSE; jtcont_N69049 := FALSE; jres_N69049 := NIL;
            jtry_N69049(); jres_N69049 := jr_takeExc();
            IF jres_N69049 # NIL THEN
                jexc_N69049 := jr_excObj(jres_N69049);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69049) THEN
                    l_e := jexc_N69049;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69049);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        PressGameKeyEventHandler__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: PressGameKeyEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_pressGameKeyEventListenerInterface: Object;
BEGIN
        l_pressGameKeyEventListenerInterface := (jcast_PressGameKeyEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onPressGameKeyEvent_1__hO__cPressGameKeyEventListenerInterface(l_pressGameKeyEventListenerInterface, jcast_GameKeyEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

