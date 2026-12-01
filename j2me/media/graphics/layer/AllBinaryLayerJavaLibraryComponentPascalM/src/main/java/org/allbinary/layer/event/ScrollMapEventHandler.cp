(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer.event*)

(*jclass ScrollMapEventHandler extends BasicEventHandler*)
TYPE
  ScrollMapEventHandler* = POINTER TO ScrollMapEventHandlerDesc;
  ScrollMapEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  ScrollMapEventHandler__sinit: BOOLEAN;
  ScrollMapEventHandler__sv_SINGLETON*: Object;
PROCEDURE ScrollMapEventHandler__sget_SINGLETON*(): Object; BEGIN ScrollMapEventHandler__clinit(); RETURN ScrollMapEventHandler__sv_SINGLETON END ScrollMapEventHandler__sget_SINGLETON;
PROCEDURE ScrollMapEventHandler__sset_SINGLETON*(v: Object): Object; BEGIN ScrollMapEventHandler__clinit(); ScrollMapEventHandler__sv_SINGLETON := v; RETURN v END ScrollMapEventHandler__sset_SINGLETON;
PROCEDURE ScrollMapEventHandler__clinit*();
BEGIN
    IF ScrollMapEventHandler__sinit THEN RETURN END;
    ScrollMapEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScrollMapEventHandler__sv_SINGLETON := ScrollMapEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapEventHandler__clinit;
PROCEDURE ScrollMapEventHandler__initFields*(this: ScrollMapEventHandler);
BEGIN
END ScrollMapEventHandler__initFields;
PROCEDURE ScrollMapEventHandler__init_0__p*(this: ScrollMapEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollMapEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapEventHandler__init_0__p;
PROCEDURE ScrollMapEventHandler__new_0__p*(): Object;
  VAR this: ScrollMapEventHandler;
BEGIN
    ScrollMapEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollMapEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollMapEventHandler__new_0__p;
PROCEDURE ScrollMapEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    ScrollMapEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScrollMapEventHandler__sget_SINGLETON();
    RETURN NIL;
END ScrollMapEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: ScrollMapEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_scrollMapEventListenerInterface: Object;
BEGIN
        l_scrollMapEventListenerInterface := (jcast_ScrollMapEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onMoveEvent_1__hO__cScrollMapEventListenerInterface(l_scrollMapEventListenerInterface, jcast_ScrollMapEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

