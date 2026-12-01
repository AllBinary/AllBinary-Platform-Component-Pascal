(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass TweenedImageAnimation extends IndexedAnimation*)
TYPE
  TweenedImageAnimation* = POINTER TO TweenedImageAnimationDesc;
  TweenedImageAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_image*: Object;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
    f_totalFrames*: INTEGER;
    f_circularIndexUtil*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  TweenedImageAnimation__sinit: BOOLEAN;
PROCEDURE TweenedImageAnimation__clinit*();
BEGIN
    IF TweenedImageAnimation__sinit THEN RETURN END;
    TweenedImageAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TweenedImageAnimation__clinit;
PROCEDURE TweenedImageAnimation__initFields*(this: TweenedImageAnimation);
BEGIN
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END TweenedImageAnimation__initFields;
PROCEDURE TweenedImageAnimation__init_5__pOIIIO*(this: TweenedImageAnimation; l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_totalFrames: INTEGER; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        TweenedImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_image := l_image;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
        this.f_totalFrames := l_totalFrames;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(this.f_totalFrames);
        IF jr_exc # NIL THEN RETURN END;
END TweenedImageAnimation__init_5__pOIIIO;
PROCEDURE TweenedImageAnimation__new_5__pOIIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_totalFrames: INTEGER; l_animationBehavior: Object): Object;
  VAR this: TweenedImageAnimation;
BEGIN
    TweenedImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TweenedImageAnimation__init_5__pOIIIO(this, l_image, l_dx, l_dy, l_totalFrames, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TweenedImageAnimation__new_5__pOIIIO;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN TweenedImageAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previous_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalFrames;
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_frame: INTEGER;
    l_currentX: INTEGER;
    l_currentY: INTEGER;
BEGIN
        l_frame := TweenedImageAnimation__u_getFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_currentX := (this.f_dx * l_frame);
        IF jr_exc # NIL THEN RETURN END;
        l_currentY := (this.f_dy * l_frame);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawImage_4__hOIII__cGraphics(l_graphics, this.f_image, (l_x + l_currentX), (l_y + l_currentY), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_disposeImage_1__hO__cDisposalUtil(DisposalUtil__s_getInstance_0__h(), this.f_image);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: TweenedImageAnimationDesc) m_finalize_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_disposeImage_1__hO__cDisposalUtil(DisposalUtil__s_getInstance_0__h(), this.f_image);
        IF jr_exc # NIL THEN RETURN END;
END m_finalize_0__p_rV;

