(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass GameKeyEventHandler extends Object*)
TYPE
  GameKeyEventHandler* = POINTER TO GameKeyEventHandlerDesc;
  GameKeyEventHandlerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_pressGameKeyEventHandler*: Object;
    f_upGameKeyEventHandler*: Object;
    f_downGameKeyEventHandler*: Object;
  END;
VAR
  GameKeyEventHandler__sinit: BOOLEAN;
  GameKeyEventHandler__sv_instance*: Object;
PROCEDURE GameKeyEventHandler__sget_instance*(): Object; BEGIN GameKeyEventHandler__clinit(); RETURN GameKeyEventHandler__sv_instance END GameKeyEventHandler__sget_instance;
PROCEDURE GameKeyEventHandler__sset_instance*(v: Object): Object; BEGIN GameKeyEventHandler__clinit(); GameKeyEventHandler__sv_instance := v; RETURN v END GameKeyEventHandler__sset_instance;
PROCEDURE GameKeyEventHandler__clinit*();
BEGIN
    IF GameKeyEventHandler__sinit THEN RETURN END;
    GameKeyEventHandler__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameKeyEventHandler__sv_instance := GameKeyEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEventHandler__clinit;
PROCEDURE GameKeyEventHandler__initFields*(this: GameKeyEventHandler);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_pressGameKeyEventHandler := PressGameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_upGameKeyEventHandler := UpGameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_downGameKeyEventHandler := DownGameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEventHandler__initFields;
PROCEDURE GameKeyEventHandler__init_0__p*(this: GameKeyEventHandler);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameKeyEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEventHandler__init_0__p;
PROCEDURE GameKeyEventHandler__new_0__p*(): Object;
  VAR this: GameKeyEventHandler;
BEGIN
    GameKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyEventHandler__new_0__p;
PROCEDURE GameKeyEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    GameKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameKeyEventHandler__sget_instance();
    RETURN NIL;
END GameKeyEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: GameKeyEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeAllListeners_0__h__cPressGameKeyEventHandler(this.f_pressGameKeyEventHandler);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cDownGameKeyEventHandler(this.f_downGameKeyEventHandler);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: GameKeyEventHandlerDesc) m_addListenerForPlayer_2__pOI_rV*(l_eventListenerInterface: Object; l_playerInputId: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface), this.jself, jgetf_ADD_LISTENER__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerSingleThreaded_1__hO__cPressGameKeyEventHandler(this.f_pressGameKeyEventHandler, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerSingleThreaded_1__hO__cUpGameKeyEventHandlerBase(jm_getInstanceForPlayer_1__hI__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_playerInputId), l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerSingleThreaded_1__hO__cDownGameKeyEventHandlerBase(jm_getInstanceForPlayer_1__hI__cDownGameKeyEventHandler(this.f_downGameKeyEventHandler, l_playerInputId), l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addListenerForPlayer_2__pOI_rV;
PROCEDURE (VAR this: GameKeyEventHandlerDesc) m_addListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface), this.jself, jgetf_ADD_LISTENER__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerSingleThreaded_1__hO__cPressGameKeyEventHandler(this.f_pressGameKeyEventHandler, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerSingleThreaded_1__hO__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerSingleThreaded_1__hO__cDownGameKeyEventHandler(this.f_downGameKeyEventHandler, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: GameKeyEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cEventListenerInterface(l_eventListenerInterface), this.jself, jgetf_REMOVE_LISTENER__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListenerSingleThreaded_1__hO__cPressGameKeyEventHandler(this.f_pressGameKeyEventHandler, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListenerSingleThreaded_1__hO__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListenerSingleThreaded_1__hO__cDownGameKeyEventHandler(this.f_downGameKeyEventHandler, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;

