(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics.velocity*)

(*jclass BasicVelocityProperties extends Object implements BasicVelocityInterface*)
TYPE
  BasicVelocityProperties* = POINTER TO BasicVelocityPropertiesDesc;
  BasicVelocityPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_velocityXBasicDecimal*: Object;
    f_velocityYBasicDecimal*: Object;
    f_velocityZBasicDecimal*: Object;
    f_axisMathVectorUtil*: Object;
    f_directionUtil*: Object;
  END;
VAR
  BasicVelocityProperties__sinit: BOOLEAN;
PROCEDURE BasicVelocityProperties__clinit*();
BEGIN
    IF BasicVelocityProperties__sinit THEN RETURN END;
    BasicVelocityProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicVelocityProperties__clinit;
PROCEDURE BasicVelocityProperties__initFields*(this: BasicVelocityProperties);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_axisMathVectorUtil := AxisMathVectorUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directionUtil := DirectionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicVelocityProperties__initFields;
PROCEDURE BasicVelocityProperties__init_0__p*(this: BasicVelocityProperties);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicVelocityProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_velocityXBasicDecimal := BasicDecimal__new_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_velocityYBasicDecimal := BasicDecimal__new_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_velocityZBasicDecimal := BasicDecimal__new_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
END BasicVelocityProperties__init_0__p;
PROCEDURE BasicVelocityProperties__new_0__p*(): Object;
  VAR this: BasicVelocityProperties;
BEGIN
    BasicVelocityProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicVelocityProperties__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicVelocityProperties__new_0__p;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_zero_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setint_1__hI__cBasicDecimal(this.f_velocityXBasicDecimal, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_setint_1__hI__cBasicDecimal(this.f_velocityYBasicDecimal, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_setint_1__hI__cBasicDecimal(this.f_velocityZBasicDecimal, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_zero_0__p_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_getVelocityXBasicDecimalP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_velocityXBasicDecimal;
    RETURN NIL;
END m_getVelocityXBasicDecimalP_0__p_rO;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_getVelocityYBasicDecimalP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_velocityYBasicDecimal;
    RETURN NIL;
END m_getVelocityYBasicDecimalP_0__p_rO;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_getVelocityZBasicDecimalP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_velocityZBasicDecimal;
    RETURN NIL;
END m_getVelocityZBasicDecimalP_0__p_rO;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_setVelocityWithBigDecimalAndDirection_3__pOOO_rV*(l_magnitudeBasicDecimal: Object; l_direction: Object; l_otherDirection: Object), EXTENSIBLE;
  VAR
    l_angle: Object;
    l_otherAngle: Object;
BEGIN
        l_angle := jm_getAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        l_otherAngle := jm_getAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_otherDirection);
        IF jr_exc # NIL THEN RETURN END;
        BasicVelocityProperties__u_setVelocityWithBigDecimal_3__hOOO(this.jself, l_magnitudeBasicDecimal, l_angle, l_otherAngle);
        IF jr_exc # NIL THEN RETURN END;
END m_setVelocityWithBigDecimalAndDirection_3__pOOO_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_setVelocityWithDirection_3__pJOO_rV*(l_magnitude: LONGINT; l_direction: Object; l_otherDirection: Object), EXTENSIBLE;
  VAR
    l_angle: Object;
    l_otherAngle: Object;
BEGIN
        l_angle := jm_getAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        l_otherAngle := jm_getAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_otherDirection);
        IF jr_exc # NIL THEN RETURN END;
        BasicVelocityProperties__u_setVelocity_3__hJOO(this.jself, l_magnitude, l_angle, l_otherAngle);
        IF jr_exc # NIL THEN RETURN END;
END m_setVelocityWithDirection_3__pJOO_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_addVelocityWithBigDecimalAndDirection_3__pOOO_rV*(l_magnitudeBasicDecimal: Object; l_direction: Object; l_otherDirection: Object), EXTENSIBLE;
  VAR
    l_angle: Object;
    l_otherAngle: Object;
BEGIN
        l_angle := jm_getAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        l_otherAngle := jm_getAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_otherDirection);
        IF jr_exc # NIL THEN RETURN END;
        BasicVelocityProperties__u_addVelocityWithBigDecimal_3__hOOO(this.jself, l_magnitudeBasicDecimal, l_angle, l_otherAngle);
        IF jr_exc # NIL THEN RETURN END;
END m_addVelocityWithBigDecimalAndDirection_3__pOOO_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_addVelocityWithDirection_3__pJOO_rV*(l_magnitude: LONGINT; l_direction: Object; l_otherDirection: Object), EXTENSIBLE;
  VAR
    l_angle: Object;
    l_otherAngle: Object;
BEGIN
        l_angle := jm_getAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        l_otherAngle := jm_getAngle_1__hO__cDirectionUtil(this.f_directionUtil, l_otherDirection);
        IF jr_exc # NIL THEN RETURN END;
        BasicVelocityProperties__u_addVelocity_3__hJOO(this.jself, l_magnitude, l_angle, l_otherAngle);
        IF jr_exc # NIL THEN RETURN END;
END m_addVelocityWithDirection_3__pJOO_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_setVelocityWithBigDecimal_3__pOOO_rV*(l_magnitudeBasicDecimal: Object; l_angle: Object; l_otherAngle: Object), EXTENSIBLE;
  VAR
    l_magnitude: LONGINT;
BEGIN
        l_magnitude := jm_getUnscaled_0__h__cBasicDecimal(l_magnitudeBasicDecimal);
        IF jr_exc # NIL THEN RETURN END;
        BasicVelocityProperties__u_setVelocity_3__hJOO(this.jself, l_magnitude, l_angle, l_otherAngle);
        IF jr_exc # NIL THEN RETURN END;
