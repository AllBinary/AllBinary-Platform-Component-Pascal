(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass RotationAnimationFactory extends Object implements AnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  RotationAnimationFactory* = POINTER TO RotationAnimationFactoryDesc;
  RotationAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_totalAngle*: INTEGER;
    f_angleIncrement*: INTEGER;
  END;
VAR
  RotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE RotationAnimationFactory__clinit*();
BEGIN
    IF RotationAnimationFactory__sinit THEN RETURN END;
    RotationAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RotationAnimationFactory__clinit;
PROCEDURE RotationAnimationFactory__initFields*(this: RotationAnimationFactory);
BEGIN
END RotationAnimationFactory__initFields;
PROCEDURE RotationAnimationFactory__s_createFactory_0__p*(): Object;
  VAR
    l_totalAngle: INTEGER;
BEGIN
    RotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_totalAngle := jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RotationAnimationFactory__new_2__hII(l_totalAngle, jr_i16((jr_idiv(l_totalAngle, jm_getGameControlFidelity_0__h__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h())))));
    RETURN NIL;
END RotationAnimationFactory__s_createFactory_0__p;
PROCEDURE RotationAnimationFactory__init_2__pII*(this: RotationAnimationFactory; l_totalAngle: INTEGER; l_angleIncrement: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RotationAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_totalAngle := l_totalAngle;
        this.f_angleIncrement := l_angleIncrement;
END RotationAnimationFactory__init_2__pII;
PROCEDURE RotationAnimationFactory__new_2__pII*(l_totalAngle: INTEGER; l_angleIncrement: INTEGER): Object;
  VAR this: RotationAnimationFactory;
BEGIN
    RotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RotationAnimationFactory__init_2__pII(this, l_totalAngle, l_angleIncrement);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationAnimationFactory__new_2__pII;
PROCEDURE (VAR this: RotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN NullRotationAnimation__s_createTotalAngle_3__hOIO(AngleInfo__s_getInstance_1__hI(this.f_angleIncrement), this.f_totalAngle, AnimationBehavior__s_getInstance_0__h());
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: RotationAnimationFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NullRotationAnimation__s_createTotalAngle_3__hOIO(AngleInfo__s_getInstance_1__hI(this.f_angleIncrement), this.f_totalAngle, AnimationBehavior__s_getInstance_0__h());
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;
PROCEDURE (VAR this: RotationAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

