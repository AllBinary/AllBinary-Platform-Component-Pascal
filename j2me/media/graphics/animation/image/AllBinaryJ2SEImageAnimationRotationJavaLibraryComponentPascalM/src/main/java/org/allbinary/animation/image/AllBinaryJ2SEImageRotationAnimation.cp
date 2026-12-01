(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryJ2SEImageRotationAnimation extends ImageBaseRotationAnimation*)
TYPE
  AllBinaryJ2SEImageRotationAnimation* = POINTER TO AllBinaryJ2SEImageRotationAnimationDesc;
  AllBinaryJ2SEImageRotationAnimationDesc* = EXTENSIBLE RECORD (ImageBaseRotationAnimationDesc)
    f_imageRotationUtil*: Object;
    f_imageModifierUtil*: Object;
    f_realOriginalImage*: Object;
    f_originalImageArray*: JObjArray;
    f_twoImages*: JObjArray;
    f_imageToShow*: Object;
    f_bufferedImageIndex*: INTEGER;
    f_lastScaleX*: SHORTREAL;
    f_lastScaleY*: SHORTREAL;
    f_scaleX*: SHORTREAL;
    f_scaleY*: SHORTREAL;
    f_maxScaleX*: SHORTREAL;
    f_maxScaleY*: SHORTREAL;
    f_alphaProcessor*: Object;
    f_setColorProcessor*: Object;
    f_changeColorProcessor*: Object;
    f_scaleProcessor*: Object;
  END;
VAR
  AllBinaryJ2SEImageRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinaryJ2SEImageRotationAnimation__clinit*();
BEGIN
    IF AllBinaryJ2SEImageRotationAnimation__sinit THEN RETURN END;
    AllBinaryJ2SEImageRotationAnimation__sinit := TRUE;
    ImageBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryJ2SEImageRotationAnimation__clinit;
