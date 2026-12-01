(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass NullCompleteMotionGestureReceiver extends Object implements CompleteMotionGestureListenerInterface*)
TYPE
  NullCompleteMotionGestureReceiver* = POINTER TO NullCompleteMotionGestureReceiverDesc;
  NullCompleteMotionGestureReceiverDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  NullCompleteMotionGestureReceiver__sinit: BOOLEAN;
PROCEDURE NullCompleteMotionGestureReceiver__clinit*();
BEGIN
    IF NullCompleteMotionGestureReceiver__sinit THEN RETURN END;
    NullCompleteMotionGestureReceiver__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullCompleteMotionGestureReceiver__clinit;
PROCEDURE NullCompleteMotionGestureReceiver__initFields*(this: NullCompleteMotionGestureReceiver);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullCompleteMotionGestureReceiver__initFields;
PROCEDURE NullCompleteMotionGestureReceiver__init_0__p*(this: NullCompleteMotionGestureReceiver);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullCompleteMotionGestureReceiver__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Null Gesture Reciever"), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END NullCompleteMotionGestureReceiver__init_0__p;
PROCEDURE NullCompleteMotionGestureReceiver__new_0__p*(): Object;
  VAR this: NullCompleteMotionGestureReceiver;
BEGIN
    NullCompleteMotionGestureReceiver__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullCompleteMotionGestureReceiver__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullCompleteMotionGestureReceiver__new_0__p;
PROCEDURE (VAR this: NullCompleteMotionGestureReceiverDesc) m_onMotionGestureCompleted_1__pO_rV*(l_list: Object), EXTENSIBLE;
BEGIN
END m_onMotionGestureCompleted_1__pO_rV;

