(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass BasicDecimal extends Object*)
TYPE
  BasicDecimal* = POINTER TO BasicDecimalDesc;
  BasicDecimalDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_units*: LONGINT;
    f_scaled*: INTEGER;
    f_factor*: INTEGER;
    f_factorValue*: INTEGER;
  END;
VAR
  BasicDecimal__sinit: BOOLEAN;
  BasicDecimal__sv_ZERO_BIGDECIMAL*: Object;
PROCEDURE BasicDecimal__sget_ZERO_BIGDECIMAL*(): Object; BEGIN BasicDecimal__clinit(); RETURN BasicDecimal__sv_ZERO_BIGDECIMAL END BasicDecimal__sget_ZERO_BIGDECIMAL;
PROCEDURE BasicDecimal__sset_ZERO_BIGDECIMAL*(v: Object): Object; BEGIN BasicDecimal__clinit(); BasicDecimal__sv_ZERO_BIGDECIMAL := v; RETURN v END BasicDecimal__sset_ZERO_BIGDECIMAL;
PROCEDURE BasicDecimal__clinit*();
BEGIN
    IF BasicDecimal__sinit THEN RETURN END;
    BasicDecimal__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicDecimal__sv_ZERO_BIGDECIMAL := BasicDecimal__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
END BasicDecimal__clinit;
PROCEDURE BasicDecimal__initFields*(this: BasicDecimal);
BEGIN
    this.f_factor := jgetf_DEFAULT_SCALE_FACTOR__cScaleFactorFactory(ScaleFactorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_factorValue := jgetf_DEFAULT_SCALE_VALUE__cScaleFactorFactory(ScaleFactorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END BasicDecimal__initFields;
PROCEDURE BasicDecimal__s_createBigDecimal_1__pO*(l_bigDecimal: Object): Object;
BEGIN
    BasicDecimal__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicDecimal__new_1__hJ(jm_getUnscaled_0__h__cBasicDecimal(l_bigDecimal));
    RETURN NIL;
END BasicDecimal__s_createBigDecimal_1__pO;
PROCEDURE BasicDecimal__init_1__pJ*(this: BasicDecimal; l_units: LONGINT);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicDecimal__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_units := l_units;
        BasicDecimal__u_updateScaled_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicDecimal__init_1__pJ;
PROCEDURE BasicDecimal__new_1__pJ*(l_units: LONGINT): Object;
  VAR this: BasicDecimal;
BEGIN
    BasicDecimal__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicDecimal__init_1__pJ(this, l_units);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicDecimal__new_1__pJ;
PROCEDURE (VAR this: BasicDecimalDesc) m_setint_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_units := l_value;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setint_1__pI_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_setlong_1__pJ_rV*(l_value_j1: LONGINT), EXTENSIBLE;
BEGIN
        this.f_units := l_value_j1;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setlong_1__pJ_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_set_1__pO_rV*(l_bigDecimal: Object), EXTENSIBLE;
BEGIN
        this.f_units := jm_getUnscaled_0__h__cBasicDecimal(l_bigDecimal);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_addint_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units + l_value);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_addint_1__pI_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_addlong_1__pJ_rV*(l_value_j1: LONGINT), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units + l_value_j1);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_addlong_1__pJ_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_add_1__pO_rV*(l_bigDecimal: Object), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units + jm_getUnscaled_0__h__cBasicDecimal(l_bigDecimal));
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_subtractint_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units - l_value);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_subtractint_1__pI_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_subtractlong_1__pJ_rV*(l_value_j1: LONGINT), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units - l_value_j1);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_subtractlong_1__pJ_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_subtract_1__pO_rV*(l_bigDecimal: Object), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units - jm_getUnscaled_0__h__cBasicDecimal(l_bigDecimal));
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_subtract_1__pO_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_multiplyint_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units * l_value);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_multiplyint_1__pI_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_multiplylong_1__pJ_rV*(l_value_j1: LONGINT), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units * l_value_j1);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_multiplylong_1__pJ_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_multiply_1__pO_rV*(l_bigDecimal: Object), EXTENSIBLE;
BEGIN
        this.f_units := (this.f_units * jm_getUnscaled_0__h__cBasicDecimal(l_bigDecimal));
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_multiply_1__pO_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_divideint_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_units := jr_ldiv(this.f_units, l_value);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_divideint_1__pI_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_dividelong_1__pJ_rV*(l_value_j1: LONGINT), EXTENSIBLE;
BEGIN
        this.f_units := jr_ldiv(this.f_units, l_value_j1);
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_dividelong_1__pJ_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_divide_1__pO_rV*(l_bigDecimal: Object), EXTENSIBLE;
BEGIN
        this.f_units := jr_ldiv(this.f_units, jm_getUnscaled_0__h__cBasicDecimal(l_bigDecimal));
        IF jr_exc # NIL THEN RETURN END;
        BasicDecimal__u_updateScaled_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_divide_1__pO_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_getUnscaled_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_units;
    RETURN 0;
END m_getUnscaled_0__p_rJ;
PROCEDURE (VAR this: BasicDecimalDesc) m_updateScaled_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_scaled := jr_l2i((jr_ldiv(this.f_units, this.f_factorValue)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateScaled_0__p_rV;
PROCEDURE (VAR this: BasicDecimalDesc) m_getScaled_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_scaled;
    RETURN 0;
END m_getScaled_0__p_rI;
PROCEDURE (VAR this: BasicDecimalDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__s_toString_1__hJ(this.f_units);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: BasicDecimalDesc) m_getScaledFactor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_factor;
    RETURN 0;
END m_getScaledFactor_0__p_rI;
PROCEDURE (VAR this: BasicDecimalDesc) m_getScaledFactorValue_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_factorValue;
    RETURN 0;
END m_getScaledFactorValue_0__p_rI;

