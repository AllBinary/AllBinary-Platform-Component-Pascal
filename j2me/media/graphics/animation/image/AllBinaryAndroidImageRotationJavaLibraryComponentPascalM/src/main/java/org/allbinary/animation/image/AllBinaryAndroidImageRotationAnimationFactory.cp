(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryAndroidImageRotationAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  AllBinaryAndroidImageRotationAnimationFactory* = POINTER TO AllBinaryAndroidImageRotationAnimationFactoryDesc;
  AllBinaryAndroidImageRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_angleIncrement*: INTEGER;
    f_resizeCanvasForRotation*: BOOLEAN;
  END;
VAR
  AllBinaryAndroidImageRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__clinit*();
BEGIN
    IF AllBinaryAndroidImageRotationAnimationFactory__sinit THEN RETURN END;
    AllBinaryAndroidImageRotationAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryAndroidImageRotationAnimationFactory__clinit;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__initFields*(this: AllBinaryAndroidImageRotationAnimationFactory);
BEGIN
END AllBinaryAndroidImageRotationAnimationFactory__initFields;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__s_createFactory_4__pOIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_animationBehaviorFactory: Object): Object;
BEGIN
    AllBinaryAndroidImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinaryAndroidImageRotationAnimationFactory__new_6__hOIIIOZ(l_image, l_width, l_height, jr_i16((jr_idiv(jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getGameControlFidelity_0__h__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h())))), l_animationBehaviorFactory, FALSE);
    RETURN NIL;
END AllBinaryAndroidImageRotationAnimationFactory__s_createFactory_4__pOIIO;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__s_createFactoryA_5__pOIIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object): Object;
BEGIN
    AllBinaryAndroidImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinaryAndroidImageRotationAnimationFactory__new_6__hOIIIOZ(l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory, FALSE);
    RETURN NIL;
END AllBinaryAndroidImageRotationAnimationFactory__s_createFactoryA_5__pOIIIO;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__s_createFactoryU_2__pOO*(l_image: Object; l_animationBehaviorFactory: Object): Object;
  VAR
    l_androidImageRotationAnimationFactory: Object;
BEGIN
    AllBinaryAndroidImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_androidImageRotationAnimationFactory := AllBinaryAndroidImageRotationAnimationFactory__new_6__hOIIIOZ(l_image, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), jr_i16((jr_idiv(jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getGameControlFidelity_0__h__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h())))), l_animationBehaviorFactory, FALSE);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_2__hII__cAllBinaryAndroidImageRotationAnimationFactory(l_androidImageRotationAnimationFactory, (-(jr_ishr(jm_getWidth_0__h__cImage(l_image), 2))), (-(jr_ishr(jm_getHeight_0__h__cImage(l_image), 2))));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_androidImageRotationAnimationFactory;
    RETURN NIL;
END AllBinaryAndroidImageRotationAnimationFactory__s_createFactoryU_2__pOO;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__s_createFactoryDXYU_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_androidImageRotationAnimationFactory: Object;
BEGIN
    AllBinaryAndroidImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_androidImageRotationAnimationFactory := AllBinaryAndroidImageRotationAnimationFactory__new_6__hOIIIOZ(l_image, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), jr_i16((jr_idiv(jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getGameControlFidelity_0__h__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h())))), l_animationBehaviorFactory, FALSE);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_2__hII__cAllBinaryAndroidImageRotationAnimationFactory(l_androidImageRotationAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_androidImageRotationAnimationFactory;
    RETURN NIL;
END AllBinaryAndroidImageRotationAnimationFactory__s_createFactoryDXYU_4__pOIIO;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__s_createFactoryADXY_8__pOIIIIIOZ*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object; l_resizeCanvasForRotation: BOOLEAN): Object;
  VAR
    l_androidImageRotationAnimationFactory: Object;
BEGIN
    AllBinaryAndroidImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_androidImageRotationAnimationFactory := AllBinaryAndroidImageRotationAnimationFactory__new_6__hOIIIOZ(l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory, l_resizeCanvasForRotation);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_2__hII__cAllBinaryAndroidImageRotationAnimationFactory(l_androidImageRotationAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_androidImageRotationAnimationFactory;
    RETURN NIL;
END AllBinaryAndroidImageRotationAnimationFactory__s_createFactoryADXY_8__pOIIIIIOZ;
PROCEDURE (VAR this: AllBinaryAndroidImageRotationAnimationFactoryDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dy);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_originalDx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_originalDy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pII_rV;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__init_6__pOIIIOZ*(this: AllBinaryAndroidImageRotationAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object; l_resizeCanvasForRotation: BOOLEAN);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAndroidImageRotationAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_angleIncrement := l_angleIncrement;
        this.f_resizeCanvasForRotation := l_resizeCanvasForRotation;
END AllBinaryAndroidImageRotationAnimationFactory__init_6__pOIIIOZ;
PROCEDURE AllBinaryAndroidImageRotationAnimationFactory__new_6__pOIIIOZ*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object; l_resizeCanvasForRotation: BOOLEAN): Object;
  VAR this: AllBinaryAndroidImageRotationAnimationFactory;
BEGIN
    AllBinaryAndroidImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryAndroidImageRotationAnimationFactory__init_6__pOIIIOZ(this, l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory, l_resizeCanvasForRotation);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryAndroidImageRotationAnimationFactory__new_6__pOIIIOZ;
PROCEDURE (VAR this: AllBinaryAndroidImageRotationAnimationFactoryDesc) m_getCanvasImage_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_features: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_resizeCanvasForRotation & (~jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())))) THEN
            RETURN jm_createImageScale_3__hOFZ__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), AllBinaryAndroidImageRotationAnimationFactory__u_getImage_0__h(this.jself), 1.44E0, FALSE);
        ELSE
            RETURN AllBinaryAndroidImageRotationAnimationFactory__u_getImage_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCanvasImage_0__p_rO;
PROCEDURE (VAR this: AllBinaryAndroidImageRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_canvasImage: Object;
    l_scaledImage: Object;
    l_copyOfScaledImage: Object;
BEGIN
        l_canvasImage := AllBinaryAndroidImageRotationAnimationFactory__u_getCanvasImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, l_canvasImage, jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_copyOfScaledImage := jm_createImage_1__hO__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), l_scaledImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            jm_processAdjust_1__hO__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AllBinaryAdjustedAndroidImageRotationAnimation__new_7__hOOOIIIO(l_scaledImage, l_copyOfScaledImage, AngleInfo__s_getInstance_1__hI(this.f_angleIncrement), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(AllBinaryAndroidImageRotationAnimationFactory__uget_animationBehaviorFactory(this.jself)));
        ELSE
            RETURN AllBinaryFlickerAndroidImageRotationAnimation__new_5__hOOOIU(l_scaledImage, l_copyOfScaledImage, AngleInfo__s_getInstance_1__hI(this.f_angleIncrement), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;

