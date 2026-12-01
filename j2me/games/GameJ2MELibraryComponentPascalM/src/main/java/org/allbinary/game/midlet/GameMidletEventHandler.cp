(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass GameMidletEventHandler extends BasicEventHandler*)
TYPE
  GameMidletEventHandler* = POINTER TO GameMidletEventHandlerDesc;
  GameMidletEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  GameMidletEventHandler__sinit: BOOLEAN;
  GameMidletEventHandler__sv_gameKeyEventHandler*: Object;
PROCEDURE GameMidletEventHandler__sget_gameKeyEventHandler*(): Object; BEGIN GameMidletEventHandler__clinit(); RETURN GameMidletEventHandler__sv_gameKeyEventHandler END GameMidletEventHandler__sget_gameKeyEventHandler;
PROCEDURE GameMidletEventHandler__sset_gameKeyEventHandler*(v: Object): Object; BEGIN GameMidletEventHandler__clinit(); GameMidletEventHandler__sv_gameKeyEventHandler := v; RETURN v END GameMidletEventHandler__sset_gameKeyEventHandler;
PROCEDURE GameMidletEventHandler__clinit*();
BEGIN
    IF GameMidletEventHandler__sinit THEN RETURN END;
    GameMidletEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameMidletEventHandler__sv_gameKeyEventHandler := GameMidletEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameMidletEventHandler__clinit;
PROCEDURE GameMidletEventHandler__initFields*(this: GameMidletEventHandler);
BEGIN
END GameMidletEventHandler__initFields;
PROCEDURE GameMidletEventHandler__init_0__p*(this: GameMidletEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameMidletEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameMidletEventHandler__init_0__p;
PROCEDURE GameMidletEventHandler__new_0__p*(): Object;
  VAR this: GameMidletEventHandler;
BEGIN
    GameMidletEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameMidletEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameMidletEventHandler__new_0__p;
PROCEDURE GameMidletEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    GameMidletEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameMidletEventHandler__sget_gameKeyEventHandler();
    RETURN NIL;
END GameMidletEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: GameMidletEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_gameMidletEventListener: Object;
BEGIN
        l_gameMidletEventListener := jcast_GameMidletEventListener(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onGameEnd_1__hO__cGameMidletEventListener(l_gameMidletEventListener, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

