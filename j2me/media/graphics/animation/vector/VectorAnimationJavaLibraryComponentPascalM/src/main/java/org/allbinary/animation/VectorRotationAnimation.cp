(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorRotationAnimation extends VectorBaseRotationAnimation*)
TYPE
  VectorRotationAnimation* = POINTER TO VectorRotationAnimationDesc;
  VectorRotationAnimationDesc* = EXTENSIBLE RECORD (VectorBaseRotationAnimationDesc)
  END;
VAR
  VectorRotationAnimation__sinit: BOOLEAN;
PROCEDURE VectorRotationAnimation__clinit*();
BEGIN
    IF VectorRotationAnimation__sinit THEN RETURN END;
    VectorRotationAnimation__sinit := TRUE;
    VectorBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorRotationAnimation__clinit;
PROCEDURE VectorRotationAnimation__initFields*(this: VectorRotationAnimation);
BEGIN
END VectorRotationAnimation__initFields;
PROCEDURE VectorRotationAnimation__init_3__pAI3OO*(this: VectorRotationAnimation; l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehavior: Object);
BEGIN
        VectorBaseRotationAnimation__init_4__hOAI3OO(this, AngleInfo__s_getInstance_1__hI(jr_i16((jr_idiv(jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jr_alen(l_currentPoints))))), l_currentPoints, l_basicColor, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        VectorRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, VectorRotationAnimation__u_getFrame_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
END VectorRotationAnimation__init_3__pAI3OO;
PROCEDURE VectorRotationAnimation__new_3__pAI3OO*(l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehavior: Object): Object;
  VAR this: VectorRotationAnimation;
BEGIN
    VectorRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorRotationAnimation__init_3__pAI3OO(this, l_currentPoints, l_basicColor, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorRotationAnimation__new_3__pAI3OO;
PROCEDURE (VAR this: VectorRotationAnimationDesc) m_setFrameByDirection_1__pO_rV*(l_direction: Object), EXTENSIBLE;
  VAR
    l_angle: Object;
BEGIN
        l_angle := jm_getFrameAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        VectorRotationAnimation__u_adjustFrameToAngle_1__hO(this.jself, l_angle);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrameByDirection_1__pO_rV;
PROCEDURE (VAR this: VectorRotationAnimationDesc) m_setFrameToAngle_1__pO_rV*(l_angle: Object), EXTENSIBLE;
BEGIN
        VectorRotationAnimation__u_adjustFrameToAngle_1__hO(this.jself, l_angle);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrameToAngle_1__pO_rV;
PROCEDURE (VAR this: VectorRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        VectorRotationAnimation__super_setFrame_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, VectorRotationAnimation__u_getFrame_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: VectorRotationAnimationDesc) m_adjustFrame_1__pI_rV*(l_newAngle: INTEGER), EXTENSIBLE;
BEGIN
        VectorRotationAnimation__u_setFrame_1__hI(this.jself, jm_getFrameForAngle_2__hII__cFrameUtil(this.f_frameUtil, l_newAngle, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo))));
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFrame_1__pI_rV;
PROCEDURE (VAR this: VectorRotationAnimationDesc) m_adjustFrameToAngle_1__pO_rV*(l_newAngle_j1: Object), EXTENSIBLE;
BEGIN
        VectorRotationAnimation__u_adjustFrame_1__hI(this.jself, jm_getValue_0__h__cAngle(l_newAngle_j1));
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFrameToAngle_1__pO_rV;

