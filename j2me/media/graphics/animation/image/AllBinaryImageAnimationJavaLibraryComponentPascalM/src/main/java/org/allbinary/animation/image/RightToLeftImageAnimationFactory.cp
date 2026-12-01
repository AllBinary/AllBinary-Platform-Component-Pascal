(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass RightToLeftImageAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  RightToLeftImageAnimationFactory* = POINTER TO RightToLeftImageAnimationFactoryDesc;
  RightToLeftImageAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
  END;
VAR
  RightToLeftImageAnimationFactory__sinit: BOOLEAN;
PROCEDURE RightToLeftImageAnimationFactory__clinit*();
BEGIN
    IF RightToLeftImageAnimationFactory__sinit THEN RETURN END;
    RightToLeftImageAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RightToLeftImageAnimationFactory__clinit;
PROCEDURE RightToLeftImageAnimationFactory__initFields*(this: RightToLeftImageAnimationFactory);
BEGIN
END RightToLeftImageAnimationFactory__initFields;
PROCEDURE RightToLeftImageAnimationFactory__init_4__pOIIO*(this: RightToLeftImageAnimationFactory; l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), l_dx, l_dy, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        RightToLeftImageAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RightToLeftImageAnimationFactory__init_4__pOIIO;
PROCEDURE RightToLeftImageAnimationFactory__new_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: RightToLeftImageAnimationFactory;
BEGIN
    RightToLeftImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RightToLeftImageAnimationFactory__init_4__pOIIO(this, l_image, l_dx, l_dy, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RightToLeftImageAnimationFactory__new_4__pOIIO;
PROCEDURE (VAR this: RightToLeftImageAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImage: Object;
BEGIN
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, RightToLeftImageAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            jm_processAdjust_1__hO__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AdjustedRightToLeftImageAnimation__new_4__hOIIU(l_scaledImage, jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN RightToLeftImageAnimation__new_2__hOU(l_scaledImage, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;

