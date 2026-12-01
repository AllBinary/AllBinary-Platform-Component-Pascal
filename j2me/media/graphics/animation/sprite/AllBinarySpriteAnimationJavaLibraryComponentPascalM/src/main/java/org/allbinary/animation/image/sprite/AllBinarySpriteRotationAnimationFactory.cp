(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass AllBinarySpriteRotationAnimationFactory extends BaseImageAnimationFactory implements ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  AllBinarySpriteRotationAnimationFactory* = POINTER TO AllBinarySpriteRotationAnimationFactoryDesc;
  AllBinarySpriteRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_animationFactorySpriteScaleUtil*: Object;
  END;
VAR
  AllBinarySpriteRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE AllBinarySpriteRotationAnimationFactory__clinit*();
BEGIN
    IF AllBinarySpriteRotationAnimationFactory__sinit THEN RETURN END;
    AllBinarySpriteRotationAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinarySpriteRotationAnimationFactory__clinit;
PROCEDURE AllBinarySpriteRotationAnimationFactory__initFields*(this: AllBinarySpriteRotationAnimationFactory);
BEGIN
    this.f_animationFactorySpriteScaleUtil := AnimationFactorySpriteScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinarySpriteRotationAnimationFactory__initFields;
PROCEDURE AllBinarySpriteRotationAnimationFactory__s_createWHDY_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_spriteRotationAnimationFactory: Object;
BEGIN
    AllBinarySpriteRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_spriteRotationAnimationFactory := AllBinarySpriteRotationAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), (jr_ishr(jm_getHeight_0__h__cImage(l_image), 2)), (jr_ishr(jm_getHeight_0__h__cImage(l_image), 2)), 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_initWH_2__hII__cAllBinarySpriteRotationAnimationFactory(l_spriteRotationAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_spriteRotationAnimationFactory;
    RETURN NIL;
END AllBinarySpriteRotationAnimationFactory__s_createWHDY_4__pOIIO;
PROCEDURE AllBinarySpriteRotationAnimationFactory__s_createWH_2__pOO*(l_image: Object; l_animationBehaviorFactory: Object): Object;
BEGIN
    AllBinarySpriteRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinarySpriteRotationAnimationFactory__s_createWHDY_4__hOIIO(l_image, 0, 0, l_animationBehaviorFactory);
    RETURN NIL;
END AllBinarySpriteRotationAnimationFactory__s_createWH_2__pOO;
PROCEDURE AllBinarySpriteRotationAnimationFactory__s_createDXY_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_spriteRotationAnimationFactory: Object;
BEGIN
    AllBinarySpriteRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_spriteRotationAnimationFactory := AllBinarySpriteRotationAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), jm_getHeight_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_2__hII__cAllBinarySpriteRotationAnimationFactory(l_spriteRotationAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_spriteRotationAnimationFactory;
    RETURN NIL;
END AllBinarySpriteRotationAnimationFactory__s_createDXY_4__pOIIO;
PROCEDURE AllBinarySpriteRotationAnimationFactory__s_createDXYQ_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_spriteRotationAnimationFactory: Object;
BEGIN
    AllBinarySpriteRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_spriteRotationAnimationFactory := AllBinarySpriteRotationAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), (jr_ishr(jm_getHeight_0__h__cImage(l_image), 2)), (jr_ishr(jm_getHeight_0__h__cImage(l_image), 2)), 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_2__hII__cAllBinarySpriteRotationAnimationFactory(l_spriteRotationAnimationFactory, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_spriteRotationAnimationFactory;
    RETURN NIL;
END AllBinarySpriteRotationAnimationFactory__s_createDXYQ_4__pOIIO;
PROCEDURE AllBinarySpriteRotationAnimationFactory__s_createQ_2__pOO*(l_image: Object; l_animationBehaviorFactory: Object): Object;
BEGIN
    AllBinarySpriteRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinarySpriteRotationAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), (jr_ishr(jm_getHeight_0__h__cImage(l_image), 2)), (jr_ishr(jm_getHeight_0__h__cImage(l_image), 2)), 0, 0, l_animationBehaviorFactory);
    RETURN NIL;
END AllBinarySpriteRotationAnimationFactory__s_createQ_2__pOO;
PROCEDURE AllBinarySpriteRotationAnimationFactory__s_createWHF_2__pOO*(l_image: Object; l_animationBehaviorFactory: Object): Object;
BEGIN
    AllBinarySpriteRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinarySpriteRotationAnimationFactory__new_7__hOAIIIIIO(l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), jm_getHeight_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), 0, 0, l_animationBehaviorFactory);
    RETURN NIL;
END AllBinarySpriteRotationAnimationFactory__s_createWHF_2__pOO;
PROCEDURE AllBinarySpriteRotationAnimationFactory__init_7__pOAIIIIIO*(this: AllBinarySpriteRotationAnimationFactory; l_image: Object; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, l_sequenceArray, l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        AllBinarySpriteRotationAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_animationBehaviorFactory = AnimationBehaviorFactory__s_getInstance_0__h()) THEN
            ForcedLogUtil__s_log_2__hTO(jr_str("Using default AnimationBehaviorFactory with IndexedAnimationFactory"), this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AllBinarySpriteRotationAnimationFactory__init_7__pOAIIIIIO;
PROCEDURE AllBinarySpriteRotationAnimationFactory__new_7__pOAIIIIIO*(l_image: Object; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: AllBinarySpriteRotationAnimationFactory;
BEGIN
    AllBinarySpriteRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinarySpriteRotationAnimationFactory__init_7__pOAIIIIIO(this, l_image, l_sequenceArray, l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinarySpriteRotationAnimationFactory__new_7__pOAIIIIIO;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationFactoryDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationFactoryDesc) m_initWH_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        AllBinarySpriteRotationAnimationFactory__u_init_2__hII(this.jself, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), (jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) + jr_idiv((-jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor)), 5)));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) + jr_idiv((-jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor)), 5)));
        IF jr_exc # NIL THEN RETURN END;
END m_initWH_2__pII_rV;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_sprite: Object;
BEGIN
        l_sprite := jm_createImage_5__hOIIII__cAnimationFactorySpriteScaleUtil(this.f_animationFactorySpriteScaleUtil, AllBinarySpriteRotationAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            RETURN AllBinaryAdjustedSpriteRotationAnimation__new_5__hOOIIU(l_sprite, AllBinarySpriteRotationAnimationFactory__u_getImage_0__h(this.jself), jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN AllBinarySpriteRotationAnimation__new_3__hOOU(l_sprite, AllBinarySpriteRotationAnimationFactory__u_getImage_0__h(this.jself), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: AllBinarySpriteRotationAnimationFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AllBinarySpriteRotationAnimationFactory__u_getInstance_1__hI(this.jself, 0);
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;

