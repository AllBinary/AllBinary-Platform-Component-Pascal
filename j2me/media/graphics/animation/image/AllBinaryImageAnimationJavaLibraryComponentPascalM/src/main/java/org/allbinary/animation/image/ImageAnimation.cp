(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageAnimation extends IndexedAnimation*)
TYPE
  ImageAnimation* = POINTER TO ImageAnimationDesc;
  ImageAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_image*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  ImageAnimation__sinit: BOOLEAN;
PROCEDURE ImageAnimation__clinit*();
BEGIN
    IF ImageAnimation__sinit THEN RETURN END;
    ImageAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageAnimation__clinit;
PROCEDURE ImageAnimation__initFields*(this: ImageAnimation);
BEGIN
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END ImageAnimation__initFields;
PROCEDURE ImageAnimation__init_2__pOO*(this: ImageAnimation; l_image: Object; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_image := l_image;
END ImageAnimation__init_2__pOO;
PROCEDURE ImageAnimation__new_2__pOO*(l_image: Object; l_animationBehavior: Object): Object;
  VAR this: ImageAnimation;
BEGIN
    ImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageAnimation__init_2__pOO(this, l_image, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageAnimation__new_2__pOO;
PROCEDURE (VAR this: ImageAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ImageAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: ImageAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: ImageAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: ImageAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: ImageAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: ImageAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 1;
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: ImageAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: ImageAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: ImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOIII__cGraphics(l_graphics, this.f_image, l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: ImageAnimationDesc) m_getImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_image;
    RETURN NIL;
END m_getImage_0__p_rO;
PROCEDURE (VAR this: ImageAnimationDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_disposeImage_1__hO__cDisposalUtil(DisposalUtil__s_getInstance_0__h(), this.f_image);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: ImageAnimationDesc) m_finalize_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_disposeImage_1__hO__cDisposalUtil(DisposalUtil__s_getInstance_0__h(), this.f_image);
        IF jr_exc # NIL THEN RETURN END;
END m_finalize_0__p_rV;