PROCEDURE AllBinaryJ2SEImageRotationAnimation__initFields*(this: AllBinaryJ2SEImageRotationAnimation);
BEGIN
    this.f_imageRotationUtil := ImageRotationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageModifierUtil := ImageModifierUtil__s_getInstanceOrCreate_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_originalImageArray := jr_newObjArray(1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_twoImages := jr_newObjArray(2);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastScaleX := 1.0E0;
    this.f_lastScaleY := 1.0E0;
    this.f_scaleX := 1.0E0;
    this.f_scaleY := 1.0E0;
    this.f_alphaProcessor := ModifierBaseProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_setColorProcessor := ModifierBaseProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_changeColorProcessor := ModifierBaseProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scaleProcessor := ScaleProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryJ2SEImageRotationAnimation__initFields;
PROCEDURE AllBinaryJ2SEImageRotationAnimation__init_5__pOOOIO*(this: AllBinaryJ2SEImageRotationAnimation; l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageBaseRotationAnimation__init_4__hOOIO(this, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_realOriginalImage := l_originalImage;
        this.f_originalImageArray.a[0] := l_originalImage;
        this.f_imageToShow := l_image;
        this.f_twoImages.a[0] := l_image;
        this.f_twoImages.a[1] := jm_createImageForRotation_1__hO__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), l_image);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryJ2SEImageRotationAnimation__init_5__pOOOIO;
PROCEDURE AllBinaryJ2SEImageRotationAnimation__new_5__pOOOIO*(l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AllBinaryJ2SEImageRotationAnimation;
BEGIN
    AllBinaryJ2SEImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryJ2SEImageRotationAnimation__init_5__pOOOIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryJ2SEImageRotationAnimation__new_5__pOOOIO;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((AllBinaryJ2SEImageRotationAnimation__u_getBasicColorP_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(AllBinaryJ2SEImageRotationAnimation__u_getBasicColorP_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            this.f_setColorProcessor := SetColorProcessor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryJ2SEImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_changeBasicColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((AllBinaryJ2SEImageRotationAnimation__u_getChangeBasicColor_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(AllBinaryJ2SEImageRotationAnimation__u_getChangeBasicColor_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__super_changeBasicColor_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            this.f_changeColorProcessor := ChangeColorProcessor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryJ2SEImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_changeBasicColor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF (this.f_alphaP # l_alpha) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__super_setAlpha_1__hI(this.jself, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            this.f_alphaProcessor := AlphaProcessor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryJ2SEImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_setScale_2__pFF_rV*(l_scaleX: SHORTREAL; l_scaleY: SHORTREAL), EXTENSIBLE;
BEGIN
        this.f_scaleX := l_scaleX;
        this.f_scaleY := l_scaleY;
        IF ((this.f_scaleX # this.f_lastScaleX) OR (this.f_scaleY # this.f_lastScaleY)) THEN
            jm_update_8__hOAOAOIFFFF__cScaleBaseProcessor(this.f_scaleProcessor, this.f_realOriginalImage, this.f_originalImageArray, this.f_twoImages, this.f_bufferedImageIndex, this.f_scaleX, this.f_scaleY, this.f_maxScaleX, this.f_maxScaleY);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryJ2SEImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastScaleX := this.f_scaleX;
        this.f_lastScaleY := this.f_scaleY;
END m_setScale_2__pFF_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_setMaxScale_2__pFF_rV*(l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
BEGIN
        this.f_maxScaleX := l_maxScaleX;
        this.f_maxScaleY := l_maxScaleY;
        jm_update_8__hOAOAOIFFFF__cScaleBaseProcessor(this.f_scaleProcessor, this.f_realOriginalImage, this.f_originalImageArray, this.f_twoImages, this.f_bufferedImageIndex, this.f_scaleX, this.f_scaleY, this.f_maxScaleX, this.f_maxScaleY);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setMaxScale_2__pFF_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryJ2SEImageRotationAnimation__super_nextRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryJ2SEImageRotationAnimation__super_previousRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_updateImage_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_rotateImage_3__hOOI__cImageRotationUtil(this.f_imageRotationUtil, this.f_originalImageArray.a[0], this.f_twoImages.a[this.f_bufferedImageIndex], (jm_getAngle_0__h__cAngleInfo(this.f_angleInfo) + 90));
        IF jr_exc # NIL THEN RETURN END;
        jm_updateAlpha_5__hOOOIU__cModifierBaseProcessor(this.f_alphaProcessor, this.f_imageModifierUtil, NullImage__sget_NULL_IMAGE(), this.f_twoImages.a[this.f_bufferedImageIndex], 0, this.f_alphaP);
        IF jr_exc # NIL THEN RETURN END;
        jm_updateColor_5__hOOOIU__cModifierBaseProcessor(this.f_setColorProcessor, this.f_imageModifierUtil, NullImage__sget_NULL_IMAGE(), this.f_twoImages.a[this.f_bufferedImageIndex], 0, this.f_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_updateColor_5__hOOOIU__cModifierBaseProcessor(this.f_changeColorProcessor, this.f_imageModifierUtil, NullImage__sget_NULL_IMAGE(), this.f_twoImages.a[this.f_bufferedImageIndex], 0, this.f_changeBasicColorP);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__u_swap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateImage_0__p_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryJ2SEImageRotationAnimation__super_setFrame_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_swap_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_imageToShow := this.f_twoImages.a[this.f_bufferedImageIndex];
        IF (this.f_bufferedImageIndex = 0) THEN
            this.f_bufferedImageIndex := 1;
        ELSE
            this.f_bufferedImageIndex := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_swap_0__p_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOIIU__cGraphics(l_graphics, this.f_imageToShow, l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_close_0__p_rV*(), EXTENSIBLE;
  VAR
    l_disposalUtil: Object;
    l_size2: INTEGER;
    l_index: INTEGER;
    l_size: INTEGER;
BEGIN
        AllBinaryJ2SEImageRotationAnimation__super_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_disposalUtil := DisposalUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jr_alen(this.f_twoImages);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_twoImages.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_originalImageArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_originalImageArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_realOriginalImage);
        IF jr_exc # NIL THEN RETURN END;
        jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_imageToShow);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationDesc) m_finalize_0__p_rV*(), EXTENSIBLE;
  VAR
    l_disposalUtil: Object;
    l_size2: INTEGER;
    l_index: INTEGER;
    l_size: INTEGER;
BEGIN
        AllBinaryJ2SEImageRotationAnimation__super_finalize_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_disposalUtil := DisposalUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jr_alen(this.f_twoImages);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_twoImages.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_originalImageArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_originalImageArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_realOriginalImage);
        IF jr_exc # NIL THEN RETURN END;
        jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_imageToShow);
        IF jr_exc # NIL THEN RETURN END;
END m_finalize_0__p_rV;

