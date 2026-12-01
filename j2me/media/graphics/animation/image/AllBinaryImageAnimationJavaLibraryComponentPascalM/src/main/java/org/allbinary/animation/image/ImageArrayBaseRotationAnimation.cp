(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArrayBaseRotationAnimation extends RotationAnimation*)
TYPE
  ImageArrayBaseRotationAnimation* = POINTER TO ImageArrayBaseRotationAnimationDesc;
  ImageArrayBaseRotationAnimationDesc* = EXTENSIBLE RECORD (RotationAnimationDesc)
    f_imageModifierUtil*: Object;
    f_originalImageArray*: JObjArray;
    f_imageArray*: JObjArray;
    f_currentImage*: Object;
    f_totalFrames*: INTEGER;
    f_anchor*: INTEGER;
  END;
VAR
  ImageArrayBaseRotationAnimation__sinit: BOOLEAN;
PROCEDURE ImageArrayBaseRotationAnimation__clinit*();
BEGIN
    IF ImageArrayBaseRotationAnimation__sinit THEN RETURN END;
    ImageArrayBaseRotationAnimation__sinit := TRUE;
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayBaseRotationAnimation__clinit;
PROCEDURE ImageArrayBaseRotationAnimation__initFields*(this: ImageArrayBaseRotationAnimation);
BEGIN
    this.f_imageModifierUtil := ImageModifierUtil__s_getInstanceOrCreate_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageArray := NullImage__sget_NULL_IMAGE_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayBaseRotationAnimation__initFields;
PROCEDURE ImageArrayBaseRotationAnimation__init_3__pAOOO*(this: ImageArrayBaseRotationAnimation; l_originalImageArray: JObjArray; l_angleInfo: Object; l_animationBehavior: Object);
BEGIN
        RotationAnimation__init_3__hOOO(this, l_angleInfo, CircularIndexUtil__s_createInstance_1__hI(jr_idiv(360, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(l_angleInfo)))), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ImageArrayBaseRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_originalImageArray := l_originalImageArray;
        ImageArrayBaseRotationAnimation__u_setImageArray_1__hAO(this, jm_getImageArray_1__hAO__cImageModifierUtil(this.f_imageModifierUtil, l_originalImageArray));
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentImage := this.f_imageArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)];
        IF jr_exc # NIL THEN RETURN END;
END ImageArrayBaseRotationAnimation__init_3__pAOOO;
PROCEDURE ImageArrayBaseRotationAnimation__new_3__pAOOO*(l_originalImageArray: JObjArray; l_angleInfo: Object; l_animationBehavior: Object): Object;
  VAR this: ImageArrayBaseRotationAnimation;
BEGIN
    ImageArrayBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayBaseRotationAnimation__init_3__pAOOO(this, l_originalImageArray, l_angleInfo, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayBaseRotationAnimation__new_3__pAOOO;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ImageArrayBaseRotationAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        IF (this.f_alphaP # l_alpha) THEN
            ImageArrayBaseRotationAnimation__super_setAlpha_1__hI(this.jself, l_alpha);
            IF jr_exc # NIL THEN RETURN END;
            jm_reset_0__h__cImageModifierUtil(this.f_imageModifierUtil);
            IF jr_exc # NIL THEN RETURN END;
            l_index := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
            IF jr_exc # NIL THEN RETURN END;
            jm_setAlpha_4__hOOIU__cImageModifierUtil(this.f_imageModifierUtil, this.f_originalImageArray.a[l_index], this.f_imageArray.a[l_index], l_index, this.f_alphaP);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        ImageArrayBaseRotationAnimation__super_nextRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_4__hOOIU__cImageModifierUtil(this.f_imageModifierUtil, this.f_originalImageArray.a[l_index], this.f_imageArray.a[l_index], l_index, this.f_alphaP);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentImage := this.f_imageArray.a[l_index];
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        ImageArrayBaseRotationAnimation__super_previousRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_4__hOOIU__cImageModifierUtil(this.f_imageModifierUtil, this.f_originalImageArray.a[l_index], this.f_imageArray.a[l_index], l_index, this.f_alphaP);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentImage := this.f_imageArray.a[l_index];
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index2: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        ImageArrayBaseRotationAnimation__super_setFrame_1__hI(this.jself, l_index2);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_4__hOOIU__cImageModifierUtil(this.f_imageModifierUtil, this.f_originalImageArray.a[l_index], this.f_imageArray.a[l_index], l_index, this.f_alphaP);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentImage := this.f_imageArray.a[l_index];
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_setImageArray_1__pAO_rV*(l_imageArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_imageArray := l_imageArray;
        this.f_totalFrames := jr_alen(l_imageArray);
        IF jr_exc # NIL THEN RETURN END;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(this.f_totalFrames);
        IF jr_exc # NIL THEN RETURN END;
END m_setImageArray_1__pAO_rV;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOIII__cGraphics(l_graphics, this.f_currentImage, l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_close_0__p_rV*(), EXTENSIBLE;
  VAR
    l_disposalUtil: Object;
    l_size2: INTEGER;
    l_index: INTEGER;
    l_size: INTEGER;
BEGIN
        l_disposalUtil := DisposalUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jr_alen(this.f_imageArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_imageArray.a[l_index]);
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
        jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_currentImage);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: ImageArrayBaseRotationAnimationDesc) m_finalize_0__p_rV*(), EXTENSIBLE;
  VAR
    l_disposalUtil: Object;
    l_size2: INTEGER;
    l_index: INTEGER;
    l_size: INTEGER;
BEGIN
        l_disposalUtil := DisposalUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jr_alen(this.f_imageArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_imageArray.a[l_index]);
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
        jm_disposeImage_1__hO__cDisposalUtil(l_disposalUtil, this.f_currentImage);
        IF jr_exc # NIL THEN RETURN END;
END m_finalize_0__p_rV;

