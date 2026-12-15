(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass CompoundRotationAnimation extends RotationAnimation implements CompoundAnimationInterface*)
TYPE
  CompoundRotationAnimation* = POINTER TO CompoundRotationAnimationDesc;
  CompoundRotationAnimationDesc* = EXTENSIBLE RECORD (RotationAnimationDesc)
    f_animationInterfaceArray*: JObjArray;
  END;
VAR
  CompoundRotationAnimation__sinit: BOOLEAN;
PROCEDURE CompoundRotationAnimation__clinit*();
BEGIN
    IF CompoundRotationAnimation__sinit THEN RETURN END;
    CompoundRotationAnimation__sinit := TRUE;
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompoundRotationAnimation__clinit;
PROCEDURE CompoundRotationAnimation__initFields*(this: CompoundRotationAnimation);
BEGIN
END CompoundRotationAnimation__initFields;
PROCEDURE CompoundRotationAnimation__init_2__pAOO*(this: CompoundRotationAnimation; l_animationInterfaceArray: JObjArray; l_animationBehavior: Object);
BEGIN
        RotationAnimation__init_3__hOOO(this, AngleInfo__s_getInstance_1__hI(jgetf_QUARTER_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h())), CircularIndexUtil__s_createInstance_1__hI(4), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        CompoundRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterfaceArray := l_animationInterfaceArray;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(jr_alen(this.f_animationInterfaceArray));
        IF jr_exc # NIL THEN RETURN END;
END CompoundRotationAnimation__init_2__pAOO;
PROCEDURE CompoundRotationAnimation__new_2__pAOO*(l_animationInterfaceArray: JObjArray; l_animationBehavior: Object): Object;
  VAR this: CompoundRotationAnimation;
BEGIN
    CompoundRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundRotationAnimation__init_2__pAOO(this, l_animationInterfaceArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundRotationAnimation__new_2__pAOO;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFrame_0__h__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getAnimationSize_0__h__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSize_0__h__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previousFrame_0__h__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_nextFrame_0__h__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previousRotation_0__h__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_nextRotation_0__h__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintThreedXYZ_4__hOIII__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_graphics, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreedXYZ_4__pOIII_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_getCurrentAnimation_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)];
    RETURN NIL;
END m_getCurrentAnimation_0__p_rO;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_nextAnimation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_frame: INTEGER;
BEGIN
        l_frame := CompoundRotationAnimation__u_getFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        CompoundRotationAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_nextAnimation_0__p_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_previousAnimation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_frame: INTEGER;
BEGIN
        l_frame := CompoundRotationAnimation__u_getFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_previous_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        CompoundRotationAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_previousAnimation_0__p_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_setAnimation_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
  VAR
    l_frame: INTEGER;
BEGIN
        l_frame := CompoundRotationAnimation__u_getFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
        CompoundRotationAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_setAnimation_1__pI_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_setFrameByDirection_1__pO_rV*(l_direction: Object), EXTENSIBLE;
BEGIN
        jm_setFrameByDirection_1__hO__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_direction);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrameByDirection_1__pO_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_setFrameToAngle_1__pO_rV*(l_angle: Object), EXTENSIBLE;
BEGIN
        jm_setFrameToAngle_1__hO__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_angle);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrameToAngle_1__pO_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_adjustFrameToAngle_1__pO_rV*(l_newAngle: Object), EXTENSIBLE;
BEGIN
        CompoundRotationAnimation__u_adjustFrame_1__hI(this.jself, jm_getValue_0__h__cAngle(l_newAngle));
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFrameToAngle_1__pO_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_adjustFrame_1__pI_rV*(l_angle_j1: INTEGER), EXTENSIBLE;
BEGIN
        jm_adjustFrame_1__hI__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_angle_j1);
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFrame_1__pI_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_getAngleInfoP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getAngleInfoP_0__h__cRotationAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
    RETURN NIL;
END m_getAngleInfoP_0__p_rO;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_getAnimationInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterfaceArray;
    RETURN NIL;
END m_getAnimationInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_setAnimationInterfaceArray_1__pAO_rV*(l_animationInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_animationInterfaceArray := l_animationInterfaceArray;
END m_setAnimationInterfaceArray_1__pAO_rV;
PROCEDURE (VAR this: CompoundRotationAnimationDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_set_1__hO__cRotationAnimation(this.f_animationInterfaceArray.a[l_index], l_gl);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;

