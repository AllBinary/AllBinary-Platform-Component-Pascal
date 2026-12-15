(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AdjustedImageArrayRotationAnimation extends ImageArrayRotationAnimation*)
TYPE
  AdjustedImageArrayRotationAnimation* = POINTER TO AdjustedImageArrayRotationAnimationDesc;
  AdjustedImageArrayRotationAnimationDesc* = EXTENSIBLE RECORD (ImageArrayRotationAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustedImageArrayRotationAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedImageArrayRotationAnimation__clinit*();
BEGIN
    IF AdjustedImageArrayRotationAnimation__sinit THEN RETURN END;
    AdjustedImageArrayRotationAnimation__sinit := TRUE;
    ImageArrayRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedImageArrayRotationAnimation__clinit;
PROCEDURE AdjustedImageArrayRotationAnimation__initFields*(this: AdjustedImageArrayRotationAnimation);
BEGIN
END AdjustedImageArrayRotationAnimation__initFields;
PROCEDURE AdjustedImageArrayRotationAnimation__s_createAdjustedImageArrayRotationAnimationInfo_2__pOO*(l_anyType: Object; l_animationBehavior: Object): Object;
  VAR
    l_imageRotationAnimationInfo: Object;
BEGIN
    AdjustedImageArrayRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_imageRotationAnimationInfo := jcast_ImageArrayRotationAnimationInfo(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdjustedImageArrayRotationAnimation__new_6__hAOOIIIO(jm_getImageArray_0__h__cImageArrayRotationAnimationInfo(l_imageRotationAnimationInfo), jm_getAngleInfoP_0__h__cImageArrayRotationAnimationInfo(l_imageRotationAnimationInfo), jm_getTotalAngle_0__h__cImageArrayRotationAnimationInfo(l_imageRotationAnimationInfo), jm_getDx_0__h__cImageArrayRotationAnimationInfo(l_imageRotationAnimationInfo), jm_getDy_0__h__cImageArrayRotationAnimationInfo(l_imageRotationAnimationInfo), l_animationBehavior);
    RETURN NIL;
END AdjustedImageArrayRotationAnimation__s_createAdjustedImageArrayRotationAnimationInfo_2__pOO;
PROCEDURE AdjustedImageArrayRotationAnimation__s_createAnimation_4__pAOOIO*(l_imageArray: JObjArray; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object): Object;
BEGIN
    AdjustedImageArrayRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdjustedImageArrayRotationAnimation__new_6__hAOOIIIO(l_imageArray, l_angleInfo, l_totalAngle, (-(jr_ishr(jm_getWidth_0__h__cImage(l_imageArray.a[0]), 2))), (-(jr_ishr(jm_getHeight_0__h__cImage(l_imageArray.a[0]), 2))), l_animationBehavior);
    RETURN NIL;
END AdjustedImageArrayRotationAnimation__s_createAnimation_4__pAOOIO;
PROCEDURE AdjustedImageArrayRotationAnimation__init_6__pAOOIIIO*(this: AdjustedImageArrayRotationAnimation; l_imageArray: JObjArray; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageArrayRotationAnimation__init_4__hAOOIO(this, l_imageArray, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageArrayRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageArrayRotationAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AdjustedImageArrayRotationAnimation__init_6__pAOOIIIO;
PROCEDURE AdjustedImageArrayRotationAnimation__new_6__pAOOIIIO*(l_imageArray: JObjArray; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustedImageArrayRotationAnimation;
BEGIN
    AdjustedImageArrayRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedImageArrayRotationAnimation__init_6__pAOOIIIO(this, l_imageArray, l_angleInfo, l_totalAngle, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedImageArrayRotationAnimation__new_6__pAOOIIIO;
PROCEDURE (VAR this: AdjustedImageArrayRotationAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedImageArrayRotationAnimation__u_setDx_1__hI(this.jself, l_dx);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageArrayRotationAnimation__u_setDy_1__hI(this.jself, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AdjustedImageArrayRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedImageArrayRotationAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: AdjustedImageArrayRotationAnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: AdjustedImageArrayRotationAnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: AdjustedImageArrayRotationAnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: AdjustedImageArrayRotationAnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;

