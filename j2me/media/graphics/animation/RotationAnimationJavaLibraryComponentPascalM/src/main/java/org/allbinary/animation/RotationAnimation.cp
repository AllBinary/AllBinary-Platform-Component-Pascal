(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass RotationAnimation extends IndexedAnimation implements RotationAnimationInterface*)
TYPE
  RotationAnimation* = POINTER TO RotationAnimationDesc;
  RotationAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_frameUtil*: Object;
    f_directionUtil*: Object;
    f_angleInfo*: Object;
    f_circularIndexUtil*: Object;
  END;
VAR
  RotationAnimation__sinit: BOOLEAN;
PROCEDURE RotationAnimation__clinit*();
BEGIN
    IF RotationAnimation__sinit THEN RETURN END;
    RotationAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RotationAnimation__clinit;
PROCEDURE RotationAnimation__initFields*(this: RotationAnimation);
BEGIN
    this.f_frameUtil := FrameUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directionUtil := DirectionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RotationAnimation__initFields;
PROCEDURE RotationAnimation__init_3__pOOO*(this: RotationAnimation; l_angleInfo: Object; l_circularIndexUtil: Object; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        RotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_angleInfo := l_angleInfo;
        this.f_circularIndexUtil := l_circularIndexUtil;
END RotationAnimation__init_3__pOOO;
PROCEDURE RotationAnimation__new_3__pOOO*(l_angleInfo: Object; l_circularIndexUtil: Object; l_animationBehavior: Object): Object;
  VAR this: RotationAnimation;
BEGIN
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RotationAnimation__init_3__pOOO(this, l_angleInfo, l_circularIndexUtil, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationAnimation__new_3__pOOO;
PROCEDURE (VAR this: RotationAnimationDesc) m_nextRotationX_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextRotationX_0__p_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_previousRotationX_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_previousRotationX_0__p_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil));
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, jm_previous_0__h__cCircularIndexUtil(this.f_circularIndexUtil));
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_nextRotationZ_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextRotationZ_0__p_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_previousRotationZ_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_previousRotationZ_0__p_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
  VAR
    l_newFrame: INTEGER;
BEGIN
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
        l_newFrame := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, l_newFrame);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_setFrameByDirection_1__pO_rV*(l_direction: Object), EXTENSIBLE;
  VAR
    l_angle: Object;
BEGIN
        l_angle := jm_getFrameAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        RotationAnimation__u_adjustFrameToAngle_1__hO(this.jself, l_angle);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrameByDirection_1__pO_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_setFrameToAngle_1__pO_rV*(l_angle: Object), EXTENSIBLE;
BEGIN
        RotationAnimation__u_adjustFrameToAngle_1__hO(this.jself, l_angle);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrameToAngle_1__pO_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_adjustFrameToAngle_1__pO_rV*(l_angle: Object), EXTENSIBLE;
BEGIN
        RotationAnimation__u_adjustFrame_1__hI(this.jself, jm_getValue_0__h__cAngle(l_angle));
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFrameToAngle_1__pO_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_adjustFrame_1__pI_rV*(l_angle_j1: INTEGER), EXTENSIBLE;
BEGIN
        RotationAnimation__u_setFrame_1__hI(this.jself, jm_getFrameForAngle_2__hII__cFrameUtil(this.f_frameUtil, l_angle_j1, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo))));
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFrame_1__pI_rV;
PROCEDURE (VAR this: RotationAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: RotationAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSize_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: RotationAnimationDesc) m_getAngleInfoP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_angleInfo;
    RETURN NIL;
END m_getAngleInfoP_0__p_rO;
PROCEDURE (VAR this: RotationAnimationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), RotationAnimation__super_toString_0__h(this.jself)), jr_str("circularIndexUtil: ")), jm_toString_0__h__cCircularIndexUtil(this.f_circularIndexUtil)), jr_str("angleInfo: ")), jm_toString_0__h__cAngleInfo(this.f_angleInfo)));
    RETURN NIL;
END m_toString_0__p_rT;