END m_setVelocityWithBigDecimal_3__pOOO_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_addVelocityWithBigDecimal_3__pOOO_rV*(l_magnitudeBasicDecimal: Object; l_angle: Object; l_otherAngle: Object), EXTENSIBLE;
  VAR
    l_magnitude: LONGINT;
BEGIN
        l_magnitude := jm_getUnscaled_0__h__cBasicDecimal(l_magnitudeBasicDecimal);
        IF jr_exc # NIL THEN RETURN END;
        BasicVelocityProperties__u_addVelocity_3__hJOO(this.jself, l_magnitude, l_angle, l_otherAngle);
        IF jr_exc # NIL THEN RETURN END;
END m_addVelocityWithBigDecimal_3__pOOO_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_setVelocity_3__pJOO_rV*(l_magnitude: LONGINT; l_angle: Object; l_otherAngle: Object), EXTENSIBLE;
BEGIN
        BasicVelocityProperties__u_setVelocityi_3__hJII(this.jself, l_magnitude, jm_getValue_0__h__cAngle(l_angle), jm_getValue_0__h__cAngle(l_otherAngle));
        IF jr_exc # NIL THEN RETURN END;
END m_setVelocity_3__pJOO_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_addVelocity_3__pJOO_rV*(l_magnitude: LONGINT; l_angle: Object; l_otherAngle: Object), EXTENSIBLE;
BEGIN
        BasicVelocityProperties__u_addVelocityi_3__hJII(this.jself, l_magnitude, jm_getValue_0__h__cAngle(l_angle), jm_getValue_0__h__cAngle(l_otherAngle));
        IF jr_exc # NIL THEN RETURN END;
END m_addVelocity_3__pJOO_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_setVelocityi_3__pJII_rV*(l_magnitude: LONGINT; l_angle_j1: INTEGER; l_otherAngle_j1: INTEGER), EXTENSIBLE;
  VAR
    l_xVector: LONGINT;
    l_yVector: LONGINT;
    l_zVector: LONGINT;
BEGIN
        l_xVector := (jr_ldiv(jm_calculateX_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_magnitude, l_angle_j1), jm_getScaledFactorValue_0__h__cBasicDecimal(this.f_velocityXBasicDecimal)));
        IF jr_exc # NIL THEN RETURN END;
        l_yVector := (jr_ldiv(jm_calculateY_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_magnitude, l_angle_j1), jm_getScaledFactorValue_0__h__cBasicDecimal(this.f_velocityYBasicDecimal)));
        IF jr_exc # NIL THEN RETURN END;
        l_zVector := (jr_ldiv(jm_calculateZ_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_magnitude, l_otherAngle_j1), jm_getScaledFactorValue_0__h__cBasicDecimal(this.f_velocityZBasicDecimal)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setlong_1__hJ__cBasicDecimal(this.f_velocityXBasicDecimal, l_xVector);
        IF jr_exc # NIL THEN RETURN END;
        jm_setlong_1__hJ__cBasicDecimal(this.f_velocityYBasicDecimal, l_yVector);
        IF jr_exc # NIL THEN RETURN END;
        jm_setlong_1__hJ__cBasicDecimal(this.f_velocityZBasicDecimal, l_zVector);
        IF jr_exc # NIL THEN RETURN END;
END m_setVelocityi_3__pJII_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_addVelocityi_3__pJII_rV*(l_magnitude: LONGINT; l_angle_j1: INTEGER; l_otherAngle_j1: INTEGER), EXTENSIBLE;
  VAR
    l_xVector: LONGINT;
    l_yVector: LONGINT;
    l_zVector: LONGINT;
BEGIN
        l_xVector := (jr_ldiv(jm_calculateX_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_magnitude, l_angle_j1), jm_getScaledFactorValue_0__h__cBasicDecimal(this.f_velocityXBasicDecimal)));
        IF jr_exc # NIL THEN RETURN END;
        l_yVector := (jr_ldiv(jm_calculateY_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_magnitude, l_angle_j1), jm_getScaledFactorValue_0__h__cBasicDecimal(this.f_velocityYBasicDecimal)));
        IF jr_exc # NIL THEN RETURN END;
        l_zVector := (jr_ldiv(jm_calculateZ_2__hJI__cAxisMathVectorUtil(this.f_axisMathVectorUtil, l_magnitude, l_otherAngle_j1), jm_getScaledFactorValue_0__h__cBasicDecimal(this.f_velocityZBasicDecimal)));
        IF jr_exc # NIL THEN RETURN END;
        jm_addlong_1__hJ__cBasicDecimal(this.f_velocityXBasicDecimal, l_xVector);
        IF jr_exc # NIL THEN RETURN END;
        jm_addlong_1__hJ__cBasicDecimal(this.f_velocityYBasicDecimal, l_yVector);
        IF jr_exc # NIL THEN RETURN END;
        jm_addlong_1__hJ__cBasicDecimal(this.f_velocityZBasicDecimal, l_zVector);
        IF jr_exc # NIL THEN RETURN END;
END m_addVelocityi_3__pJII_rV;
PROCEDURE (VAR this: BasicVelocityPropertiesDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_positionStrings: Object;
    l_stringBuffer: Object;
    l_stringUtil: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_positionStrings := PositionStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Velocity "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_X_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, this.f_velocityXBasicDecimal));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Y_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, this.f_velocityYBasicDecimal));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Z_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, this.f_velocityZBasicDecimal));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

