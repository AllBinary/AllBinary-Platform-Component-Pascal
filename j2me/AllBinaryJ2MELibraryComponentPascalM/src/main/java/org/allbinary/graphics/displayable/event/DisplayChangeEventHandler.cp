(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.event*)

(*jclass DisplayChangeEventHandler extends BasicEventHandler*)
TYPE
  DisplayChangeEventHandler* = POINTER TO DisplayChangeEventHandlerDesc;
  DisplayChangeEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  DisplayChangeEventHandler__sinit: BOOLEAN;
  DisplayChangeEventHandler__sv_SINGLETON*: Object;
PROCEDURE DisplayChangeEventHandler__sget_SINGLETON*(): Object; BEGIN DisplayChangeEventHandler__clinit(); RETURN DisplayChangeEventHandler__sv_SINGLETON END DisplayChangeEventHandler__sget_SINGLETON;
PROCEDURE DisplayChangeEventHandler__sset_SINGLETON*(v: Object): Object; BEGIN DisplayChangeEventHandler__clinit(); DisplayChangeEventHandler__sv_SINGLETON := v; RETURN v END DisplayChangeEventHandler__sset_SINGLETON;
PROCEDURE DisplayChangeEventHandler__clinit*();
BEGIN
    IF DisplayChangeEventHandler__sinit THEN RETURN END;
    DisplayChangeEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DisplayChangeEventHandler__sv_SINGLETON := DisplayChangeEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DisplayChangeEventHandler__clinit;
PROCEDURE DisplayChangeEventHandler__initFields*(this: DisplayChangeEventHandler);
BEGIN
END DisplayChangeEventHandler__initFields;
PROCEDURE DisplayChangeEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    DisplayChangeEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DisplayChangeEventHandler__sget_SINGLETON();
    RETURN NIL;
END DisplayChangeEventHandler__s_getInstance_0__p;
PROCEDURE DisplayChangeEventHandler__init_0__p*(this: DisplayChangeEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DisplayChangeEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DisplayChangeEventHandler__init_0__p;
PROCEDURE DisplayChangeEventHandler__new_0__p*(): Object;
  VAR this: DisplayChangeEventHandler;
BEGIN
    DisplayChangeEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DisplayChangeEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DisplayChangeEventHandler__new_0__p;
PROCEDURE (VAR this: DisplayChangeEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_displayChangeEventListener: Object;
BEGIN
        l_displayChangeEventListener := (jcast_DisplayChangeEventListener(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onDisplayChangeEvent_1__hO__cDisplayChangeEventListener(l_displayChangeEventListener, jcast_DisplayChangeEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

