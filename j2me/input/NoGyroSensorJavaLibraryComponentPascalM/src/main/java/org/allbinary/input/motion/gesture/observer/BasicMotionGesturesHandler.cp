(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass BasicMotionGesturesHandler extends BasicEventHandler*)
TYPE
  BasicMotionGesturesHandler* = POINTER TO BasicMotionGesturesHandlerDesc;
  BasicMotionGesturesHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  BasicMotionGesturesHandler__sinit: BOOLEAN;
  BasicMotionGesturesHandler__sv_SINGLETON*: Object;
PROCEDURE BasicMotionGesturesHandler__sget_SINGLETON*(): Object; BEGIN BasicMotionGesturesHandler__clinit(); RETURN BasicMotionGesturesHandler__sv_SINGLETON END BasicMotionGesturesHandler__sget_SINGLETON;
PROCEDURE BasicMotionGesturesHandler__sset_SINGLETON*(v: Object): Object; BEGIN BasicMotionGesturesHandler__clinit(); BasicMotionGesturesHandler__sv_SINGLETON := v; RETURN v END BasicMotionGesturesHandler__sset_SINGLETON;
PROCEDURE BasicMotionGesturesHandler__clinit*();
BEGIN
    IF BasicMotionGesturesHandler__sinit THEN RETURN END;
    BasicMotionGesturesHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicMotionGesturesHandler__sv_SINGLETON := BasicMotionGesturesHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicMotionGesturesHandler__clinit;
PROCEDURE BasicMotionGesturesHandler__initFields*(this: BasicMotionGesturesHandler);
BEGIN
END BasicMotionGesturesHandler__initFields;
PROCEDURE BasicMotionGesturesHandler__s_getInstance_0__p*(): Object;
BEGIN
    BasicMotionGesturesHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicMotionGesturesHandler__sget_SINGLETON();
    RETURN NIL;
END BasicMotionGesturesHandler__s_getInstance_0__p;
PROCEDURE BasicMotionGesturesHandler__init_0__p*(this: BasicMotionGesturesHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicMotionGesturesHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicMotionGesturesHandler__init_0__p;
PROCEDURE BasicMotionGesturesHandler__new_0__p*(): Object;
  VAR this: BasicMotionGesturesHandler;
BEGIN
    BasicMotionGesturesHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicMotionGesturesHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicMotionGesturesHandler__new_0__p;
PROCEDURE (VAR this: BasicMotionGesturesHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_baseMotionGestureEventListener: Object;
BEGIN
        l_baseMotionGestureEventListener := jcast_BaseMotionGestureEventListener(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onMotionGestureEvent_1__hO__cBaseMotionGestureEventListener(l_baseMotionGestureEventListener, jcast_MotionGestureEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

