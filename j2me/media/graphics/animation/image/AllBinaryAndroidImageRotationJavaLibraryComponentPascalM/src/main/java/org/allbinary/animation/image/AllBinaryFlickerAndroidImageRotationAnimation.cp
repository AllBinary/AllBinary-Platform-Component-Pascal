(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryFlickerAndroidImageRotationAnimation extends ImageBaseRotationAnimation*)
TYPE
  AllBinaryFlickerAndroidImageRotationAnimation* = POINTER TO AllBinaryFlickerAndroidImageRotationAnimationDesc;
  AllBinaryFlickerAndroidImageRotationAnimationDesc* = EXTENSIBLE RECORD (ImageBaseRotationAnimationDesc)
    f_imageModifierUtil*: Object;
    f_androidImageUtil*: Object;
    f_matrix*: Object;
    f_halfWidth*: INTEGER;
    f_halfHeight*: INTEGER;
    f_increment*: INTEGER;
    f_originalImage*: Object;
  END;
VAR
  AllBinaryFlickerAndroidImageRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinaryFlickerAndroidImageRotationAnimation__clinit*();
BEGIN
    IF AllBinaryFlickerAndroidImageRotationAnimation__sinit THEN RETURN END;
    AllBinaryFlickerAndroidImageRotationAnimation__sinit := TRUE;
    ImageBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryFlickerAndroidImageRotationAnimation__clinit;
PROCEDURE AllBinaryFlickerAndroidImageRotationAnimation__initFields*(this: AllBinaryFlickerAndroidImageRotationAnimation);
BEGIN
    this.f_imageModifierUtil := ImageModifierUtil__s_getInstanceOrCreate_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_androidImageUtil := AndroidImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_matrix := Matrix__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryFlickerAndroidImageRotationAnimation__initFields;
PROCEDURE AllBinaryFlickerAndroidImageRotationAnimation__init_5__pOOOIO*(this: AllBinaryFlickerAndroidImageRotationAnimation; l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageBaseRotationAnimation__init_4__hOOIO(this, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryFlickerAndroidImageRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_originalImage := l_originalImage;
        this.f_halfWidth := (jr_ishr(jm_getWidth_0__h__cImage(l_image), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_halfHeight := (jr_ishr(jm_getHeight_0__h__cImage(l_image), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_increment := (jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo)));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryFlickerAndroidImageRotationAnimation__init_5__pOOOIO;
PROCEDURE AllBinaryFlickerAndroidImageRotationAnimation__new_5__pOOOIO*(l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AllBinaryFlickerAndroidImageRotationAnimation;
BEGIN
    AllBinaryFlickerAndroidImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryFlickerAndroidImageRotationAnimation__init_5__pOOOIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryFlickerAndroidImageRotationAnimation__new_5__pOOOIO;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((AllBinaryFlickerAndroidImageRotationAnimation__u_getBasicColorP_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(AllBinaryFlickerAndroidImageRotationAnimation__u_getBasicColorP_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            jm_setColor_4__hOOIO__cImageModifierUtil(this.f_imageModifierUtil, this.f_originalImage, AllBinaryFlickerAndroidImageRotationAnimation__u_getImage_0__h(this.jself), 0, l_basicColor);
            IF jr_exc # NIL THEN RETURN END;
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryFlickerAndroidImageRotationAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            jm_setRotate_3__hFFF__cMatrix(this.f_matrix, 0.0E0, jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationDesc) m_changeBasicColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        AllBinaryFlickerAndroidImageRotationAnimation__u_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_changeBasicColor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF (this.f_alphaP # l_alpha) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryFlickerAndroidImageRotationAnimation__super_setAlpha_1__hI(this.jself, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_4__hOOIU__cImageModifierUtil(this.f_imageModifierUtil, this.f_originalImage, AllBinaryFlickerAndroidImageRotationAnimation__u_getImage_0__h(this.jself), 0, this.f_alphaP);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            jm_setRotate_3__hFFF__cMatrix(this.f_matrix, 0.0E0, jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryFlickerAndroidImageRotationAnimation__super_nextRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRotate_3__hFFF__cMatrix(this.f_matrix, jr_d2f(this.f_increment), jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryFlickerAndroidImageRotationAnimation__super_previousRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRotate_3__hFFF__cMatrix(this.f_matrix, jr_d2f((-this.f_increment)), jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationDesc) m_updateImage_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_rotate_4__hOOOO__cAndroidImageUtil(this.f_androidImageUtil, AllBinaryFlickerAndroidImageRotationAnimation__u_getImage_0__h(this.jself), AllBinaryFlickerAndroidImageRotationAnimation__uget_originalImage(this.jself), AllBinaryFlickerAndroidImageRotationAnimation__uget_matrix(this.jself), jgetf_paint__cImageModifierUtil(AllBinaryFlickerAndroidImageRotationAnimation__uget_imageModifierUtil(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateImage_0__p_rV;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
  VAR
    l_currentFrame: INTEGER;
    l_newFrame: INTEGER;
BEGIN
        l_currentFrame := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
        l_newFrame := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_adjustAngle_1__hI__cAngleInfo(this.f_angleInfo, l_newFrame);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRotate_3__hFFF__cMatrix(this.f_matrix, (jr_d2f(((l_newFrame - l_currentFrame))) * jr_d2f(this.f_increment)), jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;

