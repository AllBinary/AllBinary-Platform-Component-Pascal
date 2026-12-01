(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics.velocity*)

(*jclass VelocityProperties extends BasicVelocityProperties implements VelocityInterface*)
TYPE
  VelocityProperties* = POINTER TO VelocityPropertiesDesc;
  VelocityPropertiesDesc* = EXTENSIBLE RECORD (BasicVelocityPropertiesDesc)
    f_maxForwardVelocity*: INTEGER;
    f_maxReverseVelocity*: INTEGER;
  END;
VAR
  VelocityProperties__sinit: BOOLEAN;
  VelocityProperties__sv_NULL_VELOCITY_PROPERTIES*: Object;
PROCEDURE VelocityProperties__sget_NULL_VELOCITY_PROPERTIES*(): Object; BEGIN VelocityProperties__clinit(); RETURN VelocityProperties__sv_NULL_VELOCITY_PROPERTIES END VelocityProperties__sget_NULL_VELOCITY_PROPERTIES;
PROCEDURE VelocityProperties__sset_NULL_VELOCITY_PROPERTIES*(v: Object): Object; BEGIN VelocityProperties__clinit(); VelocityProperties__sv_NULL_VELOCITY_PROPERTIES := v; RETURN v END VelocityProperties__sset_NULL_VELOCITY_PROPERTIES;
PROCEDURE VelocityProperties__clinit*();
BEGIN
    IF VelocityProperties__sinit THEN RETURN END;
    VelocityProperties__sinit := TRUE;
    BasicVelocityProperties__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VelocityProperties__sv_NULL_VELOCITY_PROPERTIES := VelocityProperties__new_2__hII(0, 0);
    IF jr_exc # NIL THEN RETURN END;
END VelocityProperties__clinit;
PROCEDURE VelocityProperties__initFields*(this: VelocityProperties);
BEGIN
END VelocityProperties__initFields;
PROCEDURE VelocityProperties__init_2__pII*(this: VelocityProperties; l_maxForwardVelocity: INTEGER; l_maxReverseVelocity: INTEGER);
BEGIN
    BasicVelocityProperties__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VelocityProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        VelocityProperties__u_setMaxForwardVelocity_1__hI(this, l_maxForwardVelocity);
        IF jr_exc # NIL THEN RETURN END;
        VelocityProperties__u_setMaxReverseVelocity_1__hI(this, l_maxReverseVelocity);
        IF jr_exc # NIL THEN RETURN END;
END VelocityProperties__init_2__pII;
PROCEDURE VelocityProperties__new_2__pII*(l_maxForwardVelocity: INTEGER; l_maxReverseVelocity: INTEGER): Object;
  VAR this: VelocityProperties;
BEGIN
    VelocityProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VelocityProperties__init_2__pII(this, l_maxForwardVelocity, l_maxReverseVelocity);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VelocityProperties__new_2__pII;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_getMaxForwardVelocity_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxForwardVelocity;
    RETURN 0;
