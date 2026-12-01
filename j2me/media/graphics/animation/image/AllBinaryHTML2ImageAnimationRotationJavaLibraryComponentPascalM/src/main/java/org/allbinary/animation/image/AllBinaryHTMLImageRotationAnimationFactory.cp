(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryHTMLImageRotationAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  AllBinaryHTMLImageRotationAnimationFactory* = POINTER TO AllBinaryHTMLImageRotationAnimationFactoryDesc;
  AllBinaryHTMLImageRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_angleIncrement*: INTEGER;
  END;
VAR
  AllBinaryHTMLImageRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryHTMLImageRotationAnimationFactory__clinit*();
BEGIN
    IF AllBinaryHTMLImageRotationAnimationFactory__sinit THEN RETURN END;
    AllBinaryHTMLImageRotationAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryHTMLImageRotationAnimationFactory__clinit;
PROCEDURE AllBinaryHTMLImageRotationAnimationFactory__initFields*(this: AllBinaryHTMLImageRotationAnimationFactory);
BEGIN
END AllBinaryHTMLImageRotationAnimationFactory__initFields;
PROCEDURE AllBinaryHTMLImageRotationAnimationFactory__s_createFactoryADXY_7__pOIIIIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_htmlImageRotationAnimationFactory: Object;
BEGIN
    AllBinaryHTMLImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_htmlImageRotationAnimationFactory := AllBinaryHTMLImageRotationAnimationFactory__new_5__hOIIIO(l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_2__hII__cAllBinaryHTMLImageRotationAnimationFactory(l_htmlImageRotationAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_htmlImageRotationAnimationFactory;
    RETURN NIL;
END AllBinaryHTMLImageRotationAnimationFactory__s_createFactoryADXY_7__pOIIIIIO;
PROCEDURE AllBinaryHTMLImageRotationAnimationFactory__init_5__pOIIIO*(this: AllBinaryHTMLImageRotationAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryHTMLImageRotationAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_angleIncrement := l_angleIncrement;
END AllBinaryHTMLImageRotationAnimationFactory__init_5__pOIIIO;
PROCEDURE AllBinaryHTMLImageRotationAnimationFactory__new_5__pOIIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: AllBinaryHTMLImageRotationAnimationFactory;
BEGIN
    AllBinaryHTMLImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryHTMLImageRotationAnimationFactory__init_5__pOIIIO(this, l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryHTMLImageRotationAnimationFactory__new_5__pOIIIO;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationFactoryDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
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
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImage: Object;
    l_copyOfScaledImage: Object;
BEGIN
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, AllBinaryHTMLImageRotationAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_copyOfScaledImage := jm_createImage_1__hO__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), l_scaledImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            jm_processAdjust_1__hO__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AllBinaryAdjustedHTMLImageRotationAnimation__new_7__hOOOIIIU(l_scaledImage, l_copyOfScaledImage, AngleInfo__s_getInstance_1__hI(AllBinaryHTMLImageRotationAnimationFactory__u_getAngleIncrement_0__h(this.jself)), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN AllBinaryHTMLImageRotationAnimation__new_5__hOOOIU(l_scaledImage, l_copyOfScaledImage, AngleInfo__s_getInstance_1__hI(this.f_angleIncrement), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationFactoryDesc) m_getAngleIncrement_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_angleIncrement;
    RETURN 0;
END m_getAngleIncrement_0__p_rI;

