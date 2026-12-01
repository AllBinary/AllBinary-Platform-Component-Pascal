(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryFlickerAndroidImageRotationAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  AllBinaryFlickerAndroidImageRotationAnimationFactory* = POINTER TO AllBinaryFlickerAndroidImageRotationAnimationFactoryDesc;
  AllBinaryFlickerAndroidImageRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_image*: Object;
    f_angleIncrement*: INTEGER;
    f_animationBehaviorFactory*: Object;
  END;
VAR
  AllBinaryFlickerAndroidImageRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryFlickerAndroidImageRotationAnimationFactory__clinit*();
BEGIN
    IF AllBinaryFlickerAndroidImageRotationAnimationFactory__sinit THEN RETURN END;
    AllBinaryFlickerAndroidImageRotationAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryFlickerAndroidImageRotationAnimationFactory__clinit;
PROCEDURE AllBinaryFlickerAndroidImageRotationAnimationFactory__initFields*(this: AllBinaryFlickerAndroidImageRotationAnimationFactory);
BEGIN
    this.f_image := NullImage__sget_NULL_IMAGE();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryFlickerAndroidImageRotationAnimationFactory__initFields;
PROCEDURE AllBinaryFlickerAndroidImageRotationAnimationFactory__init_5__pOIIIO*(this: AllBinaryFlickerAndroidImageRotationAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryFlickerAndroidImageRotationAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        AllBinaryFlickerAndroidImageRotationAnimationFactory__u_setImage_1__hO(this, l_image);
        IF jr_exc # NIL THEN RETURN END;
        this.f_angleIncrement := l_angleIncrement;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
END AllBinaryFlickerAndroidImageRotationAnimationFactory__init_5__pOIIIO;
PROCEDURE AllBinaryFlickerAndroidImageRotationAnimationFactory__new_5__pOIIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: AllBinaryFlickerAndroidImageRotationAnimationFactory;
BEGIN
    AllBinaryFlickerAndroidImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryFlickerAndroidImageRotationAnimationFactory__init_5__pOIIIO(this, l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryFlickerAndroidImageRotationAnimationFactory__new_5__pOIIIO;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_image: Object;
BEGIN
        l_image := jm_createImage_1__hO__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), AllBinaryFlickerAndroidImageRotationAnimationFactory__u_getImage_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinaryFlickerAndroidImageRotationAnimation__new_5__hOOOIO(AllBinaryFlickerAndroidImageRotationAnimationFactory__u_getImage_0__h(this.jself), l_image, AngleInfo__s_getInstance_1__hI(this.f_angleIncrement), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationFactoryDesc) m_getAngleIncrement_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_angleIncrement;
    RETURN 0;
END m_getAngleIncrement_0__p_rI;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationFactoryDesc) m_setImage_1__pO_rV*(l_image: Object), EXTENSIBLE;
BEGIN
        this.f_image := l_image;
END m_setImage_1__pO_rV;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationFactoryDesc) m_getImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_image;
    RETURN NIL;
END m_getImage_0__p_rO;
PROCEDURE (VAR this: AllBinaryFlickerAndroidImageRotationAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

