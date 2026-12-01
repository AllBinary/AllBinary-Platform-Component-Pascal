(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArrayRotationAnimationInfo extends Object*)
TYPE
  ImageArrayRotationAnimationInfo* = POINTER TO ImageArrayRotationAnimationInfoDesc;
  ImageArrayRotationAnimationInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageArray*: JObjArray;
    f_angleIncrement*: INTEGER;
    f_totalAngle*: INTEGER;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  ImageArrayRotationAnimationInfo__sinit: BOOLEAN;
PROCEDURE ImageArrayRotationAnimationInfo__clinit*();
BEGIN
    IF ImageArrayRotationAnimationInfo__sinit THEN RETURN END;
    ImageArrayRotationAnimationInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimationInfo__clinit;
PROCEDURE ImageArrayRotationAnimationInfo__initFields*(this: ImageArrayRotationAnimationInfo);
BEGIN
END ImageArrayRotationAnimationInfo__initFields;
PROCEDURE ImageArrayRotationAnimationInfo__init_5__pAOIIII*(this: ImageArrayRotationAnimationInfo; l_imageArray: JObjArray; l_angleIncrement: INTEGER; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageArrayRotationAnimationInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_imageArray := l_imageArray;
        this.f_angleIncrement := l_angleIncrement;
        this.f_totalAngle := l_totalAngle;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END ImageArrayRotationAnimationInfo__init_5__pAOIIII;
PROCEDURE ImageArrayRotationAnimationInfo__new_5__pAOIIII*(l_imageArray: JObjArray; l_angleIncrement: INTEGER; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER): Object;
  VAR this: ImageArrayRotationAnimationInfo;
BEGIN
    ImageArrayRotationAnimationInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayRotationAnimationInfo__init_5__pAOIIII(this, l_imageArray, l_angleIncrement, l_totalAngle, l_dx, l_dy);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayRotationAnimationInfo__new_5__pAOIIII;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_setImageArray_1__pAO_rV*(l_imageArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_imageArray := l_imageArray;
END m_setImageArray_1__pAO_rV;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_getImageArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_imageArray;
    RETURN NIL;
END m_getImageArray_0__p_rAO;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_getAngleInfoP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AngleInfo__s_getInstance_1__hI(jr_i16(this.f_angleIncrement));
    RETURN NIL;
END m_getAngleInfoP_0__p_rO;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_setTotalAngle_1__pI_rV*(l_totalAngle: INTEGER), EXTENSIBLE;
BEGIN
        this.f_totalAngle := l_totalAngle;
END m_setTotalAngle_1__pI_rV;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_getTotalAngle_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalAngle;
    RETURN 0;
END m_getTotalAngle_0__p_rI;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: ImageArrayRotationAnimationInfoDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;

