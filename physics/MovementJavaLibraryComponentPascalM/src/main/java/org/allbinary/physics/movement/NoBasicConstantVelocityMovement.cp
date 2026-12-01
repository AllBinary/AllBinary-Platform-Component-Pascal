(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass NoBasicConstantVelocityMovement extends BasicConstantVelocityMovement*)
TYPE
  NoBasicConstantVelocityMovement* = POINTER TO NoBasicConstantVelocityMovementDesc;
  NoBasicConstantVelocityMovementDesc* = EXTENSIBLE RECORD (BasicConstantVelocityMovementDesc)
  END;
VAR
  NoBasicConstantVelocityMovement__sinit: BOOLEAN;
PROCEDURE NoBasicConstantVelocityMovement__clinit*();
BEGIN
    IF NoBasicConstantVelocityMovement__sinit THEN RETURN END;
    NoBasicConstantVelocityMovement__sinit := TRUE;
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoBasicConstantVelocityMovement__clinit;
PROCEDURE NoBasicConstantVelocityMovement__initFields*(this: NoBasicConstantVelocityMovement);
BEGIN
END NoBasicConstantVelocityMovement__initFields;
PROCEDURE NoBasicConstantVelocityMovement__init_0__p*(this: NoBasicConstantVelocityMovement);
BEGIN
        BasicConstantVelocityMovement__init_2__hOO(this, BasicDecimal__sget_ZERO_BIGDECIMAL(), BasicVelocityProperties__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        NoBasicConstantVelocityMovement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NoBasicConstantVelocityMovement__init_0__p;
PROCEDURE NoBasicConstantVelocityMovement__new_0__p*(): Object;
  VAR this: NoBasicConstantVelocityMovement;
BEGIN
    NoBasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoBasicConstantVelocityMovement__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoBasicConstantVelocityMovement__new_0__p;
PROCEDURE (VAR this: NoBasicConstantVelocityMovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;

