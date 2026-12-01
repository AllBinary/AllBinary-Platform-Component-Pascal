(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass PreciseConstantVelocityMovement extends BasicConstantVelocityMovement*)
TYPE
  PreciseConstantVelocityMovement* = POINTER TO PreciseConstantVelocityMovementDesc;
  PreciseConstantVelocityMovementDesc* = EXTENSIBLE RECORD (BasicConstantVelocityMovementDesc)
    f_accumulatedX*: INTEGER;
    f_accumulatedY*: INTEGER;
    f_accumulatedZ*: INTEGER;
    f_factorValue*: INTEGER;
  END;
VAR
  PreciseConstantVelocityMovement__sinit: BOOLEAN;
PROCEDURE PreciseConstantVelocityMovement__clinit*();
BEGIN
    IF PreciseConstantVelocityMovement__sinit THEN RETURN END;
    PreciseConstantVelocityMovement__sinit := TRUE;
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreciseConstantVelocityMovement__clinit;
PROCEDURE PreciseConstantVelocityMovement__initFields*(this: PreciseConstantVelocityMovement);
BEGIN
    this.f_factorValue := jgetf_DEFAULT_SCALE_VALUE__cScaleFactorFactory(ScaleFactorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PreciseConstantVelocityMovement__initFields;
PROCEDURE PreciseConstantVelocityMovement__init_2__pOO*(this: PreciseConstantVelocityMovement; l_basicDecimal: Object; l_velocityProperties: Object);
BEGIN
        BasicConstantVelocityMovement__init_2__hOO(this, l_basicDecimal, l_velocityProperties);
        IF jr_exc # NIL THEN RETURN END;
        PreciseConstantVelocityMovement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PreciseConstantVelocityMovement__init_2__pOO;
PROCEDURE PreciseConstantVelocityMovement__new_2__pOO*(l_basicDecimal: Object; l_velocityProperties: Object): Object;
  VAR this: PreciseConstantVelocityMovement;
BEGIN
    PreciseConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreciseConstantVelocityMovement__init_2__pOO(this, l_basicDecimal, l_velocityProperties);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreciseConstantVelocityMovement__new_2__pOO;
PROCEDURE (VAR this: PreciseConstantVelocityMovementDesc) m_init_3__pOII_rV*(l_speedBasicDecimal: Object; l_angle: INTEGER; l_otherAngle: INTEGER), EXTENSIBLE;
BEGIN
END m_init_3__pOII_rV;
PROCEDURE (VAR this: PreciseConstantVelocityMovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
  VAR
    l_mathUtil: Object;
    l_velocityProperties: Object;
BEGIN
        l_mathUtil := MathUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_velocityProperties := PreciseConstantVelocityMovement__u_getVelocityProperties_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_accumulatedX := jr_l2i(((this.f_accumulatedX + jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties)))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_accumulatedY := jr_l2i(((this.f_accumulatedY + jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties)))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_accumulatedZ := jr_l2i(((this.f_accumulatedZ + jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityZBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_moveDXYZ_3__hIII__cAllBinaryGameLayer(l_layer, jr_idiv(this.f_accumulatedX, this.f_factorValue), jr_idiv(this.f_accumulatedY, this.f_factorValue), jr_idiv(this.f_accumulatedZ, this.f_factorValue));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_abs_1__hI__cMathUtil(l_mathUtil, this.f_accumulatedX) > this.f_factorValue) THEN
            this.f_accumulatedX := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_abs_1__hI__cMathUtil(l_mathUtil, this.f_accumulatedY) > this.f_factorValue) THEN
            this.f_accumulatedY := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_abs_1__hI__cMathUtil(l_mathUtil, this.f_accumulatedZ) > this.f_factorValue) THEN
            this.f_accumulatedZ := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

