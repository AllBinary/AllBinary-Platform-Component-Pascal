(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageBaseRotationAnimation extends RotationAnimation*)
TYPE
  ImageBaseRotationAnimation* = POINTER TO ImageBaseRotationAnimationDesc;
  ImageBaseRotationAnimationDesc* = EXTENSIBLE RECORD (RotationAnimationDesc)
    f_image*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  ImageBaseRotationAnimation__sinit: BOOLEAN;
PROCEDURE ImageBaseRotationAnimation__clinit*();
BEGIN
    IF ImageBaseRotationAnimation__sinit THEN RETURN END;
    ImageBaseRotationAnimation__sinit := TRUE;
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageBaseRotationAnimation__clinit;
PROCEDURE ImageBaseRotationAnimation__initFields*(this: ImageBaseRotationAnimation);
BEGIN
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END ImageBaseRotationAnimation__initFields;
PROCEDURE ImageBaseRotationAnimation__init_4__pOOIO*(this: ImageBaseRotationAnimation; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object);
BEGIN
        RotationAnimation__init_3__hOOO(this, l_angleInfo, CircularIndexUtil__s_createInstance_1__hI(jr_idiv(l_totalAngle, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(l_angleInfo)))), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ImageBaseRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_image := l_image;
END ImageBaseRotationAnimation__init_4__pOOIO;
PROCEDURE ImageBaseRotationAnimation__new_4__pOOIO*(l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object): Object;
  VAR this: ImageBaseRotationAnimation;
BEGIN
    ImageBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageBaseRotationAnimation__init_4__pOOIO(this, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageBaseRotationAnimation__new_4__pOOIO;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ImageBaseRotationAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOIII__cGraphics(l_graphics, this.f_image, l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_getImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_image;
    RETURN NIL;
END m_getImage_0__p_rO;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getWidth_0__h__cImage(this.f_image);
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getHeight_0__h__cImage(this.f_image);
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_disposeImage_1__hO__cDisposalUtil(DisposalUtil__s_getInstance_0__h(), this.f_image);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: ImageBaseRotationAnimationDesc) m_finalize_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_disposeImage_1__hO__cDisposalUtil(DisposalUtil__s_getInstance_0__h(), this.f_image);
        IF jr_exc # NIL THEN RETURN END;
END m_finalize_0__p_rV;

