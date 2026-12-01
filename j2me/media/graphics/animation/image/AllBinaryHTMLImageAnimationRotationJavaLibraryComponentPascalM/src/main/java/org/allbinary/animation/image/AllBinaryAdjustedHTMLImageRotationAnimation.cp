(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryAdjustedHTMLImageRotationAnimation extends AllBinaryHTMLImageRotationAnimation*)
TYPE
  AllBinaryAdjustedHTMLImageRotationAnimation* = POINTER TO AllBinaryAdjustedHTMLImageRotationAnimationDesc;
  AllBinaryAdjustedHTMLImageRotationAnimationDesc* = EXTENSIBLE RECORD (AllBinaryHTMLImageRotationAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AllBinaryAdjustedHTMLImageRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinaryAdjustedHTMLImageRotationAnimation__clinit*();
BEGIN
    IF AllBinaryAdjustedHTMLImageRotationAnimation__sinit THEN RETURN END;
    AllBinaryAdjustedHTMLImageRotationAnimation__sinit := TRUE;
    AllBinaryHTMLImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryAdjustedHTMLImageRotationAnimation__clinit;
PROCEDURE AllBinaryAdjustedHTMLImageRotationAnimation__initFields*(this: AllBinaryAdjustedHTMLImageRotationAnimation);
BEGIN
END AllBinaryAdjustedHTMLImageRotationAnimation__initFields;
PROCEDURE AllBinaryAdjustedHTMLImageRotationAnimation__init_7__pOOOIIIO*(this: AllBinaryAdjustedHTMLImageRotationAnimation; l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        AllBinaryHTMLImageRotationAnimation__init_5__hOOOIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAdjustedHTMLImageRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAdjustedHTMLImageRotationAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryAdjustedHTMLImageRotationAnimation__init_7__pOOOIIIO;
PROCEDURE AllBinaryAdjustedHTMLImageRotationAnimation__new_7__pOOOIIIO*(l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AllBinaryAdjustedHTMLImageRotationAnimation;
BEGIN
    AllBinaryAdjustedHTMLImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryAdjustedHTMLImageRotationAnimation__init_7__pOOOIIIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryAdjustedHTMLImageRotationAnimation__new_7__pOOOIIIO;
PROCEDURE (VAR this: AllBinaryAdjustedHTMLImageRotationAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AllBinaryAdjustedHTMLImageRotationAnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: AllBinaryAdjustedHTMLImageRotationAnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: AllBinaryAdjustedHTMLImageRotationAnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: AllBinaryAdjustedHTMLImageRotationAnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;
PROCEDURE (VAR this: AllBinaryAdjustedHTMLImageRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryAdjustedHTMLImageRotationAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

