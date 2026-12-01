(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass PooledImageArrayRotationAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  PooledImageArrayRotationAnimationFactory* = POINTER TO PooledImageArrayRotationAnimationFactoryDesc;
  PooledImageArrayRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_allBinaryImageRotationAnimationInfo*: Object;
    f_animationBehaviorFactory*: Object;
  END;
VAR
  PooledImageArrayRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE PooledImageArrayRotationAnimationFactory__clinit*();
BEGIN
    IF PooledImageArrayRotationAnimationFactory__sinit THEN RETURN END;
    PooledImageArrayRotationAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PooledImageArrayRotationAnimationFactory__clinit;
PROCEDURE PooledImageArrayRotationAnimationFactory__initFields*(this: PooledImageArrayRotationAnimationFactory);
BEGIN
    this.f_allBinaryImageRotationAnimationInfo := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PooledImageArrayRotationAnimationFactory__initFields;
PROCEDURE PooledImageArrayRotationAnimationFactory__s_createFactory_2__pOO*(l_image: Object; l_animationBehaviorFactory: Object): Object;
  VAR
    l_totalAngle: INTEGER;
    l_angleIncrement: INTEGER;
BEGIN
    PooledImageArrayRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_totalAngle := jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_angleIncrement := (jr_idiv(l_totalAngle, jm_getGameControlFidelity_0__h__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PooledImageArrayRotationAnimationFactory__new_7__hOIIIIIO(l_image, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), (-(jr_ishr(jm_getWidth_0__h__cImage(l_image), 2))), (-(jr_ishr(jm_getHeight_0__h__cImage(l_image), 2))), l_angleIncrement, l_animationBehaviorFactory);
    RETURN NIL;
END PooledImageArrayRotationAnimationFactory__s_createFactory_2__pOO;
PROCEDURE PooledImageArrayRotationAnimationFactory__s_createDXY_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_totalAngle: INTEGER;
    l_angleIncrement: INTEGER;
BEGIN
    PooledImageArrayRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_totalAngle := jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_angleIncrement := (jr_idiv(l_totalAngle, jm_getGameControlFidelity_0__h__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PooledImageArrayRotationAnimationFactory__new_7__hOIIIIIO(l_image, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image), l_dx, l_dy, l_angleIncrement, l_animationBehaviorFactory);
    RETURN NIL;
END PooledImageArrayRotationAnimationFactory__s_createDXY_4__pOIIO;
PROCEDURE PooledImageArrayRotationAnimationFactory__init_7__pOIIIIIO*(this: PooledImageArrayRotationAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object);
  VAR
    l_totalAngle: INTEGER;
    l_imageArray: JObjArray;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PooledImageArrayRotationAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
        l_totalAngle := jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_imageArray := jm_generate_3__hOII__cImageToRotationImageArrayUtil(ImageToRotationImageArrayUtil__s_getInstance_0__h(), l_image, l_angleIncrement, l_totalAngle);
        IF jr_exc # NIL THEN RETURN END;
        this.f_allBinaryImageRotationAnimationInfo := ImageArrayRotationAnimationInfo__new_5__hAOIIII(l_imageArray, l_angleIncrement, l_totalAngle, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END PooledImageArrayRotationAnimationFactory__init_7__pOIIIIIO;
PROCEDURE PooledImageArrayRotationAnimationFactory__new_7__pOIIIIIO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: PooledImageArrayRotationAnimationFactory;
BEGIN
    PooledImageArrayRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PooledImageArrayRotationAnimationFactory__init_7__pOIIIIIO(this, l_image, l_width, l_height, l_dx, l_dy, l_angleIncrement, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PooledImageArrayRotationAnimationFactory__new_7__pOIIIIIO;
PROCEDURE (VAR this: PooledImageArrayRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN AdjustedImageArrayRotationAnimation__s_createAdjustedImageArrayRotationAnimationInfo_2__hOO(this.f_allBinaryImageRotationAnimationInfo, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: PooledImageArrayRotationAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

