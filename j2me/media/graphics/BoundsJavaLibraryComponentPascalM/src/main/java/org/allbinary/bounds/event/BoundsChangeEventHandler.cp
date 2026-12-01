(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.bounds.event*)

(*jclass BoundsChangeEventHandler extends BasicEventHandler*)
TYPE
  BoundsChangeEventHandler* = POINTER TO BoundsChangeEventHandlerDesc;
  BoundsChangeEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  BoundsChangeEventHandler__sinit: BOOLEAN;
  BoundsChangeEventHandler__sv_SINGLETON*: Object;
PROCEDURE BoundsChangeEventHandler__sget_SINGLETON*(): Object; BEGIN BoundsChangeEventHandler__clinit(); RETURN BoundsChangeEventHandler__sv_SINGLETON END BoundsChangeEventHandler__sget_SINGLETON;
PROCEDURE BoundsChangeEventHandler__sset_SINGLETON*(v: Object): Object; BEGIN BoundsChangeEventHandler__clinit(); BoundsChangeEventHandler__sv_SINGLETON := v; RETURN v END BoundsChangeEventHandler__sset_SINGLETON;
PROCEDURE BoundsChangeEventHandler__clinit*();
BEGIN
    IF BoundsChangeEventHandler__sinit THEN RETURN END;
    BoundsChangeEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BoundsChangeEventHandler__sv_SINGLETON := BoundsChangeEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BoundsChangeEventHandler__clinit;
PROCEDURE BoundsChangeEventHandler__initFields*(this: BoundsChangeEventHandler);
BEGIN
END BoundsChangeEventHandler__initFields;
PROCEDURE BoundsChangeEventHandler__init_0__p*(this: BoundsChangeEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BoundsChangeEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BoundsChangeEventHandler__init_0__p;
PROCEDURE BoundsChangeEventHandler__new_0__p*(): Object;
  VAR this: BoundsChangeEventHandler;
BEGIN
    BoundsChangeEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BoundsChangeEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BoundsChangeEventHandler__new_0__p;
PROCEDURE BoundsChangeEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    BoundsChangeEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BoundsChangeEventHandler__sget_SINGLETON();
    RETURN NIL;
END BoundsChangeEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: BoundsChangeEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_boundsChangeEventListener: Object;
BEGIN
        l_boundsChangeEventListener := jcast_BoundsChangeEventListener(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onBoundsChangeEvent_1__hO__cBoundsChangeEventListener(l_boundsChangeEventListener, jcast_BoundsChangeEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

