(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass LeftToRightImageAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  LeftToRightImageAnimationFactory* = POINTER TO LeftToRightImageAnimationFactoryDesc;
  LeftToRightImageAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
  END;
VAR
  LeftToRightImageAnimationFactory__sinit: BOOLEAN;
PROCEDURE LeftToRightImageAnimationFactory__clinit*();
BEGIN
    IF LeftToRightImageAnimationFactory__sinit THEN RETURN END;
    LeftToRightImageAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LeftToRightImageAnimationFactory__clinit;
PROCEDURE LeftToRightImageAnimationFactory__initFields*(this: LeftToRightImageAnimationFactory);
BEGIN
END LeftToRightImageAnimationFactory__initFields;
PROCEDURE LeftToRightImageAnimationFactory__init_5__pOAIIIO*(this: LeftToRightImageAnimationFactory; l_image: Object; l_sequenceArray: JIntArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, l_sequenceArray, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), l_dx, l_dy, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        LeftToRightImageAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LeftToRightImageAnimationFactory__init_5__pOAIIIO;
PROCEDURE LeftToRightImageAnimationFactory__new_5__pOAIIIO*(l_image: Object; l_sequenceArray: JIntArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: LeftToRightImageAnimationFactory;
BEGIN
    LeftToRightImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LeftToRightImageAnimationFactory__init_5__pOAIIIO(this, l_image, l_sequenceArray, l_dx, l_dy, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LeftToRightImageAnimationFactory__new_5__pOAIIIO;
PROCEDURE (VAR this: LeftToRightImageAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImage: Object;
BEGIN
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, LeftToRightImageAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            jm_processAdjust_1__hO__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AdjustedLeftToRightImageAnimation__new_5__hOAIIIU(l_scaledImage, LeftToRightImageAnimationFactory__u_getSequenceArray_0__h(this.jself), jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN LeftToRightImageAnimation__new_3__hOAIU(l_scaledImage, LeftToRightImageAnimationFactory__u_getSequenceArray_0__h(this.jself), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;

