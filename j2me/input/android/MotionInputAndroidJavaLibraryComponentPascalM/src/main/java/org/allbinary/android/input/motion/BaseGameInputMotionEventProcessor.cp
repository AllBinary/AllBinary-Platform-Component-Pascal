(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass BaseGameInputMotionEventProcessor extends MotionEventProcessor*)
TYPE
  BaseGameInputMotionEventProcessor* = POINTER TO BaseGameInputMotionEventProcessorDesc;
  BaseGameInputMotionEventProcessorDesc* = EXTENSIBLE RECORD (MotionEventProcessorDesc)
    f_commonStrings*: Object;
    f_gameMotionGestureListener*: Object;
  END;
VAR
  BaseGameInputMotionEventProcessor__sinit: BOOLEAN;
PROCEDURE BaseGameInputMotionEventProcessor__clinit*();
BEGIN
    IF BaseGameInputMotionEventProcessor__sinit THEN RETURN END;
    BaseGameInputMotionEventProcessor__sinit := TRUE;
    MotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseGameInputMotionEventProcessor__clinit;
PROCEDURE BaseGameInputMotionEventProcessor__initFields*(this: BaseGameInputMotionEventProcessor);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseGameInputMotionEventProcessor__initFields;
PROCEDURE BaseGameInputMotionEventProcessor__init_0__p*(this: BaseGameInputMotionEventProcessor);
BEGIN
    MotionEventProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseGameInputMotionEventProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameMotionGestureListener := GameMotionGestureListener__new_1__hO(MotionGestureReceiveInterfaceFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        BaseGameInputMotionEventProcessor__u_addListener_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BaseGameInputMotionEventProcessor__init_0__p;
PROCEDURE BaseGameInputMotionEventProcessor__new_0__p*(): Object;
  VAR this: BaseGameInputMotionEventProcessor;
BEGIN
    BaseGameInputMotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseGameInputMotionEventProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseGameInputMotionEventProcessor__new_0__p;
PROCEDURE (VAR this: BaseGameInputMotionEventProcessorDesc) m_process_1__pO_rV*(l_motionEvent: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;
PROCEDURE (VAR this: BaseGameInputMotionEventProcessorDesc) m_addListener_0__p_rV*(), EXTENSIBLE;
  VAR
    l_motionGesturesHandler: Object;
BEGIN
        l_motionGesturesHandler := BasicMotionGesturesHandler__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cBasicMotionGesturesHandler(l_motionGesturesHandler, this.f_gameMotionGestureListener);
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_0__p_rV;

