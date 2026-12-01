(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryNoFlickerAndroidImageRotationAnimation extends ImageBaseRotationAnimation*)
TYPE
  AllBinaryNoFlickerAndroidImageRotationAnimation* = POINTER TO AllBinaryNoFlickerAndroidImageRotationAnimationDesc;
  AllBinaryNoFlickerAndroidImageRotationAnimationDesc* = EXTENSIBLE RECORD (ImageBaseRotationAnimationDesc)
    f_imageModifierUtil*: Object;
    f_androidImageUtil*: Object;
    f_matrix*: Object;
    f_halfWidth*: INTEGER;
    f_halfHeight*: INTEGER;
    f_increment*: INTEGER;
    f_originalImage*: Object;
    f_twoImages*: JObjArray;
    f_imageToShow*: Object;
    f_bufferedImageIndex*: INTEGER;
  END;
VAR
  AllBinaryNoFlickerAndroidImageRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinaryNoFlickerAndroidImageRotationAnimation__clinit*();
BEGIN
    IF AllBinaryNoFlickerAndroidImageRotationAnimation__sinit THEN RETURN END;
    AllBinaryNoFlickerAndroidImageRotationAnimation__sinit := TRUE;
    ImageBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryNoFlickerAndroidImageRotationAnimation__clinit;
PROCEDURE AllBinaryNoFlickerAndroidImageRotationAnimation__initFields*(this: AllBinaryNoFlickerAndroidImageRotationAnimation);
BEGIN
    this.f_imageModifierUtil := ImageModifierUtil__s_getInstanceOrCreate_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_androidImageUtil := AndroidImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_matrix := Matrix__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_twoImages := jr_newObjArray(2);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryNoFlickerAndroidImageRotationAnimation__initFields;
PROCEDURE AllBinaryNoFlickerAndroidImageRotationAnimation__init_5__pOOOIO*(this: AllBinaryNoFlickerAndroidImageRotationAnimation; l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageBaseRotationAnimation__init_4__hOOIO(this, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryNoFlickerAndroidImageRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_originalImage := l_originalImage;
        this.f_halfWidth := (jr_ishr(jm_getWidth_0__h__cImage(l_image), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_halfHeight := (jr_ishr(jm_getHeight_0__h__cImage(l_image), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_increment := (jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageToShow := l_image;
        this.f_twoImages.a[0] := l_image;
        this.f_twoImages.a[1] := jm_createImage_1__hO__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), l_image);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryNoFlickerAndroidImageRotationAnimation__init_5__pOOOIO;
PROCEDURE AllBinaryNoFlickerAndroidImageRotationAnimation__new_5__pOOOIO*(l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AllBinaryNoFlickerAndroidImageRotationAnimation;
BEGIN
    AllBinaryNoFlickerAndroidImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryNoFlickerAndroidImageRotationAnimation__init_5__pOOOIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryNoFlickerAndroidImageRotationAnimation__new_5__pOOOIO;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((AllBinaryNoFlickerAndroidImageRotationAnimation__u_getBasicColorP_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(AllBinaryNoFlickerAndroidImageRotationAnimation__u_getBasicColorP_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            jm_setColor_4__hOOIO__cImageModifierUtil(this.f_imageModifierUtil, this.f_originalImage, this.f_imageToShow, 0, l_basicColor);
            IF jr_exc # NIL THEN RETURN END;
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryNoFlickerAndroidImageRotationAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            jm_setRotate_3__hFFF__cMatrix(this.f_matrix, 0.0E0, jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryNoFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_changeBasicColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        AllBinaryNoFlickerAndroidImageRotationAnimation__u_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_changeBasicColor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF (this.f_alphaP # l_alpha) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryNoFlickerAndroidImageRotationAnimation__super_setAlpha_1__hI(this.jself, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_4__hOOIU__cImageModifierUtil(this.f_imageModifierUtil, this.f_originalImage, this.f_imageToShow, 0, this.f_alphaP);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            jm_setRotate_3__hFFF__cMatrix(this.f_matrix, 0.0E0, jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryNoFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryNoFlickerAndroidImageRotationAnimation__super_nextRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRotate_3__hFFF__cMatrix(this.f_matrix, jr_d2f(this.f_increment), jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryNoFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryNoFlickerAndroidImageRotationAnimation__super_previousRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRotate_3__hFFF__cMatrix(this.f_matrix, jr_d2f((-this.f_increment)), jr_d2f(this.f_halfWidth), jr_d2f(this.f_halfHeight));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryNoFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_updateImage_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_rotate_4__hOOOO__cAndroidImageUtil(this.f_androidImageUtil, this.f_twoImages.a[this.f_bufferedImageIndex], AllBinaryNoFlickerAndroidImageRotationAnimation__uget_originalImage(this.jself), AllBinaryNoFlickerAndroidImageRotationAnimation__uget_matrix(this.jself), jgetf_paint__cImageModifierUtil(AllBinaryNoFlickerAndroidImageRotationAnimation__uget_imageModifierUtil(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryNoFlickerAndroidImageRotationAnimation__u_swap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateImage_0__p_rV;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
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
        AllBinaryNoFlickerAndroidImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_swap_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_imageToShow := this.f_twoImages.a[this.f_bufferedImageIndex];
        IF (this.f_bufferedImageIndex = 0) THEN
            this.f_bufferedImageIndex := 1;
        ELSE
            this.f_bufferedImageIndex := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_swap_0__p_rV;
PROCEDURE (VAR this: AllBinaryNoFlickerAndroidImageRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOIIU__cGraphics(l_graphics, this.f_imageToShow, l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

