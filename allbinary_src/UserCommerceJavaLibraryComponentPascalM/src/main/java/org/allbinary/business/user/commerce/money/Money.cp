(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money*)

(*jclass Money extends Object*)
TYPE
  Money* = POINTER TO MoneyDesc;
  MoneyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_units*: Object;
    f_DEFAULT_CURRENCY*: Object;
  END;
VAR
  Money__sinit: BOOLEAN;
PROCEDURE Money__clinit*();
BEGIN
    IF Money__sinit THEN RETURN END;
    Money__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Money__clinit;
PROCEDURE Money__initFields*(this: Money);
BEGIN
    this.f_DEFAULT_CURRENCY := jr_str("USD");
    IF jr_exc # NIL THEN RETURN END;
END Money__initFields;
PROCEDURE Money__init_1__pO*(this: Money; l_money: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Money__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_units := Long__new_1__hJ(jm_getUnits_0__h__cMoney(l_money));
        IF jr_exc # NIL THEN RETURN END;
END Money__init_1__pO;
PROCEDURE Money__new_1__pO*(l_money: Object): Object;
  VAR this: Money;
BEGIN
    Money__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Money__init_1__pO(this, l_money);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Money__new_1__pO;
PROCEDURE Money__init_0__p*(this: Money);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Money__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_units := Long__new_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
END Money__init_0__p;
PROCEDURE Money__new_0__p*(): Object;
  VAR this: Money;
BEGIN
    Money__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Money__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Money__new_0__p;
PROCEDURE Money__init_1__pT*(this: Money; l_usDollarStr: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Money__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF ((l_usDollarStr # NIL) & jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_usDollarStr)) THEN
            this.f_units := Long__new_1__hJ(Money__u_convertUsdToUnits_1__hT(this, l_usDollarStr));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END Money__init_1__pT;
PROCEDURE Money__new_1__pT*(l_usDollarStr: Object): Object;
  VAR this: Money;
BEGIN
    Money__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Money__init_1__pT(this, l_usDollarStr);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Money__new_1__pT;
PROCEDURE Money__init_1__pJ*(this: Money; l_units: LONGINT);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Money__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_units := Long__new_1__hJ(l_units);
        IF jr_exc # NIL THEN RETURN END;
END Money__init_1__pJ;
PROCEDURE Money__new_1__pJ*(l_units: LONGINT): Object;
  VAR this: Money;
BEGIN
    Money__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Money__init_1__pJ(this, l_units);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Money__new_1__pJ;
PROCEDURE (VAR this: MoneyDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (((this.f_units # NIL) & (jm_longValue_0__h__cLong(this.f_units) > 0)) & (jm_longValue_0__h__cLong(this.f_units) < Long__sget_MAX_VALUE())) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE (VAR this: MoneyDesc) m_add_1__pO_rV*(l_moreMoney: Object), EXTENSIBLE;
BEGIN
        Money__u_add_1__hT(this.jself, jm_toString_0__h__cMoney(l_moreMoney));
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: MoneyDesc) m_add_1__pT_rV*(l_usDollarStr: Object), EXTENSIBLE;
BEGIN
        this.f_units := Long__new_1__hJ((jm_longValue_0__h__cLong(this.f_units) + Money__u_convertUsdToUnits_1__hT(this.jself, l_usDollarStr)));
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pT_rV;
PROCEDURE (VAR this: MoneyDesc) m_subtract_1__pT_rV*(l_usDollarStr: Object), EXTENSIBLE;
BEGIN
        this.f_units := Long__new_1__hJ((jm_longValue_0__h__cLong(this.f_units) - Money__u_convertUsdToUnits_1__hT(this.jself, l_usDollarStr)));
        IF jr_exc # NIL THEN RETURN END;
END m_subtract_1__pT_rV;
PROCEDURE (VAR this: MoneyDesc) m_multiply_1__pO_rV*(l_multiplier: Object), EXTENSIBLE;
BEGIN
        this.f_units := Long__new_1__hJ(jm_longValue_0__h__cFloat(Float__new_1__hF((jr_d2f(jm_longValue_0__h__cLong(this.f_units)) * jm_floatValue_0__h__cFloat(l_multiplier)))));
        IF jr_exc # NIL THEN RETURN END;
END m_multiply_1__pO_rV;
PROCEDURE (VAR this: MoneyDesc) m_multiply_1__pI_rV*(l_multiplier: INTEGER), EXTENSIBLE;
BEGIN
        this.f_units := Long__new_1__hJ((jm_longValue_0__h__cLong(this.f_units) * l_multiplier));
        IF jr_exc # NIL THEN RETURN END;
END m_multiply_1__pI_rV;
PROCEDURE (VAR this: MoneyDesc) m_convertUnitsTo_1__pT_rT*(l_currency: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_dollar: LONGINT;
    l_cents: LONGINT;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_compareTo_1__hT__cString(l_currency, this.f_DEFAULT_CURRENCY) = 0) THEN
            l_dollar := jr_ldiv(jm_longValue_0__h__cLong(this.f_units), 100);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_cents := (jm_longValue_0__h__cLong(this.f_units) - ((l_dollar * 100)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cLong(Long__new_1__hJ(l_dollar)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_cents < 10) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cLong(Long__new_1__hJ(l_cents)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_convertUnitsTo_1__pT_rT;
PROCEDURE (VAR this: MoneyDesc) m_convertUsdToUnits_1__pT_rJ*(l_usDollarStr: Object): LONGINT, EXTENSIBLE;
  VAR
    l_localUnit: LONGINT;
    l_index: INTEGER;
    l_stringUtil: Object;
    l_dollarStr: Object;
    l_centsStr: Object;
BEGIN
        l_localUnit := 0;
        l_index := jm_indexOf_1__hT__cString(l_usDollarStr, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        l_dollarStr := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_centsStr := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_index < 1) THEN
            l_dollarStr := String__new_1__hT(l_usDollarStr);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_centsStr := jr_str("00");
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSE
            l_dollarStr := String__new_1__hT(jm_substring_2__hII__cString(l_usDollarStr, 0, l_index));
            IF jr_exc # NIL THEN RETURN 0 END;
            l_centsStr := String__new_1__hT(jm_substring_1__hI__cString(l_usDollarStr, (l_index + 1)));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        l_localUnit := jm_longValue_0__h__cLong(Long__new_1__hJ((jm_longValue_0__h__cLong(Long__new_1__hT(l_dollarStr)) * 100)));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_localUnit := (l_localUnit + jm_longValue_0__h__cLong(Long__new_1__hT(l_centsStr)));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_localUnit;
    RETURN 0;
END m_convertUsdToUnits_1__pT_rJ;
PROCEDURE (VAR this: MoneyDesc) m_getUnits_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_longValue_0__h__cLong(this.f_units);
    RETURN 0;
END m_getUnits_0__p_rJ;
PROCEDURE (VAR this: MoneyDesc) m_getUnitsLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_units;
    RETURN NIL;
END m_getUnitsLong_0__p_rO;
PROCEDURE (VAR this: MoneyDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN String__new_1__hO(Money__u_convertUnitsTo_1__hT(this.jself, this.f_DEFAULT_CURRENCY));
    RETURN NIL;
END m_toString_0__p_rT;

