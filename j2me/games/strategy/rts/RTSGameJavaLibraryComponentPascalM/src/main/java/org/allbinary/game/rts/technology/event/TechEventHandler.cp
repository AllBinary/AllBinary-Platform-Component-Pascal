(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.rts.technology.event*)

(*jclass TechEventHandler extends BasicEventHandler*)
TYPE
  TechEventHandler* = POINTER TO TechEventHandlerDesc;
  TechEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  TechEventHandler__sinit: BOOLEAN;
  TechEventHandler__sv_eventHandler*: Object;
PROCEDURE TechEventHandler__sget_eventHandler*(): Object; BEGIN TechEventHandler__clinit(); RETURN TechEventHandler__sv_eventHandler END TechEventHandler__sget_eventHandler;
PROCEDURE TechEventHandler__sset_eventHandler*(v: Object): Object; BEGIN TechEventHandler__clinit(); TechEventHandler__sv_eventHandler := v; RETURN v END TechEventHandler__sset_eventHandler;
PROCEDURE TechEventHandler__clinit*();
BEGIN
    IF TechEventHandler__sinit THEN RETURN END;
    TechEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TechEventHandler__sv_eventHandler := TechEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TechEventHandler__clinit;
PROCEDURE TechEventHandler__initFields*(this: TechEventHandler);
BEGIN
END TechEventHandler__initFields;
PROCEDURE TechEventHandler__init_0__p*(this: TechEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TechEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TechEventHandler__init_0__p;
PROCEDURE TechEventHandler__new_0__p*(): Object;
  VAR this: TechEventHandler;
BEGIN
    TechEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TechEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TechEventHandler__new_0__p;
PROCEDURE TechEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    TechEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TechEventHandler__sget_eventHandler();
    RETURN NIL;
END TechEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: TechEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_techEventListenerInterface: Object;
BEGIN
        l_techEventListenerInterface := (jcast_TechEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onTechEvent_1__hO__cTechEventListenerInterface(l_techEventListenerInterface, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

