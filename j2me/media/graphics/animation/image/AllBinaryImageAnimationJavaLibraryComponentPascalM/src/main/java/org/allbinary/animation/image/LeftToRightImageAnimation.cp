(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass LeftToRightImageAnimation extends ImageSegmentAnimation*)
TYPE
  LeftToRightImageAnimation* = POINTER TO LeftToRightImageAnimationDesc;
  LeftToRightImageAnimationDesc* = EXTENSIBLE RECORD (ImageSegmentAnimationDesc)
    f_currentWidth*: INTEGER;
    f_anchor*: INTEGER;
  END;
VAR
  LeftToRightImageAnimation__sinit: BOOLEAN;
PROCEDURE LeftToRightImageAnimation__clinit*();
BEGIN
    IF LeftToRightImageAnimation__sinit THEN RETURN END;
    LeftToRightImageAnimation__sinit := TRUE;
    ImageSegmentAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LeftToRightImageAnimation__clinit;
PROCEDURE LeftToRightImageAnimation__initFields*(this: LeftToRightImageAnimation);
BEGIN
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END LeftToRightImageAnimation__initFields;
PROCEDURE LeftToRightImageAnimation__init_3__pOAIO*(this: LeftToRightImageAnimation; l_image: Object; l_sequenceArray: JIntArray; l_animationBehavior: Object);
BEGIN
        ImageSegmentAnimation__init_3__hOAIO(this, l_image, l_sequenceArray, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        LeftToRightImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentWidth := 0;
        IF (jr_elemIntArray(LeftToRightImageAnimation__u_getSequence_0__h(this), 0) = (-1)) THEN
            LeftToRightImageAnimation__u_setFrame_1__hI(this, (LeftToRightImageAnimation__u_getSize_0__h(this) - 1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END LeftToRightImageAnimation__init_3__pOAIO;
PROCEDURE LeftToRightImageAnimation__new_3__pOAIO*(l_image: Object; l_sequenceArray: JIntArray; l_animationBehavior: Object): Object;
  VAR this: LeftToRightImageAnimation;
BEGIN
    LeftToRightImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LeftToRightImageAnimation__init_3__pOAIO(this, l_image, l_sequenceArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LeftToRightImageAnimation__new_3__pOAIO;
PROCEDURE (VAR this: LeftToRightImageAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jr_elemIntArray(LeftToRightImageAnimation__u_getSequence_0__h(this.jself), 0) = (-1)) THEN
            LeftToRightImageAnimation__super_previousFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            LeftToRightImageAnimation__super_nextFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        LeftToRightImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: LeftToRightImageAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jr_elemIntArray(LeftToRightImageAnimation__u_getSequence_0__h(this.jself), 0) = (-1)) THEN
            LeftToRightImageAnimation__super_nextFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            LeftToRightImageAnimation__super_previousFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        LeftToRightImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: LeftToRightImageAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        LeftToRightImageAnimation__super_setFrame_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
        LeftToRightImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: LeftToRightImageAnimationDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_currentWidth := jr_idiv((LeftToRightImageAnimation__u_getDrawWidth_0__h(this.jself) * LeftToRightImageAnimation__u_getFrame_0__h(this.jself)), LeftToRightImageAnimation__u_getSize_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: LeftToRightImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawRegion_9__hOIIIIIIII__cGraphics(l_graphics, LeftToRightImageAnimation__u_getImage_0__h(this.jself), LeftToRightImageAnimation__u_getStartX_0__h(this.jself), LeftToRightImageAnimation__u_getStartY_0__h(this.jself), this.f_currentWidth, LeftToRightImageAnimation__u_getDrawHeight_0__h(this.jself), Sprite__sget_TRANS_NONE(), l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

