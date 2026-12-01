(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass MotionEventCircularPool extends Object*)
TYPE
  MotionEventCircularPool* = POINTER TO MotionEventCircularPoolDesc;
  MotionEventCircularPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MIN*: INTEGER;
    f_eventPool*: Object;
  END;
VAR
  MotionEventCircularPool__sinit: BOOLEAN;
PROCEDURE MotionEventCircularPool__clinit*();
BEGIN
    IF MotionEventCircularPool__sinit THEN RETURN END;
    MotionEventCircularPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionEventCircularPool__clinit;
PROCEDURE MotionEventCircularPool__initFields*(this: MotionEventCircularPool);
BEGIN
    this.f_MIN := jm_getId_0__h__cMotionGestureInput(jgetf_LAST_MOTION__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_eventPool := AllBinaryEventCircularPool__new_1__hI((((jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()) - 1)) - this.f_MIN));
    IF jr_exc # NIL THEN RETURN END;
END MotionEventCircularPool__initFields;
PROCEDURE MotionEventCircularPool__s_createPool_1__pI*(l_id: INTEGER): Object;
BEGIN
    MotionEventCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MotionEventCircularPool__new_1__hI(l_id);
    RETURN NIL;
END MotionEventCircularPool__s_createPool_1__pI;
PROCEDURE MotionEventCircularPool__init_1__pI*(this: MotionEventCircularPool; l_id: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionEventCircularPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_initAllBinaryEventCircularPool_1__hO__cAllBinaryEventCircularPool(this.f_eventPool, MotionEventFactory__new_2__hOI(this.f_eventPool, l_id));
        IF jr_exc # NIL THEN RETURN END;
END MotionEventCircularPool__init_1__pI;
PROCEDURE MotionEventCircularPool__new_1__pI*(l_id: INTEGER): Object;
  VAR this: MotionEventCircularPool;
BEGIN
    MotionEventCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionEventCircularPool__init_1__pI(this, l_id);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionEventCircularPool__new_1__pI;
PROCEDURE (VAR this: MotionEventCircularPoolDesc) m_getInstance_1__pO_rO*(l_motionGestureInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_MotionGestureEvent(jm_getInstance_1__hI__cAllBinaryEventCircularPool(this.f_eventPool, (jm_getId_0__h__cMotionGestureInput(l_motionGestureInput) - this.f_MIN)));
    RETURN NIL;
END m_getInstance_1__pO_rO;

