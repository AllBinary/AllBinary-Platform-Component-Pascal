(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass CompleteMotionGestureInputEventListener extends Object implements CompleteMotionGestureInputEventListenerInterface*)
TYPE
  CompleteMotionGestureInputEventListener* = POINTER TO CompleteMotionGestureInputEventListenerDesc;
  CompleteMotionGestureInputEventListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CompleteMotionGestureInputEventListener__sinit: BOOLEAN;
PROCEDURE CompleteMotionGestureInputEventListener__clinit*();
BEGIN
    IF CompleteMotionGestureInputEventListener__sinit THEN RETURN END;
    CompleteMotionGestureInputEventListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputEventListener__clinit;
PROCEDURE CompleteMotionGestureInputEventListener__initFields*(this: CompleteMotionGestureInputEventListener);
BEGIN
END CompleteMotionGestureInputEventListener__initFields;
PROCEDURE CompleteMotionGestureInputEventListener__init_0__p*(this: CompleteMotionGestureInputEventListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CompleteMotionGestureInputEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputEventListener__init_0__p;
PROCEDURE CompleteMotionGestureInputEventListener__new_0__p*(): Object;
  VAR this: CompleteMotionGestureInputEventListener;
BEGIN
    CompleteMotionGestureInputEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompleteMotionGestureInputEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompleteMotionGestureInputEventListener__new_0__p;
PROCEDURE (VAR this: CompleteMotionGestureInputEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: CompleteMotionGestureInputEventListenerDesc) m_onCompleteMotionGestureInputEvent_1__pO_rV*(l_completeMotionGestureInputEvent: Object), EXTENSIBLE;
BEGIN
END m_onCompleteMotionGestureInputEvent_1__pO_rV;

