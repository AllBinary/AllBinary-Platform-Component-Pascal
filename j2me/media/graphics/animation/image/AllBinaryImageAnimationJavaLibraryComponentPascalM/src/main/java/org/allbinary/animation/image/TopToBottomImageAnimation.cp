(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass TopToBottomImageAnimation extends ImageSegmentAnimation*)
TYPE
  TopToBottomImageAnimation* = POINTER TO TopToBottomImageAnimationDesc;
  TopToBottomImageAnimationDesc* = EXTENSIBLE RECORD (ImageSegmentAnimationDesc)
    f_currentHeight*: INTEGER;
    f_anchor*: INTEGER;
  END;
VAR
  TopToBottomImageAnimation__sinit: BOOLEAN;
PROCEDURE TopToBottomImageAnimation__clinit*();
BEGIN
    IF TopToBottomImageAnimation__sinit THEN RETURN END;
    TopToBottomImageAnimation__sinit := TRUE;
    ImageSegmentAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TopToBottomImageAnimation__clinit;
PROCEDURE TopToBottomImageAnimation__initFields*(this: TopToBottomImageAnimation);
BEGIN
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END TopToBottomImageAnimation__initFields;
PROCEDURE TopToBottomImageAnimation__init_3__pOAIO*(this: TopToBottomImageAnimation; l_image: Object; l_sequenceArray: JIntArray; l_animationBehavior: Object);
BEGIN
        ImageSegmentAnimation__init_3__hOAIO(this, l_image, l_sequenceArray, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        TopToBottomImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentHeight := 0;
        IF (jr_elemIntArray(TopToBottomImageAnimation__u_getSequence_0__h(this), 0) = (-1)) THEN
            TopToBottomImageAnimation__u_setFrame_1__hI(this, (TopToBottomImageAnimation__u_getSize_0__h(this) - 1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TopToBottomImageAnimation__init_3__pOAIO;
PROCEDURE TopToBottomImageAnimation__new_3__pOAIO*(l_image: Object; l_sequenceArray: JIntArray; l_animationBehavior: Object): Object;
  VAR this: TopToBottomImageAnimation;
BEGIN
    TopToBottomImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TopToBottomImageAnimation__init_3__pOAIO(this, l_image, l_sequenceArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TopToBottomImageAnimation__new_3__pOAIO;
PROCEDURE (VAR this: TopToBottomImageAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jr_elemIntArray(TopToBottomImageAnimation__u_getSequence_0__h(this.jself), 0) = (-1)) THEN
            TopToBottomImageAnimation__super_previousFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            TopToBottomImageAnimation__super_nextFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TopToBottomImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: TopToBottomImageAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jr_elemIntArray(TopToBottomImageAnimation__u_getSequence_0__h(this.jself), 0) = (-1)) THEN
            TopToBottomImageAnimation__super_nextFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            TopToBottomImageAnimation__super_previousFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TopToBottomImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: TopToBottomImageAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        TopToBottomImageAnimation__super_setFrame_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
        TopToBottomImageAnimation__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: TopToBottomImageAnimationDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_currentHeight := jr_idiv((TopToBottomImageAnimation__u_getDrawHeight_0__h(this.jself) * TopToBottomImageAnimation__u_getFrame_0__h(this.jself)), TopToBottomImageAnimation__u_getSize_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: TopToBottomImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawRegion_9__hOIIIIIIII__cGraphics(l_graphics, TopToBottomImageAnimation__u_getImage_0__h(this.jself), TopToBottomImageAnimation__u_getStartX_0__h(this.jself), TopToBottomImageAnimation__u_getStartY_0__h(this.jself), TopToBottomImageAnimation__u_getDrawWidth_0__h(this.jself), this.f_currentHeight, Sprite__sget_TRANS_NONE(), l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

