(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass SpriteIndexedAnimationFactory extends BaseImageAnimationFactory implements ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  SpriteIndexedAnimationFactory* = POINTER TO SpriteIndexedAnimationFactoryDesc;
  SpriteIndexedAnimationFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_animationFactorySpriteScaleUtil*: Object;
    f_basicColorArray*: JObjArray;
  END;
VAR
  SpriteIndexedAnimationFactory__sinit: BOOLEAN;
PROCEDURE SpriteIndexedAnimationFactory__clinit*();
BEGIN
    IF SpriteIndexedAnimationFactory__sinit THEN RETURN END;
    SpriteIndexedAnimationFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpriteIndexedAnimationFactory__clinit;
PROCEDURE SpriteIndexedAnimationFactory__initFields*(this: SpriteIndexedAnimationFactory);
BEGIN
    this.f_animationFactorySpriteScaleUtil := AnimationFactorySpriteScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColorArray := jgetf_ZERO_ARRAY__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END SpriteIndexedAnimationFactory__initFields;
PROCEDURE SpriteIndexedAnimationFactory__s_createCWHDXY_7__pOAOIIIIO*(l_image: Object; l_basicColorArray: JObjArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
BEGIN
    SpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SpriteIndexedAnimationFactory__new_8__hOAOAIIIIIO(l_image, l_basicColorArray, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
    RETURN NIL;
END SpriteIndexedAnimationFactory__s_createCWHDXY_7__pOAOIIIIO;
PROCEDURE SpriteIndexedAnimationFactory__s_createCWH_5__pOAOIIO*(l_image: Object; l_basicColorArray: JObjArray; l_width: INTEGER; l_height: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_spriteIndexedAnimationFactory: Object;
BEGIN
    SpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_spriteIndexedAnimationFactory := SpriteIndexedAnimationFactory__new_8__hOAOAIIIIIO(l_image, l_basicColorArray, PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_initHWH_0__h__cSpriteIndexedAnimationFactory(l_spriteIndexedAnimationFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_spriteIndexedAnimationFactory;
    RETURN NIL;
END SpriteIndexedAnimationFactory__s_createCWH_5__pOAOIIO;
PROCEDURE SpriteIndexedAnimationFactory__s_createWH_4__pOIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_animationBehaviorFactory: Object): Object;
BEGIN
    SpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SpriteIndexedAnimationFactory__new_8__hOAOAIIIIIO(l_image, jgetf_ZERO_ARRAY__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), PrimitiveIntUtil__s_getArrayInstance_0__h(), l_width, l_height, 0, 0, l_animationBehaviorFactory);
    RETURN NIL;
END SpriteIndexedAnimationFactory__s_createWH_4__pOIIO;
PROCEDURE SpriteIndexedAnimationFactory__init_8__pOAOAIIIIIO*(this: SpriteIndexedAnimationFactory; l_image: Object; l_basicColorArray: JObjArray; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, l_sequenceArray, l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        SpriteIndexedAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicColorArray := l_basicColorArray;
END SpriteIndexedAnimationFactory__init_8__pOAOAIIIIIO;
PROCEDURE SpriteIndexedAnimationFactory__new_8__pOAOAIIIIIO*(l_image: Object; l_basicColorArray: JObjArray; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: SpriteIndexedAnimationFactory;
BEGIN
    SpriteIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpriteIndexedAnimationFactory__init_8__pOAOAIIIIIO(this, l_image, l_basicColorArray, l_sequenceArray, l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteIndexedAnimationFactory__new_8__pOAOAIIIIIO;
PROCEDURE (VAR this: SpriteIndexedAnimationFactoryDesc) m_initHWH_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), (-(jr_ishr(jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), 2))));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), (-(jr_ishr(jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), 2))));
        IF jr_exc # NIL THEN RETURN END;
        IF AndroidUtil__s_isAndroid_0__h() THEN
            jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), (jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) + 3));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initHWH_0__p_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_sprite: Object;
BEGIN
        l_sprite := jm_createImage_5__hOIIII__cAnimationFactorySpriteScaleUtil(this.f_animationFactorySpriteScaleUtil, SpriteIndexedAnimationFactory__u_getImage_0__h(this.jself), jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0) OR (jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor) # 0)) THEN
            RETURN AdjustedSpriteIndexedAnimation__new_6__hOOAOIIU(l_sprite, SpriteIndexedAnimationFactory__u_getImage_0__h(this.jself), this.f_basicColorArray, jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN SpriteIndexedAnimation__new_4__hOOAOU(l_sprite, SpriteIndexedAnimationFactory__u_getImage_0__h(this.jself), this.f_basicColorArray, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: SpriteIndexedAnimationFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN SpriteIndexedAnimationFactory__u_getInstance_1__hI(this.jself, 0);
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;

