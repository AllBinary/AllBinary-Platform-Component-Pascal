(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass RightToLeftImageAnimation extends ImageSegmentAnimation*)
TYPE
  RightToLeftImageAnimation* = POINTER TO RightToLeftImageAnimationDesc;
  RightToLeftImageAnimationDesc* = EXTENSIBLE RECORD (ImageSegmentAnimationDesc)
    f_startWidth*: INTEGER;
    f_currentWidth*: INTEGER;
    f_anchor*: INTEGER;
  END;
VAR
  RightToLeftImageAnimation__sinit: BOOLEAN;
PROCEDURE RightToLeftImageAnimation__clinit*();
BEGIN
    IF RightToLeftImageAnimation__sinit THEN RETURN END;
    RightToLeftImageAnimation__sinit := TRUE;
    ImageSegmentAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RightToLeftImageAnimation__clinit;
PROCEDURE RightToLeftImageAnimation__initFields*(this: RightToLeftImageAnimation);
BEGIN
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END RightToLeftImageAnimation__initFields;
PROCEDURE RightToLeftImageAnimation__init_2__pOO*(this: RightToLeftImageAnimation; l_image: Object; l_animationBehavior: Object);
BEGIN
        ImageSegmentAnimation__init_3__hOAIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        RightToLeftImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        RightToLeftImageAnimation__u_setFrame_1__hI(this, (RightToLeftImageAnimation__u_getSize_0__h(this) - 1));
        IF jr_exc # NIL THEN RETURN END;
END RightToLeftImageAnimation__init_2__pOO;
PROCEDURE RightToLeftImageAnimation__new_2__pOO*(l_image: Object; l_animationBehavior: Object): Object;
  VAR this: RightToLeftImageAnimation;
BEGIN
    RightToLeftImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RightToLeftImageAnimation__init_2__pOO(this, l_image, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RightToLeftImageAnimation__new_2__pOO;
PROCEDURE (VAR this: RightToLeftImageAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        RightToLeftImageAnimation__super_previousFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        RightToLeftImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: RightToLeftImageAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        RightToLeftImageAnimation__super_nextFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        RightToLeftImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: RightToLeftImageAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        RightToLeftImageAnimation__super_setFrame_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
        RightToLeftImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: RightToLeftImageAnimationDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_startWidth := jr_idiv((RightToLeftImageAnimation__u_getDrawWidth_0__h(this.jself) * RightToLeftImageAnimation__u_getFrame_0__h(this.jself)), RightToLeftImageAnimation__u_getSize_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentWidth := (RightToLeftImageAnimation__u_getDrawWidth_0__h(this.jself) - this.f_startWidth);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: RightToLeftImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawRegion_9__hOIIIIIIII__cGraphics(l_graphics, RightToLeftImageAnimation__u_getImage_0__h(this.jself), this.f_startWidth, RightToLeftImageAnimation__u_getStartY_0__h(this.jself), this.f_currentWidth, RightToLeftImageAnimation__u_getDrawHeight_0__h(this.jself), Sprite__sget_TRANS_NONE(), (l_x + this.f_startWidth), l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

