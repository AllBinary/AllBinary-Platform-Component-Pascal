(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass ColorCompositeSpriteIndexedAnimationFactory extends BaseImageAnimationFactory implements ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  ColorCompositeSpriteIndexedAnimationFactory* = POINTER TO ColorCompositeSpriteIndexedAnimationFactoryDesc;
  ColorCompositeSpriteIndexedAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_animationFactorySpriteScaleUtil*: Object;
    f_basicColorArray*: JObjArray;
  END;
VAR
  ColorCompositeSpriteIndexedAnimationFactory__sinit: BOOLEAN;
PROCEDURE ColorCompositeSpriteIndexedAnimationFactory__clinit*();
BEGIN
    IF ColorCompositeSpriteIndexedAnimationFactory__sinit THEN RETURN END;
    ColorCompositeSpriteIndexedAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorCompositeSpriteIndexedAnimationFactory__clinit;
PROCEDURE ColorCompositeSpriteIndexedAnimationFactory__initFields*(this: ColorCompositeSpriteIndexedAnimationFactory);
BEGIN
    this.f_animationFactorySpriteScaleUtil := AnimationFactorySpriteScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorCompositeSpriteIndexedAnimationFactory__initFields;
PROCEDURE ColorCompositeSpriteIndexedAnimationFactory__init_5__pOAOIIO*(this: ColorCompositeSpriteIndexedAnimationFactory; l_image: Object; l_basicColorArray: JObjArray; l_width: INTEGER; l_height: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        ColorCompositeSpriteIndexedAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicColorArray := l_basicColorArray;
END ColorCompositeSpriteIndexedAnimationFactory__init_5__pOAOIIO;
PROCEDURE ColorCompositeSpriteIndexedAnimationFactory__new_5__pOAOIIO*(l_image: Object; l_basicColorArray: JObjArray; l_width: INTEGER; l_height: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: ColorCompositeSpriteIndexedAnimationFactory;
BEGIN
    ColorCompositeSpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorCompositeSpriteIndexedAnimationFactory__init_5__pOAOIIO(this, l_image, l_basicColorArray, l_width, l_height, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorCompositeSpriteIndexedAnimationFactory__new_5__pOAOIIO;
PROCEDURE (VAR this: ColorCompositeSpriteIndexedAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_sprite: Object;
BEGIN
        l_sprite := jm_createImage_5__hOIIII__cAnimationFactorySpriteScaleUtil(this.f_animationFactorySpriteScaleUtil, ColorCompositeSpriteIndexedAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SpriteIndexedAnimation__new_4__hOOAOU(l_sprite, ColorCompositeSpriteIndexedAnimationFactory__u_getImage_0__h(this.jself), this.f_basicColorArray, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: ColorCompositeSpriteIndexedAnimationFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ColorCompositeSpriteIndexedAnimationFactory__u_getInstance_1__hI(this.jself, 0);
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;

