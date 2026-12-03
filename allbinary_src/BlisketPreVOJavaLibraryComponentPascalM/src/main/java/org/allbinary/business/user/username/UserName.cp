(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.username*)

(*jclass UserName extends Object*)
TYPE
  UserName* = POINTER TO UserNameDesc;
  UserNameDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_userName*: Object;
  END;
VAR
  UserName__sinit: BOOLEAN;
  UserName__sv_instance*: Object;
PROCEDURE UserName__sget_instance*(): Object; BEGIN UserName__clinit(); RETURN UserName__sv_instance END UserName__sget_instance;
PROCEDURE UserName__sset_instance*(v: Object): Object; BEGIN UserName__clinit(); UserName__sv_instance := v; RETURN v END UserName__sset_instance;
PROCEDURE UserName__clinit*();
BEGIN
    IF UserName__sinit THEN RETURN END;
    UserName__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserName__sv_instance := UserName__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserName__clinit;
PROCEDURE UserName__initFields*(this: UserName);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserName__initFields;
PROCEDURE UserName__s_getInstance_0__p*(): Object;
BEGIN
    UserName__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UserName__sget_instance();
    RETURN NIL;
END UserName__s_getInstance_0__p;
PROCEDURE UserName__init_0__p*(this: UserName);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserName__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserName__init_0__p;
PROCEDURE UserName__new_0__p*(): Object;
  VAR this: UserName;
BEGIN
    UserName__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserName__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserName__new_0__p;
PROCEDURE UserName__init_1__pO*(this: UserName; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserName__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, UserData__sget_USERNAME()));
        IF jr_exc # NIL THEN RETURN END;
END UserName__init_1__pO;
PROCEDURE UserName__new_1__pO*(l_hashMap: Object): Object;
  VAR this: UserName;
BEGIN
    UserName__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserName__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserName__new_1__pO;
PROCEDURE (VAR this: UserNameDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69713: Object;
    jexc_N69713: Object;
    jtbrk_N69713: BOOLEAN;
    jtcont_N69713: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69713();
  BEGIN
            jretv := UserName__u_isValid_1__hT(this.jself, this.f_userName); jret := TRUE; RETURN;
  END jtry_N69713;
BEGIN
        jtbrk_N69713 := FALSE; jtcont_N69713 := FALSE; jres_N69713 := NIL;
        jtry_N69713(); jres_N69713 := jr_takeExc();
        IF jres_N69713 # NIL THEN
            jexc_N69713 := jr_excObj(jres_N69713);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69713) THEN
                l_e := jexc_N69713;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jr_str("isUserNameValid()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69713);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UserNameDesc) m_get_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userName;
    RETURN NIL;
END m_get_0__p_rT;
PROCEDURE (VAR this: UserNameDesc) m_isValid_1__pT_rO*(l_aUserName: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_booleanFactory: Object;
    l_valid: Object;
    l_e: Object;
    jres_N70040: Object;
    jexc_N70040: Object;
    jtbrk_N70040: BOOLEAN;
    jtcont_N70040: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70040();
  BEGIN
            l_booleanFactory := BooleanFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_valid := jgetf_TRUE__cBooleanFactory(l_booleanFactory);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VALIDATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("UserName: "), l_aUserName), this.jself, jgetf_IS_VALID__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_aUserName, 5, UserData__sget_MAXLEN())) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VALIDATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("UserName is invalid"), this.jself, jgetf_IS_VALID__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_valid := jgetf_FALSE__cBooleanFactory(l_booleanFactory);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N70040;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N70040 := FALSE; jtcont_N70040 := FALSE; jres_N70040 := NIL;
        jtry_N70040(); jres_N70040 := jr_takeExc();
        IF jres_N70040 # NIL THEN
            jexc_N70040 := jr_excObj(jres_N70040);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70040) THEN
                l_e := jexc_N70040;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N70040);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_1__pT_rO;
PROCEDURE UserName__s_getValidationInfo_1__pT*(l_aUserName: Object): Object;
BEGIN
    UserName__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_aUserName, 5, UserData__sget_MAXLEN())) THEN
            RETURN jr_str("Please enter a User Name with more than 5 characters.<br/>");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END UserName__s_getValidationInfo_1__pT;

