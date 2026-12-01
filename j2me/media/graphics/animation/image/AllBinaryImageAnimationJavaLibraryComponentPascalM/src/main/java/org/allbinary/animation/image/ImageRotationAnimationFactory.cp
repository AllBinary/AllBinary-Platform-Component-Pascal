(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageRotationAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  ImageRotationAnimationFactory* = POINTER TO ImageRotationAnimationFactoryDesc;
  ImageRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_angleIncrement*: INTEGER;
  END;
VAR
  ImageRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE ImageRotationAnimationFactory__clinit*();
BEGIN
    IF ImageRotationAnimationFactory__sinit THEN RETURN END;
    ImageRotationAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationAnimationFactory__clinit;
PROCEDURE ImageRotationAnimationFactory__initFields*(this: ImageRotationAnimationFactory);
BEGIN
END ImageRotationAnimationFactory__initFields;
PROCEDURE ImageRotationAnimationFactory__init_7__pOIIIIIO*(this: ImageRotationAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        ImageRotationAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_angleIncrement := l_angleIncrement;
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dy);
        IF jr_exc # NIL THEN RETURN END;
END ImageRotationAnimationFactory__init_7__pOIIIIIO;
PROCEDURE ImageRotationAnimationFactory__new_7__pOIIIIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: ImageRotationAnimationFactory;
BEGIN
    ImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageRotationAnimationFactory__init_7__pOIIIIIO(this, l_image, l_width, l_height, l_dx, l_dy, l_angleIncrement, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageRotationAnimationFactory__new_7__pOIIIIIO;
PROCEDURE (VAR this: ImageRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            jm_processAdjust_1__hO__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AdjustedImageBaseRotationAnimation__new_6__hOOIIIU(ImageRotationAnimationFactory__u_getImage_0__h(this.jself), AngleInfo__s_getInstance_1__hI(this.f_angleIncrement), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN ImageBaseRotationAnimation__new_4__hOOIU(ImageRotationAnimationFactory__u_getImage_0__h(this.jself), AngleInfo__s_getInstance_1__hI(this.f_angleIncrement), jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: ImageRotationAnimationFactoryDesc) m_getAngleIncrementP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_angleIncrement;
    RETURN 0;
END m_getAngleIncrementP_0__p_rI;

