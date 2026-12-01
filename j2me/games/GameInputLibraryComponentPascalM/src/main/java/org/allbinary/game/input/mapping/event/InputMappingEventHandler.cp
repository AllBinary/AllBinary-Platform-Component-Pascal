(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.mapping.event*)

(*jclass InputMappingEventHandler extends BasicEventHandler*)
TYPE
  InputMappingEventHandler* = POINTER TO InputMappingEventHandlerDesc;
  InputMappingEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  InputMappingEventHandler__sinit: BOOLEAN;
  InputMappingEventHandler__sv_gameKeyEventHandler*: Object;
PROCEDURE InputMappingEventHandler__sget_gameKeyEventHandler*(): Object; BEGIN InputMappingEventHandler__clinit(); RETURN InputMappingEventHandler__sv_gameKeyEventHandler END InputMappingEventHandler__sget_gameKeyEventHandler;
PROCEDURE InputMappingEventHandler__sset_gameKeyEventHandler*(v: Object): Object; BEGIN InputMappingEventHandler__clinit(); InputMappingEventHandler__sv_gameKeyEventHandler := v; RETURN v END InputMappingEventHandler__sset_gameKeyEventHandler;
PROCEDURE InputMappingEventHandler__clinit*();
BEGIN
    IF InputMappingEventHandler__sinit THEN RETURN END;
    InputMappingEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputMappingEventHandler__sv_gameKeyEventHandler := InputMappingEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputMappingEventHandler__clinit;
PROCEDURE InputMappingEventHandler__initFields*(this: InputMappingEventHandler);
BEGIN
END InputMappingEventHandler__initFields;
PROCEDURE InputMappingEventHandler__init_0__p*(this: InputMappingEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputMappingEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputMappingEventHandler__init_0__p;
PROCEDURE InputMappingEventHandler__new_0__p*(): Object;
  VAR this: InputMappingEventHandler;
BEGIN
    InputMappingEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputMappingEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputMappingEventHandler__new_0__p;
PROCEDURE InputMappingEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    InputMappingEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputMappingEventHandler__sget_gameKeyEventHandler();
    RETURN NIL;
END InputMappingEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: InputMappingEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_inputMappingEventListenerInterface: Object;
BEGIN
        l_inputMappingEventListenerInterface := jcast_InputMappingEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onInputMappingEvent_1__hO__cInputMappingEventListenerInterface(l_inputMappingEventListenerInterface, jcast_InputMappingEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

