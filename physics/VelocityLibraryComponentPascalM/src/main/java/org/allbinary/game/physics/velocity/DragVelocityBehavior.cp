(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics.velocity*)

(*jclass DragVelocityBehavior extends VelocityBehaviorBase*)
TYPE
  DragVelocityBehavior* = POINTER TO DragVelocityBehaviorDesc;
  DragVelocityBehaviorDesc* = EXTENSIBLE RECORD (VelocityBehaviorBaseDesc)
  END;
VAR
  DragVelocityBehavior__sinit: BOOLEAN;
  DragVelocityBehavior__sv_instance*: Object;
PROCEDURE DragVelocityBehavior__sget_instance*(): Object; BEGIN DragVelocityBehavior__clinit(); RETURN DragVelocityBehavior__sv_instance END DragVelocityBehavior__sget_instance;
PROCEDURE DragVelocityBehavior__sset_instance*(v: Object): Object; BEGIN DragVelocityBehavior__clinit(); DragVelocityBehavior__sv_instance := v; RETURN v END DragVelocityBehavior__sset_instance;
PROCEDURE DragVelocityBehavior__clinit*();
BEGIN
    IF DragVelocityBehavior__sinit THEN RETURN END;
    DragVelocityBehavior__sinit := TRUE;
    VelocityBehaviorBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DragVelocityBehavior__sv_instance := DragVelocityBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DragVelocityBehavior__clinit;
PROCEDURE DragVelocityBehavior__initFields*(this: DragVelocityBehavior);
BEGIN
END DragVelocityBehavior__initFields;
PROCEDURE DragVelocityBehavior__init_0__p*(this: DragVelocityBehavior);
BEGIN
    VelocityBehaviorBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DragVelocityBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DragVelocityBehavior__init_0__p;
PROCEDURE DragVelocityBehavior__new_0__p*(): Object;
  VAR this: DragVelocityBehavior;
BEGIN
    DragVelocityBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DragVelocityBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DragVelocityBehavior__new_0__p;
PROCEDURE (VAR this: DragVelocityBehaviorDesc) m_reduce_3__pOII_rV*(l_velocityProperties: Object; l_nominator: INTEGER; l_denominator: INTEGER), EXTENSIBLE;
  VAR
    l_basicDecimal: Object;
BEGIN
        IF (jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties)) # jr_long(0)) THEN
            l_basicDecimal := jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties);
            IF jr_exc # NIL THEN RETURN END;
            jm_multiplyint_1__hI__cBasicDecimal(l_basicDecimal, l_nominator);
            IF jr_exc # NIL THEN RETURN END;
            jm_divideint_1__hI__cBasicDecimal(l_basicDecimal, l_denominator);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties)) # jr_long(0)) THEN
            l_basicDecimal := jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties);
            IF jr_exc # NIL THEN RETURN END;
            jm_multiplyint_1__hI__cBasicDecimal(l_basicDecimal, l_nominator);
            IF jr_exc # NIL THEN RETURN END;
            jm_divideint_1__hI__cBasicDecimal(l_basicDecimal, l_denominator);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_reduce_3__pOII_rV;
PROCEDURE (VAR this: DragVelocityBehaviorDesc) m_reduceX_3__pOII_rV*(l_velocityProperties: Object; l_nominator: INTEGER; l_denominator: INTEGER), EXTENSIBLE;
  VAR
    l_basicDecimal: Object;
BEGIN
        l_basicDecimal := jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getUnscaled_0__h__cBasicDecimal(l_basicDecimal) # jr_long(0)) THEN
            jm_multiplyint_1__hI__cBasicDecimal(l_basicDecimal, l_nominator);
            IF jr_exc # NIL THEN RETURN END;
            jm_divideint_1__hI__cBasicDecimal(l_basicDecimal, l_denominator);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_reduceX_3__pOII_rV;
PROCEDURE (VAR this: DragVelocityBehaviorDesc) m_reduceY_3__pOII_rV*(l_velocityProperties: Object; l_nominator: INTEGER; l_denominator: INTEGER), EXTENSIBLE;
  VAR
    l_basicDecimal: Object;
BEGIN
        IF (jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties)) # jr_long(0)) THEN
            l_basicDecimal := jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties);
            IF jr_exc # NIL THEN RETURN END;
            jm_multiplyint_1__hI__cBasicDecimal(l_basicDecimal, l_nominator);
            IF jr_exc # NIL THEN RETURN END;
            jm_divideint_1__hI__cBasicDecimal(l_basicDecimal, l_denominator);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_reduceY_3__pOII_rV;

