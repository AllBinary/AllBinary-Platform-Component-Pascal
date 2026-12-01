(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryArrayImageRotationAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  AllBinaryArrayImageRotationAnimationFactory* = POINTER TO AllBinaryArrayImageRotationAnimationFactoryDesc;
  AllBinaryArrayImageRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_imageArray*: JObjArray;
    f_angleIncrement*: INTEGER;
  END;
VAR
  AllBinaryArrayImageRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryArrayImageRotationAnimationFactory__clinit*();
BEGIN
    IF AllBinaryArrayImageRotationAnimationFactory__sinit THEN RETURN END;
    AllBinaryArrayImageRotationAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryArrayImageRotationAnimationFactory__clinit;
PROCEDURE AllBinaryArrayImageRotationAnimationFactory__initFields*(this: AllBinaryArrayImageRotationAnimationFactory);
BEGIN
    this.f_imageArray := NullImage__sget_NULL_IMAGE_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryArrayImageRotationAnimationFactory__initFields;
PROCEDURE AllBinaryArrayImageRotationAnimationFactory__s_createFactory_3__pOII*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER): Object;
  VAR
    l_arrayImageRotationAnimationFactory: Object;
BEGIN
    AllBinaryArrayImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_arrayImageRotationAnimationFactory := AllBinaryArrayImageRotationAnimationFactory__new_5__hOIIIO(l_image, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), jr_idiv(jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getGameControlFidelity_0__h__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h())), AnimationBehaviorFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_initDXY_2__hII__cAllBinaryArrayImageRotationAnimationFactory(l_arrayImageRotationAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_arrayImageRotationAnimationFactory;
    RETURN NIL;
END AllBinaryArrayImageRotationAnimationFactory__s_createFactory_3__pOII;
PROCEDURE AllBinaryArrayImageRotationAnimationFactory__s_createFactoryA_4__pOIII*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_angleIncrement: INTEGER): Object;
  VAR
    l_arrayImageRotationAnimationFactory: Object;
BEGIN
    AllBinaryArrayImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_arrayImageRotationAnimationFactory := AllBinaryArrayImageRotationAnimationFactory__new_5__hOIIIO(l_image, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), l_angleIncrement, AnimationBehaviorFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_initDXY_2__hII__cAllBinaryArrayImageRotationAnimationFactory(l_arrayImageRotationAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_arrayImageRotationAnimationFactory;
    RETURN NIL;
END AllBinaryArrayImageRotationAnimationFactory__s_createFactoryA_4__pOIII;
PROCEDURE AllBinaryArrayImageRotationAnimationFactory__init_5__pOIIIO*(this: AllBinaryArrayImageRotationAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryArrayImageRotationAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_angleIncrement := l_angleIncrement;
        AllBinaryArrayImageRotationAnimationFactory__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryArrayImageRotationAnimationFactory__init_5__pOIIIO;
PROCEDURE AllBinaryArrayImageRotationAnimationFactory__new_5__pOIIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: AllBinaryArrayImageRotationAnimationFactory;
BEGIN
    AllBinaryArrayImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryArrayImageRotationAnimationFactory__init_5__pOIIIO(this, l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryArrayImageRotationAnimationFactory__new_5__pOIIIO;
PROCEDURE (VAR this: AllBinaryArrayImageRotationAnimationFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryArrayImageRotationAnimationFactory__u_setImageArray_1__hAO(this.jself, jm_generate_3__hOII__cImageToRotationImageArrayUtil(ImageToRotationImageArrayUtil__s_getInstance_0__h(), AllBinaryArrayImageRotationAnimationFactory__u_getImage_0__h(this.jself), AllBinaryArrayImageRotationAnimationFactory__u_getAngleIncrement_0__h(this.jself), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: AllBinaryArrayImageRotationAnimationFactoryDesc) m_initDXY_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dy);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_originalDx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_originalDy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_initDXY_2__pII_rV;
PROCEDURE (VAR this: AllBinaryArrayImageRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImageArray: JObjArray;
    l_size: INTEGER;
    l_image: Object;
    l_index: INTEGER;
BEGIN
        l_scaledImageArray := jr_newObjArray(jr_alen(this.f_imageArray));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_scaledImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := AllBinaryArrayImageRotationAnimationFactory__u_getImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaledImageArray.a[l_index] := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, l_image, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            jm_processAdjust_1__hO__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AdjustedImageArrayRotationAnimation__new_6__hAOOIIIU(l_scaledImageArray, AngleInfo__s_getInstance_1__hI(jr_i16(AllBinaryArrayImageRotationAnimationFactory__u_getAngleIncrement_0__h(this.jself))), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN ImageArrayRotationAnimation__new_4__hAOOIU(l_scaledImageArray, AngleInfo__s_getInstance_1__hI(jr_i16(AllBinaryArrayImageRotationAnimationFactory__u_getAngleIncrement_0__h(this.jself))), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: AllBinaryArrayImageRotationAnimationFactoryDesc) m_setImageArray_1__pAO_rV*(l_imageArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_imageArray := l_imageArray;
END m_setImageArray_1__pAO_rV;
PROCEDURE (VAR this: AllBinaryArrayImageRotationAnimationFactoryDesc) m_getAngleIncrement_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_angleIncrement;
    RETURN 0;
END m_getAngleIncrement_0__p_rI;

