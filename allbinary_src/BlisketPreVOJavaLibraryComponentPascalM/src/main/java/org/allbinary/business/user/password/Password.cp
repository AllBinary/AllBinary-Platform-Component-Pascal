(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.password*)

(*jclass Password extends Object*)
TYPE
  Password* = POINTER TO PasswordDesc;
  PasswordDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_password*: Object;
  END;
VAR
  Password__sinit: BOOLEAN;
PROCEDURE Password__clinit*();
BEGIN
    IF Password__sinit THEN RETURN END;
    Password__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Password__clinit;
PROCEDURE Password__initFields*(this: Password);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Password__initFields;
PROCEDURE Password__init_1__pT*(this: Password; l_password: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Password__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_password := l_password;
END Password__init_1__pT;
PROCEDURE Password__new_1__pT*(l_password: Object): Object;
  VAR this: Password;
BEGIN
    Password__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Password__init_1__pT(this, l_password);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Password__new_1__pT;
PROCEDURE (VAR this: PasswordDesc) m_set_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_password := l_value;
END m_set_1__pT_rV;
PROCEDURE (VAR this: PasswordDesc) m_get_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_password;
    RETURN NIL;
END m_get_0__p_rT;
PROCEDURE (VAR this: PasswordDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_valid: Object;
    l_e: Object;
    jres_N72708: Object;
    jexc_N72708: Object;
    jtbrk_N72708: BOOLEAN;
    jtcont_N72708: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72708();
  BEGIN
            l_valid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VALIDATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Password: "), this.f_password), this.jself, jgetf_IS_VALID__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_password, 6, UserData__sget_MAXLEN())) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VALIDATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Password is invalid"), this.jself, jgetf_IS_VALID__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N72708;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72708 := FALSE; jtcont_N72708 := FALSE; jres_N72708 := NIL;
        jtry_N72708(); jres_N72708 := jr_takeExc();
        IF jres_N72708 # NIL THEN
            jexc_N72708 := jr_excObj(jres_N72708);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72708) THEN
                l_e := jexc_N72708;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VALIDATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), jr_str("Password"), jgetf_IS_VALID__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72708);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: PasswordDesc) m_getValidationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
BEGIN
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_password, 6, UserData__sget_MAXLEN())) THEN
            RETURN jr_str("Please enter a Password with more than 6 characters.<br />");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
    RETURN NIL;
END m_getValidationInfo_0__p_rT;
PROCEDURE (VAR this: PasswordDesc) m_toVector_1__pT_rO*(l_secret: Object): Object, EXTENSIBLE;
  VAR
    l_random: INTEGER;
    l_vector: Object;
BEGIN
        this.f_password := jm_getNonNull_1__hT__cStringUtil(StringUtil__s_getInstance_0__h(), this.f_password);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_random := jm_nextInt_1__hI__cRandom(Random__new_0__h(), SuperCrypt__sget_KEYMAX());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, jm_toString_0__h__cInteger(Integer__new_1__hI(l_random)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, l_secret);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, jm_encrypt_1__hT__cSuperCrypt(SuperCrypt__new_1__hI(l_random), this.f_password));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_1__pT_rO;
PROCEDURE (VAR this: PasswordDesc) m_toHashMap_1__pT_rO*(l_secret: Object): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_random: INTEGER;
BEGIN
        this.f_password := jm_getNonNull_1__hT__cStringUtil(StringUtil__s_getInstance_0__h(), this.f_password);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_values := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_random := jm_nextInt_1__hI__cRandom(Random__new_0__h(), SuperCrypt__sget_KEYMAX());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ENCRYPTION__cEntryData(EntryData__s_getInstance_0__h()), jm_toString_0__h__cInteger(Integer__new_1__hI(l_random)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_SECRET(), l_secret);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_PASSWORD(), jm_encrypt_1__hT__cSuperCrypt(SuperCrypt__new_1__hI(l_random), this.f_password));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_toHashMap_1__pT_rO;

