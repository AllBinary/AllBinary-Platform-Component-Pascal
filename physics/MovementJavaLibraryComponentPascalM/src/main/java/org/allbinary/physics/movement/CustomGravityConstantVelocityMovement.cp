(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass CustomGravityConstantVelocityMovement extends BasicConstantVelocityMovement*)
TYPE
  CustomGravityConstantVelocityMovement* = POINTER TO CustomGravityConstantVelocityMovementDesc;
  CustomGravityConstantVelocityMovementDesc* = EXTENSIBLE RECORD (BasicConstantVelocityMovementDesc)
    f_customGravity*: INTEGER;
    f_gravityUtil*: Object;
  END;
VAR
  CustomGravityConstantVelocityMovement__sinit: BOOLEAN;
PROCEDURE CustomGravityConstantVelocityMovement__clinit*();
BEGIN
    IF CustomGravityConstantVelocityMovement__sinit THEN RETURN END;
    CustomGravityConstantVelocityMovement__sinit := TRUE;
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomGravityConstantVelocityMovement__clinit;
PROCEDURE CustomGravityConstantVelocityMovement__initFields*(this: CustomGravityConstantVelocityMovement);
BEGIN
    this.f_gravityUtil := GravityUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomGravityConstantVelocityMovement__initFields;
PROCEDURE CustomGravityConstantVelocityMovement__init_2__pOI*(this: CustomGravityConstantVelocityMovement; l_speedBasicDecimal: Object; l_customGravity: INTEGER);
BEGIN
        BasicConstantVelocityMovement__init_2__hOO(this, l_speedBasicDecimal, VelocityProperties__new_2__hII(jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal)), jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal))));
        IF jr_exc # NIL THEN RETURN END;
        CustomGravityConstantVelocityMovement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_customGravity := l_customGravity;
END CustomGravityConstantVelocityMovement__init_2__pOI;
PROCEDURE CustomGravityConstantVelocityMovement__new_2__pOI*(l_speedBasicDecimal: Object; l_customGravity: INTEGER): Object;
  VAR this: CustomGravityConstantVelocityMovement;
BEGIN
    CustomGravityConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomGravityConstantVelocityMovement__init_2__pOI(this, l_speedBasicDecimal, l_customGravity);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomGravityConstantVelocityMovement__new_2__pOI;
PROCEDURE (VAR this: CustomGravityConstantVelocityMovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
  VAR
    l_velocityProperties: Object;
BEGIN
        CustomGravityConstantVelocityMovement__super_process_1__hO(this.jself, l_layer);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_2__hOI__cGravityUtil(this.f_gravityUtil, CustomGravityConstantVelocityMovement__u_getVelocityProperties_0__h(this.jself), this.f_customGravity);
        IF jr_exc # NIL THEN RETURN END;
        l_velocityProperties := jcast_VelocityProperties(CustomGravityConstantVelocityMovement__u_getVelocityProperties_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_limitMaxYForwardVelocity_0__h__cVelocityProperties(l_velocityProperties);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

