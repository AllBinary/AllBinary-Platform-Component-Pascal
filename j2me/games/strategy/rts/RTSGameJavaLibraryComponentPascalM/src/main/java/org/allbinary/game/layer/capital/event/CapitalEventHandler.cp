(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.capital.event*)

(*jclass CapitalEventHandler extends BasicEventHandler*)
TYPE
  CapitalEventHandler* = POINTER TO CapitalEventHandlerDesc;
  CapitalEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  CapitalEventHandler__sinit: BOOLEAN;
PROCEDURE CapitalEventHandler__clinit*();
BEGIN
    IF CapitalEventHandler__sinit THEN RETURN END;
    CapitalEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CapitalEventHandler__clinit;
PROCEDURE CapitalEventHandler__initFields*(this: CapitalEventHandler);
BEGIN
END CapitalEventHandler__initFields;
PROCEDURE CapitalEventHandler__init_0__p*(this: CapitalEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CapitalEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CapitalEventHandler__init_0__p;
PROCEDURE CapitalEventHandler__new_0__p*(): Object;
  VAR this: CapitalEventHandler;
BEGIN
    CapitalEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CapitalEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CapitalEventHandler__new_0__p;
PROCEDURE (VAR this: CapitalEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_capitalEventListenerInterface: Object;
BEGIN
        l_capitalEventListenerInterface := (jcast_CapitalEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onCapitalChangeEvent_1__hO__cCapitalEventListenerInterface(l_capitalEventListenerInterface, jcast_CapitalEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

