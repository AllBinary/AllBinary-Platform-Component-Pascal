(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass BottomToTopImageAnimation extends ImageSegmentAnimation*)
TYPE
  BottomToTopImageAnimation* = POINTER TO BottomToTopImageAnimationDesc;
  BottomToTopImageAnimationDesc* = EXTENSIBLE RECORD (ImageSegmentAnimationDesc)
    f_startHeight*: INTEGER;
    f_currentHeight*: INTEGER;
    f_anchor*: INTEGER;
  END;
VAR
  BottomToTopImageAnimation__sinit: BOOLEAN;
PROCEDURE BottomToTopImageAnimation__clinit*();
BEGIN
    IF BottomToTopImageAnimation__sinit THEN RETURN END;
    BottomToTopImageAnimation__sinit := TRUE;
    ImageSegmentAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BottomToTopImageAnimation__clinit;
PROCEDURE BottomToTopImageAnimation__initFields*(this: BottomToTopImageAnimation);
BEGIN
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END BottomToTopImageAnimation__initFields;
PROCEDURE BottomToTopImageAnimation__init_2__pOO*(this: BottomToTopImageAnimation; l_image: Object; l_animationBehavior: Object);
BEGIN
        ImageSegmentAnimation__init_3__hOAIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        BottomToTopImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        BottomToTopImageAnimation__u_setFrame_1__hI(this, (BottomToTopImageAnimation__u_getSize_0__h(this) - 1));
        IF jr_exc # NIL THEN RETURN END;
END BottomToTopImageAnimation__init_2__pOO;
PROCEDURE BottomToTopImageAnimation__new_2__pOO*(l_image: Object; l_animationBehavior: Object): Object;
  VAR this: BottomToTopImageAnimation;
BEGIN
    BottomToTopImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BottomToTopImageAnimation__init_2__pOO(this, l_image, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BottomToTopImageAnimation__new_2__pOO;
PROCEDURE (VAR this: BottomToTopImageAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        BottomToTopImageAnimation__super_previousFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        BottomToTopImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: BottomToTopImageAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        BottomToTopImageAnimation__super_nextFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        BottomToTopImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: BottomToTopImageAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        BottomToTopImageAnimation__super_setFrame_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
        BottomToTopImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: BottomToTopImageAnimationDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_startHeight := jr_idiv((BottomToTopImageAnimation__u_getDrawHeight_0__h(this.jself) * BottomToTopImageAnimation__u_getFrame_0__h(this.jself)), BottomToTopImageAnimation__u_getSize_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentHeight := (BottomToTopImageAnimation__u_getDrawHeight_0__h(this.jself) - this.f_startHeight);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: BottomToTopImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawRegion_9__hOIIIIIIII__cGraphics(l_graphics, BottomToTopImageAnimation__u_getImage_0__h(this.jself), BottomToTopImageAnimation__u_getStartX_0__h(this.jself), this.f_startHeight, BottomToTopImageAnimation__u_getDrawWidth_0__h(this.jself), this.f_currentHeight, Sprite__sget_TRANS_NONE(), l_x, (l_y + this.f_startHeight), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

