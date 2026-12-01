(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass BottomToTopImageAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  BottomToTopImageAnimationFactory* = POINTER TO BottomToTopImageAnimationFactoryDesc;
  BottomToTopImageAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
  END;
VAR
  BottomToTopImageAnimationFactory__sinit: BOOLEAN;
PROCEDURE BottomToTopImageAnimationFactory__clinit*();
BEGIN
    IF BottomToTopImageAnimationFactory__sinit THEN RETURN END;
    BottomToTopImageAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BottomToTopImageAnimationFactory__clinit;
PROCEDURE BottomToTopImageAnimationFactory__initFields*(this: BottomToTopImageAnimationFactory);
BEGIN
END BottomToTopImageAnimationFactory__initFields;
PROCEDURE BottomToTopImageAnimationFactory__init_2__pOO*(this: BottomToTopImageAnimationFactory; l_image: Object; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        BottomToTopImageAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BottomToTopImageAnimationFactory__init_2__pOO;
PROCEDURE BottomToTopImageAnimationFactory__new_2__pOO*(l_image: Object; l_animationBehaviorFactory: Object): Object;
  VAR this: BottomToTopImageAnimationFactory;
BEGIN
    BottomToTopImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BottomToTopImageAnimationFactory__init_2__pOO(this, l_image, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BottomToTopImageAnimationFactory__new_2__pOO;
PROCEDURE (VAR this: BottomToTopImageAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImage: Object;
BEGIN
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, BottomToTopImageAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BottomToTopImageAnimation__new_2__hOU(l_scaledImage, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;

