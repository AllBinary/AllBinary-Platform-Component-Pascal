(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass AllBinarySpriteRotationAnimation extends HackRotationSpriteIndexedAnimation*)
TYPE
  AllBinarySpriteRotationAnimation* = POINTER TO AllBinarySpriteRotationAnimationDesc;
  AllBinarySpriteRotationAnimationDesc* = EXTENSIBLE RECORD (HackRotationSpriteIndexedAnimationDesc)
  END;
VAR
  AllBinarySpriteRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinarySpriteRotationAnimation__clinit*();
BEGIN
    IF AllBinarySpriteRotationAnimation__sinit THEN RETURN END;
    AllBinarySpriteRotationAnimation__sinit := TRUE;
    HackRotationSpriteIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinarySpriteRotationAnimation__clinit;
PROCEDURE AllBinarySpriteRotationAnimation__initFields*(this: AllBinarySpriteRotationAnimation);
BEGIN
END AllBinarySpriteRotationAnimation__initFields;
PROCEDURE AllBinarySpriteRotationAnimation__init_3__pOOO*(this: AllBinarySpriteRotationAnimation; l_sprite: Object; l_image: Object; l_animationBehavior: Object);
BEGIN
        HackRotationSpriteIndexedAnimation__init_4__hOOOO(this, l_sprite, l_image, AngleInfo__s_getInstance_1__hI(jr_i16((jr_idiv(jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getRawFrameCount_0__h__cSprite(l_sprite))))), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinarySpriteRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, jm_getFrame_0__h__cSprite(this.f_sprite));
        IF jr_exc # NIL THEN RETURN END;
END AllBinarySpriteRotationAnimation__init_3__pOOO;
PROCEDURE AllBinarySpriteRotationAnimation__new_3__pOOO*(l_sprite: Object; l_image: Object; l_animationBehavior: Object): Object;
  VAR this: AllBinarySpriteRotationAnimation;
BEGIN
    AllBinarySpriteRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinarySpriteRotationAnimation__init_3__pOOO(this, l_sprite, l_image, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinarySpriteRotationAnimation__new_3__pOOO;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_nextFrame_0__h__cSprite(this.f_sprite);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, jm_getFrame_0__h__cSprite(this.f_sprite));
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_prevFrame_0__h__cSprite(this.f_sprite);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, jm_getFrame_0__h__cSprite(this.f_sprite));
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationDesc) m_setFrameByDirection_1__pO_rV*(l_direction: Object), EXTENSIBLE;
  VAR
    l_angle: Object;
BEGIN
        l_angle := jm_getFrameAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        AllBinarySpriteRotationAnimation__u_adjustFrameToAngle_1__hO(this.jself, l_angle);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrameByDirection_1__pO_rV;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationDesc) m_setFrameToAngle_1__pO_rV*(l_angle: Object), EXTENSIBLE;
BEGIN
        AllBinarySpriteRotationAnimation__u_adjustFrameToAngle_1__hO(this.jself, l_angle);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrameToAngle_1__pO_rV;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cSprite(this.f_sprite, l_index);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, AllBinarySpriteRotationAnimation__u_getFrame_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationDesc) m_adjustFrameToAngle_1__pO_rV*(l_angle: Object), EXTENSIBLE;
BEGIN
        AllBinarySpriteRotationAnimation__u_adjustFrame_1__hI(this.jself, jm_getValue_0__h__cAngle(l_angle));
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFrameToAngle_1__pO_rV;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationDesc) m_adjustFrame_1__pI_rV*(l_angle_j1: INTEGER), EXTENSIBLE;
BEGIN
        AllBinarySpriteRotationAnimation__u_setFrame_1__hI(this.jself, jm_getFrameForAngle_2__hII__cFrameUtil(this.f_frameUtil, l_angle_j1, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo))));
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFrame_1__pI_rV;

