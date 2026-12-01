(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryAdjustedJ2SEImageRotationAnimation extends AllBinaryJ2SEImageRotationAnimation*)
TYPE
  AllBinaryAdjustedJ2SEImageRotationAnimation* = POINTER TO AllBinaryAdjustedJ2SEImageRotationAnimationDesc;
  AllBinaryAdjustedJ2SEImageRotationAnimationDesc* = EXTENSIBLE RECORD (AllBinaryJ2SEImageRotationAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AllBinaryAdjustedJ2SEImageRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinaryAdjustedJ2SEImageRotationAnimation__clinit*();
BEGIN
    IF AllBinaryAdjustedJ2SEImageRotationAnimation__sinit THEN RETURN END;
    AllBinaryAdjustedJ2SEImageRotationAnimation__sinit := TRUE;
    AllBinaryJ2SEImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryAdjustedJ2SEImageRotationAnimation__clinit;
PROCEDURE AllBinaryAdjustedJ2SEImageRotationAnimation__initFields*(this: AllBinaryAdjustedJ2SEImageRotationAnimation);
BEGIN
END AllBinaryAdjustedJ2SEImageRotationAnimation__initFields;
PROCEDURE AllBinaryAdjustedJ2SEImageRotationAnimation__init_7__pOOOIIIO*(this: AllBinaryAdjustedJ2SEImageRotationAnimation; l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        AllBinaryJ2SEImageRotationAnimation__init_5__hOOOIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAdjustedJ2SEImageRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAdjustedJ2SEImageRotationAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryAdjustedJ2SEImageRotationAnimation__init_7__pOOOIIIO;
PROCEDURE AllBinaryAdjustedJ2SEImageRotationAnimation__new_7__pOOOIIIO*(l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AllBinaryAdjustedJ2SEImageRotationAnimation;
BEGIN
    AllBinaryAdjustedJ2SEImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryAdjustedJ2SEImageRotationAnimation__init_7__pOOOIIIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryAdjustedJ2SEImageRotationAnimation__new_7__pOOOIIIO;
PROCEDURE (VAR this: AllBinaryAdjustedJ2SEImageRotationAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AllBinaryAdjustedJ2SEImageRotationAnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: AllBinaryAdjustedJ2SEImageRotationAnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: AllBinaryAdjustedJ2SEImageRotationAnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: AllBinaryAdjustedJ2SEImageRotationAnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;
PROCEDURE (VAR this: AllBinaryAdjustedJ2SEImageRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryAdjustedJ2SEImageRotationAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

