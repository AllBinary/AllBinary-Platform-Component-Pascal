(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass XYOscillateVelocityMovement extends BasicConstantVelocityMovement*)
TYPE
  XYOscillateVelocityMovement* = POINTER TO XYOscillateVelocityMovementDesc;
  XYOscillateVelocityMovementDesc* = EXTENSIBLE RECORD (BasicConstantVelocityMovementDesc)
    f_oscillateMin*: INTEGER;
    f_oscillateMax*: INTEGER;
    f_oscillate*: INTEGER;
    f_oscillatePositive*: BOOLEAN;
  END;
VAR
  XYOscillateVelocityMovement__sinit: BOOLEAN;
PROCEDURE XYOscillateVelocityMovement__clinit*();
BEGIN
    IF XYOscillateVelocityMovement__sinit THEN RETURN END;
    XYOscillateVelocityMovement__sinit := TRUE;
    BasicConstantVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XYOscillateVelocityMovement__clinit;
PROCEDURE XYOscillateVelocityMovement__initFields*(this: XYOscillateVelocityMovement);
BEGIN
END XYOscillateVelocityMovement__initFields;
PROCEDURE XYOscillateVelocityMovement__init_3__pOII*(this: XYOscillateVelocityMovement; l_speedBasicDecimal: Object; l_oscillateMin: INTEGER; l_oscillateMax: INTEGER);
BEGIN
        BasicConstantVelocityMovement__init_2__hOO(this, l_speedBasicDecimal, VelocityProperties__new_2__hII(jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal)), jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_speedBasicDecimal))));
        IF jr_exc # NIL THEN RETURN END;
        XYOscillateVelocityMovement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_oscillateMin := l_oscillateMin;
        this.f_oscillateMax := l_oscillateMax;
END XYOscillateVelocityMovement__init_3__pOII;
PROCEDURE XYOscillateVelocityMovement__new_3__pOII*(l_speedBasicDecimal: Object; l_oscillateMin: INTEGER; l_oscillateMax: INTEGER): Object;
  VAR this: XYOscillateVelocityMovement;
BEGIN
    XYOscillateVelocityMovement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XYOscillateVelocityMovement__init_3__pOII(this, l_speedBasicDecimal, l_oscillateMin, l_oscillateMax);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XYOscillateVelocityMovement__new_3__pOII;
PROCEDURE (VAR this: XYOscillateVelocityMovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
BEGIN
        XYOscillateVelocityMovement__super_process_1__hO(this.jself, l_layer);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_oscillate < this.f_oscillateMin) THEN
            this.f_oscillatePositive := TRUE;
            jm_addint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(XYOscillateVelocityMovement__u_getVelocityProperties_0__h(this.jself)), 3000);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_oscillate > this.f_oscillateMax) THEN
            this.f_oscillatePositive := FALSE;
            jm_subtractint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(XYOscillateVelocityMovement__u_getVelocityProperties_0__h(this.jself)), 3000);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_oscillatePositive THEN
            this.f_oscillate := this.f_oscillate + 1;
            jm_addint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(XYOscillateVelocityMovement__u_getVelocityProperties_0__h(this.jself)), 5000);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_oscillate := this.f_oscillate - 1;
            jm_subtractint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(XYOscillateVelocityMovement__u_getVelocityProperties_0__h(this.jself)), 5000);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_1__pO_rV;

