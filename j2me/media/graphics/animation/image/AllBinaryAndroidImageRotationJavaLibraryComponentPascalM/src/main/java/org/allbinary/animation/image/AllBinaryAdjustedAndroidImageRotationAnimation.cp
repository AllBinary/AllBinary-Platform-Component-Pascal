(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryAdjustedAndroidImageRotationAnimation extends AllBinaryFlickerAndroidImageRotationAnimation*)
TYPE
  AllBinaryAdjustedAndroidImageRotationAnimation* = POINTER TO AllBinaryAdjustedAndroidImageRotationAnimationDesc;
  AllBinaryAdjustedAndroidImageRotationAnimationDesc* = EXTENSIBLE RECORD (AllBinaryFlickerAndroidImageRotationAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AllBinaryAdjustedAndroidImageRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinaryAdjustedAndroidImageRotationAnimation__clinit*();
BEGIN
    IF AllBinaryAdjustedAndroidImageRotationAnimation__sinit THEN RETURN END;
    AllBinaryAdjustedAndroidImageRotationAnimation__sinit := TRUE;
    AllBinaryFlickerAndroidImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryAdjustedAndroidImageRotationAnimation__clinit;
PROCEDURE AllBinaryAdjustedAndroidImageRotationAnimation__initFields*(this: AllBinaryAdjustedAndroidImageRotationAnimation);
BEGIN
END AllBinaryAdjustedAndroidImageRotationAnimation__initFields;
PROCEDURE AllBinaryAdjustedAndroidImageRotationAnimation__init_7__pOOOIIIO*(this: AllBinaryAdjustedAndroidImageRotationAnimation; l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        AllBinaryFlickerAndroidImageRotationAnimation__init_5__hOOOIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAdjustedAndroidImageRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAdjustedAndroidImageRotationAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryAdjustedAndroidImageRotationAnimation__init_7__pOOOIIIO;
PROCEDURE AllBinaryAdjustedAndroidImageRotationAnimation__new_7__pOOOIIIO*(l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AllBinaryAdjustedAndroidImageRotationAnimation;
BEGIN
    AllBinaryAdjustedAndroidImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryAdjustedAndroidImageRotationAnimation__init_7__pOOOIIIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryAdjustedAndroidImageRotationAnimation__new_7__pOOOIIIO;
PROCEDURE (VAR this: AllBinaryAdjustedAndroidImageRotationAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AllBinaryAdjustedAndroidImageRotationAnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: AllBinaryAdjustedAndroidImageRotationAnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: AllBinaryAdjustedAndroidImageRotationAnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: AllBinaryAdjustedAndroidImageRotationAnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;
PROCEDURE (VAR this: AllBinaryAdjustedAndroidImageRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryAdjustedAndroidImageRotationAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

