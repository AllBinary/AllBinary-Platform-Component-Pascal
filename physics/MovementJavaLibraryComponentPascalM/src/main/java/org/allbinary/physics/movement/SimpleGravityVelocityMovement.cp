(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass SimpleGravityVelocityMovement extends BasicConstantVelocityMovement*)
TYPE
  SimpleGravityVelocityMovement* = POINTER TO SimpleGravityVelocityMovementDesc;
  SimpleGravityVelocityMovementDesc* = EXTENSIBLE RECORD (BasicConstantVelocityMovementDesc)
    f_gravityUtil*: Object;
  END;
VAR
  SimpleGravityVelocityMovement__sinit: BOOLEAN;
PROCEDURE SimpleGravityVelocityMovement__clinit*();
BEGIN
    IF SimpleGravityVelocityMovement__sinit THEN RETURN END;
    SimpleGravityVelocityMovement__sinit := TRUE;
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimpleGravityVelocityMovement__clinit;
PROCEDURE SimpleGravityVelocityMovement__initFields*(this: SimpleGravityVelocityMovement);
BEGIN
    this.f_gravityUtil := GravityUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SimpleGravityVelocityMovement__initFields;
PROCEDURE SimpleGravityVelocityMovement__init_1__pO*(this: SimpleGravityVelocityMovement; l_speedBasicDecimal: Object);
BEGIN
        BasicConstantVelocityMovement__init_2__hOO(this, l_speedBasicDecimal, VelocityProperties__new_2__hII(jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal)), jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal))));
        IF jr_exc # NIL THEN RETURN END;
        SimpleGravityVelocityMovement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SimpleGravityVelocityMovement__init_1__pO;
PROCEDURE SimpleGravityVelocityMovement__new_1__pO*(l_speedBasicDecimal: Object): Object;
  VAR this: SimpleGravityVelocityMovement;
BEGIN
    SimpleGravityVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleGravityVelocityMovement__init_1__pO(this, l_speedBasicDecimal);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleGravityVelocityMovement__new_1__pO;
PROCEDURE (VAR this: SimpleGravityVelocityMovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
BEGIN
        jm_process_2__hOI__cGravityUtil(this.f_gravityUtil, SimpleGravityVelocityMovement__u_getVelocityProperties_0__h(this.jself), jgetf_GAME_GRAVITY_VELOCITY__cGravityUtil(this.f_gravityUtil));
        IF jr_exc # NIL THEN RETURN END;
        SimpleGravityVelocityMovement__super_process_1__hO(this.jself, l_layer);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

