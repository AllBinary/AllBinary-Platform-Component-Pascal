(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass BasicConstantVelocityMovement extends Movement implements VelocityInterfaceCompositeInterface*)
TYPE
  BasicConstantVelocityMovement* = POINTER TO BasicConstantVelocityMovementDesc;
  BasicConstantVelocityMovementDesc* = EXTENSIBLE RECORD (MovementDesc)
    f_velocityProperties*: Object;
    f_speedBasicDecimal*: Object;
    f_axisMathVectorUtil*: Object;
  END;
VAR
  BasicConstantVelocityMovement__sinit: BOOLEAN;
PROCEDURE BasicConstantVelocityMovement__clinit*();
BEGIN
    IF BasicConstantVelocityMovement__sinit THEN RETURN END;
    BasicConstantVelocityMovement__sinit := TRUE;
    Movement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicConstantVelocityMovement__clinit;
PROCEDURE BasicConstantVelocityMovement__initFields*(this: BasicConstantVelocityMovement);
BEGIN
    this.f_speedBasicDecimal := BasicDecimal__sget_ZERO_BIGDECIMAL();
    IF jr_exc # NIL THEN RETURN END;
    this.f_axisMathVectorUtil := AxisMathVectorUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicConstantVelocityMovement__initFields;
PROCEDURE BasicConstantVelocityMovement__init_2__pOO*(this: BasicConstantVelocityMovement; l_basicDecimal: Object; l_velocityProperties: Object);
BEGIN
    Movement__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicConstantVelocityMovement__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BasicConstantVelocityMovement__u_setSpeedBasicDecimal_1__hO(this, l_basicDecimal);
        IF jr_exc # NIL THEN RETURN END;
        this.f_velocityProperties := l_velocityProperties;
END BasicConstantVelocityMovement__init_2__pOO;
PROCEDURE BasicConstantVelocityMovement__new_2__pOO*(l_basicDecimal: Object; l_velocityProperties: Object): Object;
  VAR this: BasicConstantVelocityMovement;
BEGIN
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicConstantVelocityMovement__init_2__pOO(this, l_basicDecimal, l_velocityProperties);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicConstantVelocityMovement__new_2__pOO;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_init_3__pOII_rV*(l_speedBasicDecimal: Object; l_angle: INTEGER; l_otherAngle: INTEGER), EXTENSIBLE;
  VAR
    l_angleFactory: Object;
BEGIN
        this.f_speedBasicDecimal := l_speedBasicDecimal;
        l_angleFactory := AngleFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setVelocityWithBigDecimal_3__hOOO__cBasicVelocityProperties(this.f_velocityProperties, l_speedBasicDecimal, jm_getAt_1__hI__cAngleFactory(l_angleFactory, l_angle), jm_getAt_1__hI__cAngleFactory(l_angleFactory, l_otherAngle));
        IF jr_exc # NIL THEN RETURN END;
END m_init_3__pOII_rV;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_moveOutsideRadius_4__pOJII_rV*(l_layer: Object; l_radius: LONGINT; l_angle: INTEGER; l_otherAngle: INTEGER), EXTENSIBLE;
  VAR
    l_scaleFactorValue: INTEGER;
    l_xVector: INTEGER;
    l_yVector: INTEGER;
    l_zVector: INTEGER;
BEGIN
        l_scaleFactorValue := jm_getScaledFactorValue_0__h__cBasicDecimal(this.f_speedBasicDecimal);
        IF jr_exc # NIL THEN RETURN END;
        l_xVector := jr_l2i((jr_ldiv(jm_calculateX_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_radius, l_angle), l_scaleFactorValue)));
        IF jr_exc # NIL THEN RETURN END;
        l_yVector := jr_l2i((jr_ldiv(jm_calculateY_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_radius, l_angle), l_scaleFactorValue)));
        IF jr_exc # NIL THEN RETURN END;
        l_zVector := jr_l2i((jr_ldiv(jm_calculateZ_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_radius, l_otherAngle), l_scaleFactorValue)));
        IF jr_exc # NIL THEN RETURN END;
        jm_moveDXYZ_3__hIII__cAllBinaryLayer(l_layer, l_xVector, l_yVector, l_zVector);
        IF jr_exc # NIL THEN RETURN END;
END m_moveOutsideRadius_4__pOJII_rV;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_process_1__pO_rV*(l_layer_j1: Object), EXTENSIBLE;
BEGIN
        jm_moveDXYZ_3__hIII__cAllBinaryGameLayer(l_layer_j1, jm_getScaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(this.f_velocityProperties)), jm_getScaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(this.f_velocityProperties)), jm_getScaled_0__h__cBasicDecimal(jm_getVelocityZBasicDecimalP_0__h__cBasicVelocityProperties(this.f_velocityProperties)));
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cBasicVelocityProperties(this.f_velocityProperties);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_zero_0__h__cBasicVelocityProperties(this.f_velocityProperties);
        IF jr_exc # NIL THEN RETURN END;
END m_stop_0__p_rV;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_getVelocityProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_velocityProperties;
    RETURN NIL;
END m_getVelocityProperties_0__p_rO;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_setVelocityProperties_1__pO_rV*(l_velocityProperties: Object), EXTENSIBLE;
BEGIN
        this.f_velocityProperties := l_velocityProperties;
END m_setVelocityProperties_1__pO_rV;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_setSpeedBasicDecimal_1__pO_rV*(l_speedBasicDecimal: Object), EXTENSIBLE;
BEGIN
        this.f_speedBasicDecimal := l_speedBasicDecimal;
END m_setSpeedBasicDecimal_1__pO_rV;
PROCEDURE (VAR this: BasicConstantVelocityMovementDesc) m_getSpeedBasicDecimal_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_speedBasicDecimal;
    RETURN NIL;
END m_getSpeedBasicDecimal_0__p_rO;

