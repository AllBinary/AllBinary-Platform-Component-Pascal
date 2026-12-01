(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture*)

(*jclass MirrorMotionGestureEventUtil extends Object*)
TYPE
  MirrorMotionGestureEventUtil* = POINTER TO MirrorMotionGestureEventUtilDesc;
  MirrorMotionGestureEventUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_motionEventCircularPool*: Object;
  END;
VAR
  MirrorMotionGestureEventUtil__sinit: BOOLEAN;
  MirrorMotionGestureEventUtil__sv_instance*: Object;
PROCEDURE MirrorMotionGestureEventUtil__sget_instance*(): Object; BEGIN MirrorMotionGestureEventUtil__clinit(); RETURN MirrorMotionGestureEventUtil__sv_instance END MirrorMotionGestureEventUtil__sget_instance;
PROCEDURE MirrorMotionGestureEventUtil__sset_instance*(v: Object): Object; BEGIN MirrorMotionGestureEventUtil__clinit(); MirrorMotionGestureEventUtil__sv_instance := v; RETURN v END MirrorMotionGestureEventUtil__sset_instance;
PROCEDURE MirrorMotionGestureEventUtil__clinit*();
BEGIN
    IF MirrorMotionGestureEventUtil__sinit THEN RETURN END;
    MirrorMotionGestureEventUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MirrorMotionGestureEventUtil__sv_instance := MirrorMotionGestureEventUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MirrorMotionGestureEventUtil__clinit;
PROCEDURE MirrorMotionGestureEventUtil__initFields*(this: MirrorMotionGestureEventUtil);
BEGIN
END MirrorMotionGestureEventUtil__initFields;
PROCEDURE MirrorMotionGestureEventUtil__init_0__p*(this: MirrorMotionGestureEventUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MirrorMotionGestureEventUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_motionEventCircularPool := MotionEventCircularPool__s_createPool_1__hI(Integer__sget_MAX_VALUE());
        IF jr_exc # NIL THEN RETURN END;
END MirrorMotionGestureEventUtil__init_0__p;
PROCEDURE MirrorMotionGestureEventUtil__new_0__p*(): Object;
  VAR this: MirrorMotionGestureEventUtil;
BEGIN
    MirrorMotionGestureEventUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MirrorMotionGestureEventUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorMotionGestureEventUtil__new_0__p;
PROCEDURE (VAR this: MirrorMotionGestureEventUtilDesc) m_mirrorVerticle_2__pOI_rO*(l_motionGestureEvent: Object; l_halfWidth: INTEGER): Object, EXTENSIBLE;
  VAR
    l_event: Object;
    l_previousNewX: INTEGER;
    l_currentNewX: INTEGER;
    l_pointFactory: Object;
    l_mirroredPreviousPoint: Object;
    l_mirroredCurrentPoint: Object;
BEGIN
        l_event := jm_getInstance_1__hO__cMotionEventCircularPool(this.f_motionEventCircularPool, jm_getMotionGesture_0__h__cMotionGestureEvent(l_motionGestureEvent));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_previousNewX := MirrorMotionGestureEventUtil__u_getNewX_2__hII(this.jself, jm_getX_0__h__cGPoint(jm_getPreviousPoint_0__h__cMotionGestureEvent(l_motionGestureEvent)), l_halfWidth);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_currentNewX := MirrorMotionGestureEventUtil__u_getNewX_2__hII(this.jself, jm_getX_0__h__cGPoint(jm_getCurrentPoint_0__h__cMotionGestureEvent(l_motionGestureEvent)), l_halfWidth);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_mirroredPreviousPoint := jm_createXY_2__hII__cPointFactory(l_pointFactory, l_previousNewX, jm_getY_0__h__cGPoint(jm_getPreviousPoint_0__h__cMotionGestureEvent(l_motionGestureEvent)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_mirroredCurrentPoint := jm_createXY_2__hII__cPointFactory(l_pointFactory, l_currentNewX, jm_getY_0__h__cGPoint(jm_getCurrentPoint_0__h__cMotionGestureEvent(l_motionGestureEvent)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setPreviousPoint_1__hO__cMotionGestureEvent(l_event, l_mirroredPreviousPoint);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setCurrentPoint_1__hO__cMotionGestureEvent(l_event, l_mirroredCurrentPoint);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_event;
    RETURN NIL;
END m_mirrorVerticle_2__pOI_rO;
PROCEDURE (VAR this: MirrorMotionGestureEventUtilDesc) m_getNewX_2__pII_rI*(l_x: INTEGER; l_halfWidth: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_newX: INTEGER;
BEGIN
        
        IF (l_x > l_halfWidth) THEN
            l_newX := (l_halfWidth - ((l_x - l_halfWidth)));
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSE
            l_newX := (l_halfWidth + ((l_halfWidth - l_x)));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_newX;
    RETURN 0;
END m_getNewX_2__pII_rI;
PROCEDURE MirrorMotionGestureEventUtil__s_getInstance_0__p*(): Object;
BEGIN
    MirrorMotionGestureEventUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MirrorMotionGestureEventUtil__sget_instance();
    RETURN NIL;
END MirrorMotionGestureEventUtil__s_getInstance_0__p;

