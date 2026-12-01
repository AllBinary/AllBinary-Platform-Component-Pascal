(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass ScrolledMotionGesturesHandler extends BasicEventHandler*)
TYPE
  ScrolledMotionGesturesHandler* = POINTER TO ScrolledMotionGesturesHandlerDesc;
  ScrolledMotionGesturesHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  ScrolledMotionGesturesHandler__sinit: BOOLEAN;
  ScrolledMotionGesturesHandler__sv_SINGLETON*: Object;
PROCEDURE ScrolledMotionGesturesHandler__sget_SINGLETON*(): Object; BEGIN ScrolledMotionGesturesHandler__clinit(); RETURN ScrolledMotionGesturesHandler__sv_SINGLETON END ScrolledMotionGesturesHandler__sget_SINGLETON;
PROCEDURE ScrolledMotionGesturesHandler__sset_SINGLETON*(v: Object): Object; BEGIN ScrolledMotionGesturesHandler__clinit(); ScrolledMotionGesturesHandler__sv_SINGLETON := v; RETURN v END ScrolledMotionGesturesHandler__sset_SINGLETON;
PROCEDURE ScrolledMotionGesturesHandler__clinit*();
BEGIN
    IF ScrolledMotionGesturesHandler__sinit THEN RETURN END;
    ScrolledMotionGesturesHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScrolledMotionGesturesHandler__sv_SINGLETON := ScrolledMotionGesturesHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScrolledMotionGesturesHandler__clinit;
PROCEDURE ScrolledMotionGesturesHandler__initFields*(this: ScrolledMotionGesturesHandler);
BEGIN
END ScrolledMotionGesturesHandler__initFields;
PROCEDURE ScrolledMotionGesturesHandler__s_getInstance_0__p*(): Object;
BEGIN
    ScrolledMotionGesturesHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScrolledMotionGesturesHandler__sget_SINGLETON();
    RETURN NIL;
END ScrolledMotionGesturesHandler__s_getInstance_0__p;
PROCEDURE ScrolledMotionGesturesHandler__init_0__p*(this: ScrolledMotionGesturesHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrolledMotionGesturesHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScrolledMotionGesturesHandler__init_0__p;
PROCEDURE ScrolledMotionGesturesHandler__new_0__p*(): Object;
  VAR this: ScrolledMotionGesturesHandler;
BEGIN
    ScrolledMotionGesturesHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrolledMotionGesturesHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrolledMotionGesturesHandler__new_0__p;
PROCEDURE (VAR this: ScrolledMotionGesturesHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_baseMotionGestureEventListener: Object;
BEGIN
        l_baseMotionGestureEventListener := jcast_BaseMotionGestureEventListener(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onScrolledMotionGestureEvent_1__hO__cBaseMotionGestureEventListener(l_baseMotionGestureEventListener, jcast_MotionGestureEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

