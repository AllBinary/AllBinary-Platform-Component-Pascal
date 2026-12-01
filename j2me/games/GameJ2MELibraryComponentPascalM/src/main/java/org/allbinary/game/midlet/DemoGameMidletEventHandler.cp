(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass DemoGameMidletEventHandler extends BasicEventHandler*)
TYPE
  DemoGameMidletEventHandler* = POINTER TO DemoGameMidletEventHandlerDesc;
  DemoGameMidletEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  DemoGameMidletEventHandler__sinit: BOOLEAN;
  DemoGameMidletEventHandler__sv_gameKeyEventHandler*: Object;
PROCEDURE DemoGameMidletEventHandler__sget_gameKeyEventHandler*(): Object; BEGIN DemoGameMidletEventHandler__clinit(); RETURN DemoGameMidletEventHandler__sv_gameKeyEventHandler END DemoGameMidletEventHandler__sget_gameKeyEventHandler;
PROCEDURE DemoGameMidletEventHandler__sset_gameKeyEventHandler*(v: Object): Object; BEGIN DemoGameMidletEventHandler__clinit(); DemoGameMidletEventHandler__sv_gameKeyEventHandler := v; RETURN v END DemoGameMidletEventHandler__sset_gameKeyEventHandler;
PROCEDURE DemoGameMidletEventHandler__clinit*();
BEGIN
    IF DemoGameMidletEventHandler__sinit THEN RETURN END;
    DemoGameMidletEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DemoGameMidletEventHandler__sv_gameKeyEventHandler := DemoGameMidletEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidletEventHandler__clinit;
PROCEDURE DemoGameMidletEventHandler__initFields*(this: DemoGameMidletEventHandler);
BEGIN
END DemoGameMidletEventHandler__initFields;
PROCEDURE DemoGameMidletEventHandler__init_0__p*(this: DemoGameMidletEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoGameMidletEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidletEventHandler__init_0__p;
PROCEDURE DemoGameMidletEventHandler__new_0__p*(): Object;
  VAR this: DemoGameMidletEventHandler;
BEGIN
    DemoGameMidletEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoGameMidletEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoGameMidletEventHandler__new_0__p;
PROCEDURE DemoGameMidletEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    DemoGameMidletEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DemoGameMidletEventHandler__sget_gameKeyEventHandler();
    RETURN NIL;
END DemoGameMidletEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: DemoGameMidletEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_demoGameMidletEventListener: Object;
BEGIN
        l_demoGameMidletEventListener := jcast_DemoGameMidletEventListener(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onDemoGameMidletEvent_1__hO__cDemoGameMidletEventListener(l_demoGameMidletEventListener, jcast_DemoGameMidletEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