END m_getMaxForwardVelocity_0__p_rI;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_setMaxForwardVelocity_1__pI_rV*(l_maxForwardVelocity: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxForwardVelocity := l_maxForwardVelocity;
END m_setMaxForwardVelocity_1__pI_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_getMaxReverseVelocity_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxReverseVelocity;
    RETURN 0;
END m_getMaxReverseVelocity_0__p_rI;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_setMaxReverseVelocity_1__pI_rV*(l_maxReverseVelocity: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxReverseVelocity := l_maxReverseVelocity;
END m_setMaxReverseVelocity_1__pI_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxXYForwardVelocity_0__p_rV*(), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxXYVelocity_1__hI(this.jself, VelocityProperties__u_getMaxForwardVelocity_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxXYForwardVelocity_0__p_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxXYReverseVelocity_0__p_rV*(), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxXYVelocity_1__hI(this.jself, VelocityProperties__u_getMaxReverseVelocity_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxXYReverseVelocity_0__p_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxYForwardVelocity_0__p_rV*(), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxYVelocity_1__hI(this.jself, VelocityProperties__u_getMaxForwardVelocity_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxYForwardVelocity_0__p_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxYReverseVelocity_0__p_rV*(), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxYVelocity_1__hI(this.jself, VelocityProperties__u_getMaxReverseVelocity_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxYReverseVelocity_0__p_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxXForwardVelocity_0__p_rV*(), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxXVelocity_1__hI(this.jself, VelocityProperties__u_getMaxForwardVelocity_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxXForwardVelocity_0__p_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxXReverseVelocity_0__p_rV*(), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxXVelocity_1__hI(this.jself, VelocityProperties__u_getMaxReverseVelocity_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxXReverseVelocity_0__p_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_isOverXYMaxForwardVelocity_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN VelocityProperties__u_isOverXYMaxVelocity_1__hI(this.jself, VelocityProperties__u_getMaxForwardVelocity_0__h(this.jself));
    RETURN FALSE;
END m_isOverXYMaxForwardVelocity_0__p_rZ;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_isOverXYMaxReverseVelocity_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN VelocityProperties__u_isOverXYMaxVelocity_1__hI(this.jself, VelocityProperties__u_getMaxReverseVelocity_0__h(this.jself));
    RETURN FALSE;
END m_isOverXYMaxReverseVelocity_0__p_rZ;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitXYToForwardAndReverseMaxVelocity_0__p_rV*(), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxXYForwardVelocity_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        VelocityProperties__u_limitMaxXYReverseVelocity_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_limitXYToForwardAndReverseMaxVelocity_0__p_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxXYVelocity_1__pI_rV*(l_maxVelocity: INTEGER), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxXVelocity_1__hI(this.jself, l_maxVelocity);
        IF jr_exc # NIL THEN RETURN END;
        VelocityProperties__u_limitMaxYVelocity_1__hI(this.jself, l_maxVelocity);
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxXYVelocity_1__pI_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxPositiveYVelocity_1__pI_rV*(l_maxVelocity: INTEGER), EXTENSIBLE;
BEGIN
        IF (jm_getUnscaled_0__h__cBasicDecimal(this.f_velocityYBasicDecimal) > l_maxVelocity) THEN
            jm_setint_1__hI__cBasicDecimal(this.f_velocityYBasicDecimal, l_maxVelocity);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxPositiveYVelocity_1__pI_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxNegativeYVelocity_1__pI_rV*(l_maxVelocity: INTEGER), EXTENSIBLE;
BEGIN
        IF (jm_getUnscaled_0__h__cBasicDecimal(this.f_velocityYBasicDecimal) < (-l_maxVelocity)) THEN
            jm_setint_1__hI__cBasicDecimal(this.f_velocityYBasicDecimal, (-l_maxVelocity));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxNegativeYVelocity_1__pI_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxYVelocity_1__pI_rV*(l_maxVelocity: INTEGER), EXTENSIBLE;
BEGIN
        VelocityProperties__u_limitMaxPositiveYVelocity_1__hI(this.jself, l_maxVelocity);
        IF jr_exc # NIL THEN RETURN END;
        VelocityProperties__u_limitMaxNegativeYVelocity_1__hI(this.jself, l_maxVelocity);
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxYVelocity_1__pI_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_limitMaxXVelocity_1__pI_rV*(l_maxVelocity: INTEGER), EXTENSIBLE;
BEGIN
        IF (jm_getUnscaled_0__h__cBasicDecimal(this.f_velocityXBasicDecimal) > l_maxVelocity) THEN
            jm_setint_1__hI__cBasicDecimal(this.f_velocityXBasicDecimal, l_maxVelocity);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getUnscaled_0__h__cBasicDecimal(this.f_velocityXBasicDecimal) < (-l_maxVelocity)) THEN
            jm_setint_1__hI__cBasicDecimal(this.f_velocityXBasicDecimal, (-l_maxVelocity));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_limitMaxXVelocity_1__pI_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_isOverXYMaxVelocity_1__pI_rZ*(l_maxVelocity: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_getUnscaled_0__h__cBasicDecimal(this.f_velocityXBasicDecimal) > l_maxVelocity) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_getUnscaled_0__h__cBasicDecimal(this.f_velocityXBasicDecimal) < (-l_maxVelocity)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_getUnscaled_0__h__cBasicDecimal(this.f_velocityYBasicDecimal) > l_maxVelocity) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_getUnscaled_0__h__cBasicDecimal(this.f_velocityYBasicDecimal) < (-l_maxVelocity)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isOverXYMaxVelocity_1__pI_rZ;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_setVelocityi_3__pJII_rV*(l_magnitude: LONGINT; l_angle: INTEGER; l_otherAngle: INTEGER), EXTENSIBLE;
BEGIN
        VelocityProperties__super_setVelocityi_3__hJII(this.jself, l_magnitude, l_angle, l_otherAngle);
        IF jr_exc # NIL THEN RETURN END;
        VelocityProperties__u_limitXYToForwardAndReverseMaxVelocity_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setVelocityi_3__pJII_rV;
PROCEDURE (VAR this: VelocityPropertiesDesc) m_addVelocityi_3__pJII_rV*(l_magnitude: LONGINT; l_angle: INTEGER; l_otherAngle: INTEGER), EXTENSIBLE;
BEGIN
        VelocityProperties__super_addVelocityi_3__hJII(this.jself, l_magnitude, l_angle, l_otherAngle);
        IF jr_exc # NIL THEN RETURN END;
        VelocityProperties__u_limitXYToForwardAndReverseMaxVelocity_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_addVelocityi_3__pJII_rV;

