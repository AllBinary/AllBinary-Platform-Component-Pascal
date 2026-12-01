(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.event*)

(*jclass GameInitializedEventHandler extends BasicEventHandler*)
TYPE
  GameInitializedEventHandler* = POINTER TO GameInitializedEventHandlerDesc;
  GameInitializedEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  GameInitializedEventHandler__sinit: BOOLEAN;
  GameInitializedEventHandler__sv_gameKeyEventHandler*: Object;
PROCEDURE GameInitializedEventHandler__sget_gameKeyEventHandler*(): Object; BEGIN GameInitializedEventHandler__clinit(); RETURN GameInitializedEventHandler__sv_gameKeyEventHandler END GameInitializedEventHandler__sget_gameKeyEventHandler;
PROCEDURE GameInitializedEventHandler__sset_gameKeyEventHandler*(v: Object): Object; BEGIN GameInitializedEventHandler__clinit(); GameInitializedEventHandler__sv_gameKeyEventHandler := v; RETURN v END GameInitializedEventHandler__sset_gameKeyEventHandler;
PROCEDURE GameInitializedEventHandler__clinit*();
BEGIN
    IF GameInitializedEventHandler__sinit THEN RETURN END;
    GameInitializedEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInitializedEventHandler__sv_gameKeyEventHandler := GameInitializedEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameInitializedEventHandler__clinit;
PROCEDURE GameInitializedEventHandler__initFields*(this: GameInitializedEventHandler);
BEGIN
END GameInitializedEventHandler__initFields;
PROCEDURE GameInitializedEventHandler__init_0__p*(this: GameInitializedEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInitializedEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInitializedEventHandler__init_0__p;
PROCEDURE GameInitializedEventHandler__new_0__p*(): Object;
  VAR this: GameInitializedEventHandler;
BEGIN
    GameInitializedEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInitializedEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInitializedEventHandler__new_0__p;
PROCEDURE GameInitializedEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    GameInitializedEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameInitializedEventHandler__sget_gameKeyEventHandler();
    RETURN NIL;
END GameInitializedEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: GameInitializedEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_gameInitializedListenerInterface: Object;
BEGIN
        l_gameInitializedListenerInterface := (jcast_GameInitializedListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onGameInitialized_1__hO__cGameInitializedListenerInterface(l_gameInitializedListenerInterface, jcast_GameInitializedEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

