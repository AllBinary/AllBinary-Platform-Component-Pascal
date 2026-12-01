(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass LazyImageRotationAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  LazyImageRotationAnimationFactory* = POINTER TO LazyImageRotationAnimationFactoryDesc;
  LazyImageRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_layoutIndex*: INTEGER;
    f_animationInterfaceFactoryInterface*: Object;
    f_scaleProperties*: Object;
  END;
VAR
  LazyImageRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE LazyImageRotationAnimationFactory__clinit*();
BEGIN
    IF LazyImageRotationAnimationFactory__sinit THEN RETURN END;
    LazyImageRotationAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LazyImageRotationAnimationFactory__clinit;
PROCEDURE LazyImageRotationAnimationFactory__initFields*(this: LazyImageRotationAnimationFactory);
BEGIN
    this.f_scaleProperties := ScaleProperties__sget_instance();
    IF jr_exc # NIL THEN RETURN END;
END LazyImageRotationAnimationFactory__initFields;
PROCEDURE LazyImageRotationAnimationFactory__init_3__pIIO*(this: LazyImageRotationAnimationFactory; l_layoutIndex: INTEGER; l_associatedLazyAnimationId: INTEGER; l_animationInterfaceFactoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LazyImageRotationAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_layoutIndex := l_layoutIndex;
        this.f_animationInterfaceFactoryInterface := l_animationInterfaceFactoryInterface;
        jr_setget(jgetf_hasAnyLazyAnimationFactories__cImageCache(ImageCacheFactory__s_getInstance_0__h()), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        IF (jgetf_animationBehaviorFactory__cBaseImageAnimationFactory(this.f_animationInterfaceFactoryInterface) = AnimationBehaviorFactory__s_getInstance_0__h()) THEN
            ForcedLogUtil__s_log_2__hTO(jr_str("Using default AnimationBehaviorFactory with IndexedAnimationFactory"), this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END LazyImageRotationAnimationFactory__init_3__pIIO;
PROCEDURE LazyImageRotationAnimationFactory__new_3__pIIO*(l_layoutIndex: INTEGER; l_associatedLazyAnimationId: INTEGER; l_animationInterfaceFactoryInterface: Object): Object;
  VAR this: LazyImageRotationAnimationFactory;
BEGIN
    LazyImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LazyImageRotationAnimationFactory__init_3__pIIO(this, l_layoutIndex, l_associatedLazyAnimationId, l_animationInterfaceFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LazyImageRotationAnimationFactory__new_3__pIIO;
PROCEDURE (VAR this: LazyImageRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF jm_isReady_0__h__cImage(jm_getImage_0__h__cBaseImageAnimationFactory(this.f_animationInterfaceFactoryInterface)) THEN
            jm_setInitialScale_1__hO__cBaseImageAnimationFactory(this.f_animationInterfaceFactoryInterface, this.f_scaleProperties);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getInstance_1__hI__cBaseImageAnimationFactory(this.f_animationInterfaceFactoryInterface, l_instanceId);
        ELSE
            RETURN LazyImageRotationAnimation__new_5__hIIOOU(this.f_layoutIndex, l_instanceId, this.f_scaleProperties, this.f_animationInterfaceFactoryInterface, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(jgetf_animationBehaviorFactory__cBaseImageAnimationFactory(this.f_animationInterfaceFactoryInterface)));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: LazyImageRotationAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
        this.f_scaleProperties := l_scaleProperties;
END m_setInitialScale_1__pO_rV;

