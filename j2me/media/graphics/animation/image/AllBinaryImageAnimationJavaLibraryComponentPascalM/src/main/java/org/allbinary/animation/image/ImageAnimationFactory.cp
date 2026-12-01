(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  ImageAnimationFactory* = POINTER TO ImageAnimationFactoryDesc;
  ImageAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
  END;
VAR
  ImageAnimationFactory__sinit: BOOLEAN;
PROCEDURE ImageAnimationFactory__clinit*();
BEGIN
    IF ImageAnimationFactory__sinit THEN RETURN END;
    ImageAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageAnimationFactory__clinit;
PROCEDURE ImageAnimationFactory__initFields*(this: ImageAnimationFactory);
BEGIN
END ImageAnimationFactory__initFields;
PROCEDURE ImageAnimationFactory__s_createFactory_1__pO*(l_image: Object): Object;
BEGIN
    ImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageAnimationFactory__new_6__hOIIIIO(l_image, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), 0, 0, AnimationBehaviorFactory__s_getInstance_0__h());
    RETURN NIL;
END ImageAnimationFactory__s_createFactory_1__pO;
PROCEDURE ImageAnimationFactory__init_6__pOIIIIO*(this: ImageAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        ImageAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageAnimationFactory__init_6__pOIIIIO;
PROCEDURE ImageAnimationFactory__new_6__pOIIIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: ImageAnimationFactory;
BEGIN
    ImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageAnimationFactory__init_6__pOIIIIO(this, l_image, l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageAnimationFactory__new_6__pOIIIIO;
PROCEDURE (VAR this: ImageAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImage: Object;
    l_openGLUtil: Object;
BEGIN
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, ImageAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_openGLUtil := OpenGLUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledImage := jm_addImage_1__hO__cOpenGLUtil(l_openGLUtil, l_scaledImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            jm_processAdjust_1__hO__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AdjustedImageAnimation__new_4__hOIIU(l_scaledImage, jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN ImageAnimation__new_2__hOU(l_scaledImage, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;

