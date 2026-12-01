(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass OscillateVelocityMovement extends BasicConstantVelocityMovement*)
TYPE
  OscillateVelocityMovement* = POINTER TO OscillateVelocityMovementDesc;
  OscillateVelocityMovementDesc* = EXTENSIBLE RECORD (BasicConstantVelocityMovementDesc)
    f_oscillateMin*: INTEGER;
    f_oscillateMax*: INTEGER;
    f_oscillate*: INTEGER;
    f_oscillatePositive*: BOOLEAN;
  END;
VAR
  OscillateVelocityMovement__sinit: BOOLEAN;
PROCEDURE OscillateVelocityMovement__clinit*();
BEGIN
    IF OscillateVelocityMovement__sinit THEN RETURN END;
    OscillateVelocityMovement__sinit := TRUE;
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OscillateVelocityMovement__clinit;
PROCEDURE OscillateVelocityMovement__initFields*(this: OscillateVelocityMovement);
BEGIN
END OscillateVelocityMovement__initFields;
PROCEDURE OscillateVelocityMovement__init_3__pOII*(this: OscillateVelocityMovement; l_speedBasicDecimal: Object; l_oscillateMin: INTEGER; l_oscillateMax: INTEGER);
BEGIN
        BasicConstantVelocityMovement__init_2__hOO(this, l_speedBasicDecimal, VelocityProperties__new_2__hII(jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal)), jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal))));
        IF jr_exc # NIL THEN RETURN END;
        OscillateVelocityMovement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_oscillateMin := l_oscillateMin;
        this.f_oscillateMax := l_oscillateMax;
END OscillateVelocityMovement__init_3__pOII;
PROCEDURE OscillateVelocityMovement__new_3__pOII*(l_speedBasicDecimal: Object; l_oscillateMin: INTEGER; l_oscillateMax: INTEGER): Object;
  VAR this: OscillateVelocityMovement;
BEGIN
    OscillateVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OscillateVelocityMovement__init_3__pOII(this, l_speedBasicDecimal, l_oscillateMin, l_oscillateMax);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OscillateVelocityMovement__new_3__pOII;
PROCEDURE (VAR this: OscillateVelocityMovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
BEGIN
        OscillateVelocityMovement__super_process_1__hO(this.jself, l_layer);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_oscillate < this.f_oscillateMin) THEN
            this.f_oscillatePositive := TRUE;
        ELSIF (this.f_oscillate > this.f_oscillateMax) THEN
            this.f_oscillatePositive := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_oscillatePositive THEN
            this.f_oscillate := this.f_oscillate + 1;
            jm_addint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(OscillateVelocityMovement__u_getVelocityProperties_0__h(this.jself)), 2000);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_oscillate := this.f_oscillate - 1;
            jm_subtractint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(OscillateVelocityMovement__u_getVelocityProperties_0__h(this.jself)), 2000);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_1__pO_rV;

