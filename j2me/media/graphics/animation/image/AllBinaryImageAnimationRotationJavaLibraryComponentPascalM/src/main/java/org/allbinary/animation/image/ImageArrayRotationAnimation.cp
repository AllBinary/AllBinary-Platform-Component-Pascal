(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArrayRotationAnimation extends ImageArrayBaseRotationAnimation*)
TYPE
  ImageArrayRotationAnimation* = POINTER TO ImageArrayRotationAnimationDesc;
  ImageArrayRotationAnimationDesc* = EXTENSIBLE RECORD (ImageArrayBaseRotationAnimationDesc)
    f_expectedTotalFrames*: INTEGER;
  END;
VAR
  ImageArrayRotationAnimation__sinit: BOOLEAN;
PROCEDURE ImageArrayRotationAnimation__clinit*();
BEGIN
    IF ImageArrayRotationAnimation__sinit THEN RETURN END;
    ImageArrayRotationAnimation__sinit := TRUE;
    ImageArrayBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimation__clinit;
PROCEDURE ImageArrayRotationAnimation__initFields*(this: ImageArrayRotationAnimation);
BEGIN
END ImageArrayRotationAnimation__initFields;
PROCEDURE ImageArrayRotationAnimation__s_createAnimation_2__pOO*(l_anyType: Object; l_animationBehavior: Object): Object;
  VAR
    l_imageRotationAnimationInfo: Object;
BEGIN
    ImageArrayRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_imageRotationAnimationInfo := jcast_ImageArrayRotationAnimationInfo(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageArrayRotationAnimation__new_4__hAOOIO(jm_getImageArray_0__h__cImageArrayRotationAnimationInfo(l_imageRotationAnimationInfo), jm_getAngleInfoP_0__h__cImageArrayRotationAnimationInfo(l_imageRotationAnimationInfo), jm_getTotalAngle_0__h__cImageArrayRotationAnimationInfo(l_imageRotationAnimationInfo), l_animationBehavior);
    RETURN NIL;
END ImageArrayRotationAnimation__s_createAnimation_2__pOO;
PROCEDURE ImageArrayRotationAnimation__init_4__pAOOIO*(this: ImageArrayRotationAnimation; l_imageArray: JObjArray; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageArrayBaseRotationAnimation__init_3__hAOOO(this, l_imageArray, l_angleInfo, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ImageArrayRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageArrayRotationAnimation__u_initImageArray_3__hAOOI(this, l_imageArray, l_angleInfo, l_totalAngle);
        IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimation__init_4__pAOOIO;
PROCEDURE ImageArrayRotationAnimation__new_4__pAOOIO*(l_imageArray: JObjArray; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object): Object;
  VAR this: ImageArrayRotationAnimation;
BEGIN
    ImageArrayRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayRotationAnimation__init_4__pAOOIO(this, l_imageArray, l_angleInfo, l_totalAngle, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayRotationAnimation__new_4__pAOOIO;
PROCEDURE (VAR this: ImageArrayRotationAnimationDesc) m_initImageArray_3__pAOOI_rV*(l_imageArray: JObjArray; l_angleInfo: Object; l_totalAngle: INTEGER), EXTENSIBLE;
BEGIN
        this.f_expectedTotalFrames := jr_idiv(l_totalAngle, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo)));
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, 0);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_expectedTotalFrames # ImageArrayRotationAnimation__u_getSize_0__h(this.jself)) THEN
            jr_throw(Exception__new_1__hT(jr_str("Wrong Number of Frames")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initImageArray_3__pAOOI_rV;
PROCEDURE (VAR this: ImageArrayRotationAnimationDesc) m_setImageArray_1__pAO_rV*(l_imageArray: JObjArray), EXTENSIBLE;
BEGIN
        ImageArrayRotationAnimation__super_setImageArray_1__hAO(this.jself, l_imageArray);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_setImageArray_1__pAO_rV;

