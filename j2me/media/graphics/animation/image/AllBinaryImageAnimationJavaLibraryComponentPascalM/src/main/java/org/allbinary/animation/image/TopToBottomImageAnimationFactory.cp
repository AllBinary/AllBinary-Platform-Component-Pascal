(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass TopToBottomImageAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  TopToBottomImageAnimationFactory* = POINTER TO TopToBottomImageAnimationFactoryDesc;
  TopToBottomImageAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
  END;
VAR
  TopToBottomImageAnimationFactory__sinit: BOOLEAN;
PROCEDURE TopToBottomImageAnimationFactory__clinit*();
BEGIN
    IF TopToBottomImageAnimationFactory__sinit THEN RETURN END;
    TopToBottomImageAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TopToBottomImageAnimationFactory__clinit;
PROCEDURE TopToBottomImageAnimationFactory__initFields*(this: TopToBottomImageAnimationFactory);
BEGIN
END TopToBottomImageAnimationFactory__initFields;
PROCEDURE TopToBottomImageAnimationFactory__init_3__pOAIO*(this: TopToBottomImageAnimationFactory; l_image: Object; l_sequenceArray: JIntArray; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, l_sequenceArray, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        TopToBottomImageAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TopToBottomImageAnimationFactory__init_3__pOAIO;
PROCEDURE TopToBottomImageAnimationFactory__new_3__pOAIO*(l_image: Object; l_sequenceArray: JIntArray; l_animationBehaviorFactory: Object): Object;
  VAR this: TopToBottomImageAnimationFactory;
BEGIN
    TopToBottomImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TopToBottomImageAnimationFactory__init_3__pOAIO(this, l_image, l_sequenceArray, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TopToBottomImageAnimationFactory__new_3__pOAIO;
PROCEDURE (VAR this: TopToBottomImageAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImage: Object;
BEGIN
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, TopToBottomImageAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TopToBottomImageAnimation__new_3__hOAIU(l_scaledImage, TopToBottomImageAnimationFactory__u_getSequenceArray_0__h(this.jself), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;

