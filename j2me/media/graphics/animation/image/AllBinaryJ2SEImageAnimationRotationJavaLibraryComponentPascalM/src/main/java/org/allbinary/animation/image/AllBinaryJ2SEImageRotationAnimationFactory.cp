(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryJ2SEImageRotationAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  AllBinaryJ2SEImageRotationAnimationFactory* = POINTER TO AllBinaryJ2SEImageRotationAnimationFactoryDesc;
  AllBinaryJ2SEImageRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_angleIncrementP*: INTEGER;
    f_resizeCanvasForRotation*: BOOLEAN;
  END;
VAR
  AllBinaryJ2SEImageRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryJ2SEImageRotationAnimationFactory__clinit*();
BEGIN
    IF AllBinaryJ2SEImageRotationAnimationFactory__sinit THEN RETURN END;
    AllBinaryJ2SEImageRotationAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryJ2SEImageRotationAnimationFactory__clinit;
PROCEDURE AllBinaryJ2SEImageRotationAnimationFactory__initFields*(this: AllBinaryJ2SEImageRotationAnimationFactory);
BEGIN
END AllBinaryJ2SEImageRotationAnimationFactory__initFields;
PROCEDURE AllBinaryJ2SEImageRotationAnimationFactory__s_createDXY_8__pOIIIIIOZ*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object; l_resizeCanvasForRotation: BOOLEAN): Object;
  VAR
    l_imageRotationAnimationFactory: Object;
BEGIN
    AllBinaryJ2SEImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_imageRotationAnimationFactory := AllBinaryJ2SEImageRotationAnimationFactory__new_6__hOIIIOZ(l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory, l_resizeCanvasForRotation);
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(jgetf_animationFactoryInitializationVisitor__cAllBinaryJ2SEImageRotationAnimationFactory(l_imageRotationAnimationFactory)), l_dx);
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(jgetf_animationFactoryInitializationVisitor__cAllBinaryJ2SEImageRotationAnimationFactory(l_imageRotationAnimationFactory)), l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(jgetf_originalDx__cAnimationFactoryInitializationVisitor(jgetf_animationFactoryInitializationVisitor__cAllBinaryJ2SEImageRotationAnimationFactory(l_imageRotationAnimationFactory)), l_dx);
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(jgetf_originalDy__cAnimationFactoryInitializationVisitor(jgetf_animationFactoryInitializationVisitor__cAllBinaryJ2SEImageRotationAnimationFactory(l_imageRotationAnimationFactory)), l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_imageRotationAnimationFactory;
    RETURN NIL;
END AllBinaryJ2SEImageRotationAnimationFactory__s_createDXY_8__pOIIIIIOZ;
PROCEDURE AllBinaryJ2SEImageRotationAnimationFactory__init_6__pOIIIOZ*(this: AllBinaryJ2SEImageRotationAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object; l_resizeCanvasForRotation: BOOLEAN);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2SEImageRotationAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_angleIncrementP := l_angleIncrement;
        this.f_resizeCanvasForRotation := l_resizeCanvasForRotation;
END AllBinaryJ2SEImageRotationAnimationFactory__init_6__pOIIIOZ;
PROCEDURE AllBinaryJ2SEImageRotationAnimationFactory__new_6__pOIIIOZ*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object; l_resizeCanvasForRotation: BOOLEAN): Object;
  VAR this: AllBinaryJ2SEImageRotationAnimationFactory;
BEGIN
    AllBinaryJ2SEImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryJ2SEImageRotationAnimationFactory__init_6__pOIIIOZ(this, l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory, l_resizeCanvasForRotation);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryJ2SEImageRotationAnimationFactory__new_6__pOIIIOZ;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationFactoryDesc) m_getCanvasImage_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_features: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_resizeCanvasForRotation & (~jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())))) THEN
            RETURN jm_createImageScale_3__hOFZ__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), AllBinaryJ2SEImageRotationAnimationFactory__u_getImage_0__h(this.jself), 1.44E0, FALSE);
        ELSE
            RETURN AllBinaryJ2SEImageRotationAnimationFactory__u_getImage_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCanvasImage_0__p_rO;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_imageCopyUtil: Object;
    l_canvasImage: Object;
    l_scaledImage: Object;
    l_openGLUtil: Object;
    l_copyOfScaledImage: Object;
BEGIN
        l_imageCopyUtil := ImageCopyUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_canvasImage := AllBinaryJ2SEImageRotationAnimationFactory__u_getCanvasImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, l_canvasImage, jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_openGLUtil := OpenGLUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledImage := jm_addImage_1__hO__cOpenGLUtil(l_openGLUtil, l_scaledImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_copyOfScaledImage := jm_createImageForRotation_1__hO__cImageCopyUtil(l_imageCopyUtil, l_scaledImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            jm_processAdjust_1__hO__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AllBinaryAdjustedJ2SEImageRotationAnimation__new_7__hOOOIIIU(l_scaledImage, l_copyOfScaledImage, AngleInfo__s_getInstance_1__hI(this.f_angleIncrementP), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN AllBinaryJ2SEImageRotationAnimation__new_5__hOOOIU(l_scaledImage, l_copyOfScaledImage, AngleInfo__s_getInstance_1__hI(this.f_angleIncrementP), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: AllBinaryJ2SEImageRotationAnimationFactoryDesc) m_getAngleIncrement_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_angleIncrementP;
    RETURN 0;
END m_getAngleIncrement_0__p_rI;

