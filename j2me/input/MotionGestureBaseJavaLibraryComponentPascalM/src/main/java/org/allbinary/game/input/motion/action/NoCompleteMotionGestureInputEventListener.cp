(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.motion.action*)

(*jclass NoCompleteMotionGestureInputEventListener extends CompleteMotionGestureInputEventListener*)
TYPE
  NoCompleteMotionGestureInputEventListener* = POINTER TO NoCompleteMotionGestureInputEventListenerDesc;
  NoCompleteMotionGestureInputEventListenerDesc* = EXTENSIBLE RECORD (CompleteMotionGestureInputEventListenerDesc)
  END;
VAR
  NoCompleteMotionGestureInputEventListener__sinit: BOOLEAN;
  NoCompleteMotionGestureInputEventListener__sv_instance*: Object;
PROCEDURE NoCompleteMotionGestureInputEventListener__sget_instance*(): Object; BEGIN NoCompleteMotionGestureInputEventListener__clinit(); RETURN NoCompleteMotionGestureInputEventListener__sv_instance END NoCompleteMotionGestureInputEventListener__sget_instance;
PROCEDURE NoCompleteMotionGestureInputEventListener__sset_instance*(v: Object): Object; BEGIN NoCompleteMotionGestureInputEventListener__clinit(); NoCompleteMotionGestureInputEventListener__sv_instance := v; RETURN v END NoCompleteMotionGestureInputEventListener__sset_instance;
PROCEDURE NoCompleteMotionGestureInputEventListener__clinit*();
BEGIN
    IF NoCompleteMotionGestureInputEventListener__sinit THEN RETURN END;
    NoCompleteMotionGestureInputEventListener__sinit := TRUE;
    CompleteMotionGestureInputEventListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoCompleteMotionGestureInputEventListener__sv_instance := NoCompleteMotionGestureInputEventListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoCompleteMotionGestureInputEventListener__clinit;
PROCEDURE NoCompleteMotionGestureInputEventListener__initFields*(this: NoCompleteMotionGestureInputEventListener);
BEGIN
END NoCompleteMotionGestureInputEventListener__initFields;
PROCEDURE NoCompleteMotionGestureInputEventListener__init_0__p*(this: NoCompleteMotionGestureInputEventListener);
BEGIN
    CompleteMotionGestureInputEventListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoCompleteMotionGestureInputEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoCompleteMotionGestureInputEventListener__init_0__p;
PROCEDURE NoCompleteMotionGestureInputEventListener__new_0__p*(): Object;
  VAR this: NoCompleteMotionGestureInputEventListener;
BEGIN
    NoCompleteMotionGestureInputEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoCompleteMotionGestureInputEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoCompleteMotionGestureInputEventListener__new_0__p;
PROCEDURE (VAR this: NoCompleteMotionGestureInputEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: NoCompleteMotionGestureInputEventListenerDesc) m_onCompleteMotionGestureInputEvent_1__pO_rV*(l_completeMotionGestureInputEvent: Object), EXTENSIBLE;
BEGIN
END m_onCompleteMotionGestureInputEvent_1__pO_rV;
PROCEDURE NoCompleteMotionGestureInputEventListener__s_getInstance_0__p*(): Object;
BEGIN
    NoCompleteMotionGestureInputEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoCompleteMotionGestureInputEventListener__sget_instance();
    RETURN NIL;
END NoCompleteMotionGestureInputEventListener__s_getInstance_0__p;

