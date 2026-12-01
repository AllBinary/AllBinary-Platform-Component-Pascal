(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass OneRowSpriteIndexedAnimationFactory extends BaseImageAnimationFactory*)
TYPE
  OneRowSpriteIndexedAnimationFactory* = POINTER TO OneRowSpriteIndexedAnimationFactoryDesc;
  OneRowSpriteIndexedAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_animationFactorySpriteScaleUtil*: Object;
  END;
VAR
  OneRowSpriteIndexedAnimationFactory__sinit: BOOLEAN;
PROCEDURE OneRowSpriteIndexedAnimationFactory__clinit*();
BEGIN
    IF OneRowSpriteIndexedAnimationFactory__sinit THEN RETURN END;
    OneRowSpriteIndexedAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OneRowSpriteIndexedAnimationFactory__clinit;
PROCEDURE OneRowSpriteIndexedAnimationFactory__initFields*(this: OneRowSpriteIndexedAnimationFactory);
BEGIN
    this.f_animationFactorySpriteScaleUtil := AnimationFactorySpriteScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OneRowSpriteIndexedAnimationFactory__initFields;
PROCEDURE OneRowSpriteIndexedAnimationFactory__s_createFactoryDX_3__pOIO*(l_image: Object; l_dx: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_oneRowSpriteIndexedAnimationFactory: Object;
BEGIN
    OneRowSpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_oneRowSpriteIndexedAnimationFactory := OneRowSpriteIndexedAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), jm_getHeight_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_initW_1__hI__cOneRowSpriteIndexedAnimationFactory(l_oneRowSpriteIndexedAnimationFactory, l_dx);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_oneRowSpriteIndexedAnimationFactory;
    RETURN NIL;
END OneRowSpriteIndexedAnimationFactory__s_createFactoryDX_3__pOIO;
PROCEDURE OneRowSpriteIndexedAnimationFactory__s_createFactoryDXY_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_oneRowSpriteIndexedAnimationFactory: Object;
BEGIN
    OneRowSpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_oneRowSpriteIndexedAnimationFactory := OneRowSpriteIndexedAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), jm_getHeight_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_2__hII__cOneRowSpriteIndexedAnimationFactory(l_oneRowSpriteIndexedAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_oneRowSpriteIndexedAnimationFactory;
    RETURN NIL;
END OneRowSpriteIndexedAnimationFactory__s_createFactoryDXY_4__pOIIO;
PROCEDURE OneRowSpriteIndexedAnimationFactory__s_createFactoryWH_4__pOIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_animationBehaviorFactory: Object): Object;
BEGIN
    OneRowSpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OneRowSpriteIndexedAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
    RETURN NIL;
END OneRowSpriteIndexedAnimationFactory__s_createFactoryWH_4__pOIIO;
PROCEDURE OneRowSpriteIndexedAnimationFactory__s_createFactory_2__pOO*(l_image: Object; l_animationBehaviorFactory: Object): Object;
BEGIN
    OneRowSpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OneRowSpriteIndexedAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), jm_getHeight_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), 0, 0, l_animationBehaviorFactory);
    RETURN NIL;
END OneRowSpriteIndexedAnimationFactory__s_createFactory_2__pOO;
PROCEDURE OneRowSpriteIndexedAnimationFactory__init_7__pOAIIIIIO*(this: OneRowSpriteIndexedAnimationFactory; l_image: Object; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, l_sequenceArray, l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        OneRowSpriteIndexedAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OneRowSpriteIndexedAnimationFactory__init_7__pOAIIIIIO;
PROCEDURE OneRowSpriteIndexedAnimationFactory__new_7__pOAIIIIIO*(l_image: Object; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: OneRowSpriteIndexedAnimationFactory;
BEGIN
    OneRowSpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OneRowSpriteIndexedAnimationFactory__init_7__pOAIIIIIO(this, l_image, l_sequenceArray, l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OneRowSpriteIndexedAnimationFactory__new_7__pOAIIIIIO;
PROCEDURE (VAR this: OneRowSpriteIndexedAnimationFactoryDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pII_rV;
PROCEDURE (VAR this: OneRowSpriteIndexedAnimationFactoryDesc) m_initW_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        OneRowSpriteIndexedAnimationFactory__u_init_2__hII(this.jself, l_dx, 0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), (jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) + (-(jr_ishr(jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), 2)))));
        IF jr_exc # NIL THEN RETURN END;
END m_initW_1__pI_rV;
PROCEDURE (VAR this: OneRowSpriteIndexedAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_sprite: Object;
BEGIN
        l_sprite := jm_createImage_5__hOIIII__cAnimationFactorySpriteScaleUtil(this.f_animationFactorySpriteScaleUtil, OneRowSpriteIndexedAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            RETURN AdjustedSpriteIndexedAnimation__new_6__hOOAOIIU(l_sprite, OneRowSpriteIndexedAnimationFactory__u_getImage_0__h(this.jself), jgetf_ZERO_ARRAY__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN SpriteIndexedAnimation__new_4__hOOAOU(l_sprite, OneRowSpriteIndexedAnimationFactory__u_getImage_0__h(this.jself), jgetf_ZERO_ARRAY__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;

