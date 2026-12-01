(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass BasicGravityConstantVelocityMovement extends BasicConstantVelocityMovement*)
TYPE
  BasicGravityConstantVelocityMovement* = POINTER TO BasicGravityConstantVelocityMovementDesc;
  BasicGravityConstantVelocityMovementDesc* = EXTENSIBLE RECORD (BasicConstantVelocityMovementDesc)
    f_gravityUtil*: Object;
  END;
VAR
  BasicGravityConstantVelocityMovement__sinit: BOOLEAN;
PROCEDURE BasicGravityConstantVelocityMovement__clinit*();
BEGIN
    IF BasicGravityConstantVelocityMovement__sinit THEN RETURN END;
    BasicGravityConstantVelocityMovement__sinit := TRUE;
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGravityConstantVelocityMovement__clinit;
PROCEDURE BasicGravityConstantVelocityMovement__initFields*(this: BasicGravityConstantVelocityMovement);
BEGIN
    this.f_gravityUtil := GravityUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGravityConstantVelocityMovement__initFields;
PROCEDURE BasicGravityConstantVelocityMovement__init_1__pO*(this: BasicGravityConstantVelocityMovement; l_speedBasicDecimal: Object);
BEGIN
        BasicConstantVelocityMovement__init_2__hOO(this, l_speedBasicDecimal, VelocityProperties__new_2__hII(jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal)), jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal))));
        IF jr_exc # NIL THEN RETURN END;
        BasicGravityConstantVelocityMovement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicGravityConstantVelocityMovement__init_1__pO;
PROCEDURE BasicGravityConstantVelocityMovement__new_1__pO*(l_speedBasicDecimal: Object): Object;
  VAR this: BasicGravityConstantVelocityMovement;
BEGIN
    BasicGravityConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGravityConstantVelocityMovement__init_1__pO(this, l_speedBasicDecimal);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGravityConstantVelocityMovement__new_1__pO;
PROCEDURE (VAR this: BasicGravityConstantVelocityMovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
BEGIN
        BasicGravityConstantVelocityMovement__super_process_1__hO(this.jself, l_layer);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_2__hOI__cGravityUtil(this.f_gravityUtil, BasicGravityConstantVelocityMovement__u_getVelocityProperties_0__h(this.jself), jgetf_GAME_GRAVITY_VELOCITY__cGravityUtil(this.f_gravityUtil));
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

