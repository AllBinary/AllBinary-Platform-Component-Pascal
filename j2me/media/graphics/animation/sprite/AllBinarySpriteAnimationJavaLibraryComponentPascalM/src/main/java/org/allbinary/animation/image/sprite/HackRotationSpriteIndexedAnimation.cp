(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass HackRotationSpriteIndexedAnimation extends RotationAnimation*)
TYPE
  HackRotationSpriteIndexedAnimation* = POINTER TO HackRotationSpriteIndexedAnimationDesc;
  HackRotationSpriteIndexedAnimationDesc* = EXTENSIBLE RECORD (RotationAnimationDesc)
    f_sprite*: Object;
    f_image*: Object;
  END;
VAR
  HackRotationSpriteIndexedAnimation__sinit: BOOLEAN;
PROCEDURE HackRotationSpriteIndexedAnimation__clinit*();
BEGIN
    IF HackRotationSpriteIndexedAnimation__sinit THEN RETURN END;
    HackRotationSpriteIndexedAnimation__sinit := TRUE;
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HackRotationSpriteIndexedAnimation__clinit;
PROCEDURE HackRotationSpriteIndexedAnimation__initFields*(this: HackRotationSpriteIndexedAnimation);
BEGIN
END HackRotationSpriteIndexedAnimation__initFields;
PROCEDURE HackRotationSpriteIndexedAnimation__init_4__pOOOO*(this: HackRotationSpriteIndexedAnimation; l_sprite: Object; l_image: Object; l_angleInfo: Object; l_animationBehavior: Object);
BEGIN
        RotationAnimation__init_3__hOOO(this, l_angleInfo, CircularIndexUtil__s_createInstance_1__hI(jr_idiv(360, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(l_angleInfo)))), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        HackRotationSpriteIndexedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_sprite := l_sprite;
        this.f_image := l_image;
END HackRotationSpriteIndexedAnimation__init_4__pOOOO;
PROCEDURE HackRotationSpriteIndexedAnimation__new_4__pOOOO*(l_sprite: Object; l_image: Object; l_angleInfo: Object; l_animationBehavior: Object): Object;
  VAR this: HackRotationSpriteIndexedAnimation;
BEGIN
    HackRotationSpriteIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HackRotationSpriteIndexedAnimation__init_4__pOOOO(this, l_sprite, l_image, l_angleInfo, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HackRotationSpriteIndexedAnimation__new_4__pOOOO;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN HackRotationSpriteIndexedAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_paintFrame_4__pOIII_rV*(l_g: Object; l_frame: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        HackRotationSpriteIndexedAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
        HackRotationSpriteIndexedAnimation__u_paintXY_3__hOII(this.jself, l_g, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintFrame_4__pOIII_rV;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_paintXY_3__pOII_rV*(l_g: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setPosition_2__hII__cSprite(this.f_sprite, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        HackRotationSpriteIndexedAnimation__u_paint_1__hO(this.jself, l_g);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_paint_1__pO_rV*(l_g: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cSprite(this.f_sprite, l_g);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_nextFrame_0__h__cSprite(this.f_sprite);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_prevFrame_0__h__cSprite(this.f_sprite);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getRawFrameCount_0__h__cSprite(this.f_sprite);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_setFrame_1__pI_rV*(l_frame: INTEGER), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cSprite(this.f_sprite, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFrame_0__h__cSprite(this.f_sprite);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: HackRotationSpriteIndexedAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;

