(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.hud.event*)

(*jclass GameNotificationEventHandler extends BasicEventHandler*)
TYPE
  GameNotificationEventHandler* = POINTER TO GameNotificationEventHandlerDesc;
  GameNotificationEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_enabled*: BOOLEAN;
  END;
VAR
  GameNotificationEventHandler__sinit: BOOLEAN;
  GameNotificationEventHandler__sv_instance*: Object;
PROCEDURE GameNotificationEventHandler__sget_instance*(): Object; BEGIN GameNotificationEventHandler__clinit(); RETURN GameNotificationEventHandler__sv_instance END GameNotificationEventHandler__sget_instance;
PROCEDURE GameNotificationEventHandler__sset_instance*(v: Object): Object; BEGIN GameNotificationEventHandler__clinit(); GameNotificationEventHandler__sv_instance := v; RETURN v END GameNotificationEventHandler__sset_instance;
PROCEDURE GameNotificationEventHandler__clinit*();
BEGIN
    IF GameNotificationEventHandler__sinit THEN RETURN END;
    GameNotificationEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameNotificationEventHandler__sv_instance := GameNotificationEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameNotificationEventHandler__clinit;
PROCEDURE GameNotificationEventHandler__initFields*(this: GameNotificationEventHandler);
BEGIN
    this.f_enabled := TRUE;
END GameNotificationEventHandler__initFields;
PROCEDURE GameNotificationEventHandler__init_0__p*(this: GameNotificationEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameNotificationEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameNotificationEventHandler__init_0__p;
PROCEDURE GameNotificationEventHandler__new_0__p*(): Object;
  VAR this: GameNotificationEventHandler;
BEGIN
    GameNotificationEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameNotificationEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameNotificationEventHandler__new_0__p;
PROCEDURE (VAR this: GameNotificationEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
  VAR
    l_eventListenerInterface: Object;
    l_list: Object;
BEGIN
        l_eventListenerInterface := NullEventListener__sget_NULL_EVENT_LISTENER();
        IF jr_exc # NIL THEN RETURN END;
        l_list := this.f_eventListenerInterfaceList;
        IF (jm_size_0__h__cBasicArrayList(l_list) > 0) THEN
            l_eventListenerInterface := jcast_EventListenerInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), 0));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        GameNotificationEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_eventListenerInterface # NullEventListener__sget_NULL_EVENT_LISTENER()) THEN
            GameNotificationEventHandler__u_addListenerInterface_1__hO(this.jself, l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE GameNotificationEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    GameNotificationEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameNotificationEventHandler__sget_instance();
    RETURN NIL;
END GameNotificationEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: GameNotificationEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_gameNotificationListenerInterface: Object;
BEGIN
        IF (~this.f_enabled) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_gameNotificationListenerInterface := jcast_GameNotificationListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onGameNotificationEvent_1__hO__cGameNotificationListenerInterface(l_gameNotificationListenerInterface, jcast_GameNotificationEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

