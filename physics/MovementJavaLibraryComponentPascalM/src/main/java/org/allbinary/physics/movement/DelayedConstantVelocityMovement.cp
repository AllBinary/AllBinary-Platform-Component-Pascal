(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass DelayedConstantVelocityMovement extends BasicConstantVelocityMovement*)
TYPE
  DelayedConstantVelocityMovement* = POINTER TO DelayedConstantVelocityMovementDesc;
  DelayedConstantVelocityMovementDesc* = EXTENSIBLE RECORD (BasicConstantVelocityMovementDesc)
    f_timeDelayHelper*: Object;
  END;
VAR
  DelayedConstantVelocityMovement__sinit: BOOLEAN;
PROCEDURE DelayedConstantVelocityMovement__clinit*();
BEGIN
    IF DelayedConstantVelocityMovement__sinit THEN RETURN END;
    DelayedConstantVelocityMovement__sinit := TRUE;
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DelayedConstantVelocityMovement__clinit;
PROCEDURE DelayedConstantVelocityMovement__initFields*(this: DelayedConstantVelocityMovement);
BEGIN
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(60);
    IF jr_exc # NIL THEN RETURN END;
END DelayedConstantVelocityMovement__initFields;
PROCEDURE DelayedConstantVelocityMovement__init_2__pOO*(this: DelayedConstantVelocityMovement; l_basicDecimal: Object; l_velocityProperties: Object);
BEGIN
        BasicConstantVelocityMovement__init_2__hOO(this, l_basicDecimal, l_velocityProperties);
        IF jr_exc # NIL THEN RETURN END;
        DelayedConstantVelocityMovement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DelayedConstantVelocityMovement__init_2__pOO;
PROCEDURE DelayedConstantVelocityMovement__new_2__pOO*(l_basicDecimal: Object; l_velocityProperties: Object): Object;
  VAR this: DelayedConstantVelocityMovement;
BEGIN
    DelayedConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DelayedConstantVelocityMovement__init_2__pOO(this, l_basicDecimal, l_velocityProperties);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DelayedConstantVelocityMovement__new_2__pOO;
PROCEDURE (VAR this: DelayedConstantVelocityMovementDesc) m_init_3__pOII_rV*(l_speedBasicDecimal: Object; l_angle: INTEGER; l_otherAngle: INTEGER), EXTENSIBLE;
BEGIN
END m_init_3__pOII_rV;
PROCEDURE (VAR this: DelayedConstantVelocityMovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(GameTickTimeDelayHelperFactory__s_getInstance_0__h())) THEN
            DelayedConstantVelocityMovement__super_process_1__hO(this.jself, l_layer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

