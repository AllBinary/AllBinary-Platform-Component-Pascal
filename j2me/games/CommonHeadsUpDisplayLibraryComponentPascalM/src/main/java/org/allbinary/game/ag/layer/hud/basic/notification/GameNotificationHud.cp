(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.notification*)

(*jclass GameNotificationHud extends BasicHud implements GameNotificationListenerInterface*)
TYPE
  GameNotificationHud* = POINTER TO GameNotificationHudDesc;
  GameNotificationHudDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_METHOD_NAME*: Object;
    f_lastGameNotificationEvent*: Object;
  END;
VAR
  GameNotificationHud__sinit: BOOLEAN;
  GameNotificationHud__sv_NULL_GAME_NOTIFICATION*: Object;
PROCEDURE GameNotificationHud__sget_NULL_GAME_NOTIFICATION*(): Object; BEGIN GameNotificationHud__clinit(); RETURN GameNotificationHud__sv_NULL_GAME_NOTIFICATION END GameNotificationHud__sget_NULL_GAME_NOTIFICATION;
PROCEDURE GameNotificationHud__sset_NULL_GAME_NOTIFICATION*(v: Object): Object; BEGIN GameNotificationHud__clinit(); GameNotificationHud__sv_NULL_GAME_NOTIFICATION := v; RETURN v END GameNotificationHud__sset_NULL_GAME_NOTIFICATION;
PROCEDURE GameNotificationHud__clinit*();
BEGIN
    IF GameNotificationHud__sinit THEN RETURN END;
    GameNotificationHud__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameNotificationHud__sv_NULL_GAME_NOTIFICATION := GameNotificationHud__new_4__hIIIO(jgetf_TOPCENTER__cBasicHudFactory(BasicHudFactory__s_getInstance_0__h()), jgetf_HORIZONTAL__cBasicHudFactory(BasicHudFactory__s_getInstance_0__h()), 0, jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END GameNotificationHud__clinit;
PROCEDURE GameNotificationHud__initFields*(this: GameNotificationHud);
BEGIN
    this.f_METHOD_NAME := jr_str("onGameNotificationEvent");
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastGameNotificationEvent := GameNotification__sget_NULL_GAME_NOTIFICATION_EVENT();
    IF jr_exc # NIL THEN RETURN END;
END GameNotificationHud__initFields;
PROCEDURE GameNotificationHud__init_4__pIIIO*(this: GameNotificationHud; l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object);
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, l_bufferZone, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        GameNotificationHud__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameNotificationHud__init_4__pIIIO;
PROCEDURE GameNotificationHud__new_4__pIIIO*(l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object): Object;
  VAR this: GameNotificationHud;
BEGIN
    GameNotificationHud__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameNotificationHud__init_4__pIIIO(this, l_location, l_direction, l_bufferZone, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameNotificationHud__new_4__pIIIO;
PROCEDURE (VAR this: GameNotificationHudDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: GameNotificationHudDesc) m_onGameNotificationEvent_1__pO_rV*(l_gameNotificationEvent: Object), EXTENSIBLE;
BEGIN
        IF (this.f_lastGameNotificationEvent # l_gameNotificationEvent) THEN
            this.f_lastGameNotificationEvent := l_gameNotificationEvent;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_getString_0__h__cGameNotificationEvent(l_gameNotificationEvent), this.jself, this.f_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        GameNotificationHud__u_add_4__hTOOO(this.jself, jm_getString_0__h__cGameNotificationEvent(l_gameNotificationEvent), jm_getSeconds_0__h__cGameNotificationEvent(l_gameNotificationEvent), jm_getBasicColorP_0__h__cGameNotificationEvent(l_gameNotificationEvent), jm_getPermanent_0__h__cGameNotificationEvent(l_gameNotificationEvent));
        IF jr_exc # NIL THEN RETURN END;
END m_onGameNotificationEvent_1__pO_rV;
PROCEDURE (VAR this: GameNotificationHudDesc) m_add_4__pTOOO_rV*(l_string: Object; l_seconds: Object; l_basicColor: Object; l_permanent: Object), EXTENSIBLE;
BEGIN
END m_add_4__pTOOO_rV;
PROCEDURE (VAR this: GameNotificationHudDesc) m_processTick_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_processTick_0__p_rV;
PROCEDURE (VAR this: GameNotificationHudDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: GameNotificationHudDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_clear_0__p_rV;

