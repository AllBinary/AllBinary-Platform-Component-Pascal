(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass MovedMotionGesturesHandler extends BasicEventHandler*)
TYPE
  MovedMotionGesturesHandler* = POINTER TO MovedMotionGesturesHandlerDesc;
  MovedMotionGesturesHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  MovedMotionGesturesHandler__sinit: BOOLEAN;
  MovedMotionGesturesHandler__sv_SINGLETON*: Object;
PROCEDURE MovedMotionGesturesHandler__sget_SINGLETON*(): Object; BEGIN MovedMotionGesturesHandler__clinit(); RETURN MovedMotionGesturesHandler__sv_SINGLETON END MovedMotionGesturesHandler__sget_SINGLETON;
PROCEDURE MovedMotionGesturesHandler__sset_SINGLETON*(v: Object): Object; BEGIN MovedMotionGesturesHandler__clinit(); MovedMotionGesturesHandler__sv_SINGLETON := v; RETURN v END MovedMotionGesturesHandler__sset_SINGLETON;
PROCEDURE MovedMotionGesturesHandler__clinit*();
BEGIN
    IF MovedMotionGesturesHandler__sinit THEN RETURN END;
    MovedMotionGesturesHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MovedMotionGesturesHandler__sv_SINGLETON := MovedMotionGesturesHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MovedMotionGesturesHandler__clinit;
PROCEDURE MovedMotionGesturesHandler__initFields*(this: MovedMotionGesturesHandler);
BEGIN
END MovedMotionGesturesHandler__initFields;
PROCEDURE MovedMotionGesturesHandler__s_getInstance_0__p*(): Object;
BEGIN
    MovedMotionGesturesHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MovedMotionGesturesHandler__sget_SINGLETON();
    RETURN NIL;
END MovedMotionGesturesHandler__s_getInstance_0__p;
PROCEDURE MovedMotionGesturesHandler__init_0__p*(this: MovedMotionGesturesHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MovedMotionGesturesHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MovedMotionGesturesHandler__init_0__p;
PROCEDURE MovedMotionGesturesHandler__new_0__p*(): Object;
  VAR this: MovedMotionGesturesHandler;
BEGIN
    MovedMotionGesturesHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MovedMotionGesturesHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MovedMotionGesturesHandler__new_0__p;
PROCEDURE (VAR this: MovedMotionGesturesHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_baseMotionGestureEventListener: Object;
BEGIN
        l_baseMotionGestureEventListener := jcast_BaseMotionGestureEventListener(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onMotionGestureEvent_1__hO__cBaseMotionGestureEventListener(l_baseMotionGestureEventListener, jcast_MotionGestureEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

