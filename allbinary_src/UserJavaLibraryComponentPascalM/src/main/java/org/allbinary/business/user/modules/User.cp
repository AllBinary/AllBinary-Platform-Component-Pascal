(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules*)

(*jclass User extends Object implements UserInterface*)
TYPE
  User* = POINTER TO UserDesc;
  UserDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_userName*: Object;
    f_prefixName*: Object;
    f_firstName*: Object;
    f_lastName*: Object;
    f_middleName*: Object;
    f_suffixName*: Object;
    f_company*: Object;
    f_positionAtCompany*: Object;
    f_mainEmail*: Object;
    f_secondaryEmail*: Object;
    f_homePhone*: Object;
    f_cellPhone*: Object;
    f_workPhone*: Object;
    f_otherContact*: Object;
    f_electronicDevice*: Object;
    f_fax*: Object;
    f_role*: Object;
    f_encryption*: Object;
    f_secret*: Object;
    f_password*: Object;
    f_enable*: Object;
    f_permissions*: Object;
    f_userConfigurationInterface*: Object;
  END;
VAR
  User__sinit: BOOLEAN;
PROCEDURE User__clinit*();
BEGIN
    IF User__sinit THEN RETURN END;
    User__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END User__clinit;
PROCEDURE User__initFields*(this: User);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END User__initFields;
PROCEDURE User__init_0__p*(this: User);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    User__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userConfigurationInterface := UserConfigurationInterfaceFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_password := Password__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END User__init_0__p;
PROCEDURE User__new_0__p*(): Object;
  VAR this: User;
BEGIN
    User__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    User__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END User__new_0__p;
PROCEDURE User__init_1__pO*(this: User; l_request: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    User__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        User__u_getFormData_1__hO(this, jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(l_request)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_userConfigurationInterface := UserConfigurationInterfaceFactory__s_getInstance_1__hO(User__u_getRole_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
END User__init_1__pO;
PROCEDURE User__new_1__pO*(l_request: Object): Object;
  VAR this: User;
BEGIN
    User__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    User__init_1__pO(this, l_request);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END User__new_1__pO;
PROCEDURE User__init_b_1__pO*(this: User; l_userHashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    User__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        User__u_getFormData_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_userConfigurationInterface := UserConfigurationInterfaceFactory__s_getInstance_1__hO(User__u_getRole_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
END User__init_b_1__pO;
PROCEDURE User__new_b_1__pO*(l_userHashMap: Object): Object;
  VAR this: User;
BEGIN
    User__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    User__init_b_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END User__new_b_1__pO;
PROCEDURE (VAR this: UserDesc) m_getFormData_1__pO_rV*(l_userHashMap: Object), EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_passwordString: Object;
    l_stringValidationUtil: Object;
    l_encryption: Object;
    l_secret: Object;
BEGIN
        this.f_userName := jm_get_0__h__cUserName(UserName__new_1__hO(l_userHashMap));
        IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_passwordString := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_PASSWORD())));
        IF jr_exc # NIL THEN RETURN END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, this.f_userName) & jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_passwordString)) THEN
            this.f_userName := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, WeblisketSessionData__sget_REMOVABLEUSERNAME())));
            IF jr_exc # NIL THEN RETURN END;
            l_passwordString := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, WeblisketSessionData__sget_REMOVABLEPASSWORD())));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_encryption := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, jgetf_ENCRYPTION__cEntryData(EntryData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        l_secret := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_SECRET())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_password := Password__new_1__hT(l_passwordString);
        IF jr_exc # NIL THEN RETURN END;
        this.f_prefixName := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_PREFIXNAME())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_firstName := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_FIRSTNAME())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastName := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_LASTNAME())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_middleName := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_MIDDLENAME())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_suffixName := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_SUFFIXNAME())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_company := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_COMPANY())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_positionAtCompany := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_POSITIONATCOMPANY())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_mainEmail := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_MAINEMAIL())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_secondaryEmail := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_SECONDARYEMAIL())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_homePhone := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_HOMEPHONE())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_cellPhone := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_CELLPHONE())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_workPhone := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_WORKPHONE())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_otherContact := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_OTHERCONTACT())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_electronicDevice := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_ELECTRONICDEVICE())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_fax := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_FAX())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_role := UserRoleB__s_getRole_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, jm_toString_0__h__cString(UserRoleData__sget_NAME()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_permissions := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, UserData__sget_PERMISSIONS())));
        IF jr_exc # NIL THEN RETURN END;
        IF ((~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, this.f_permissions)) & (jm_compareTo_1__hT__cString(this.f_permissions, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())) = 0)) THEN
            this.f_permissions := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()))));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_permissions = NIL) THEN
            this.f_permissions := jr_str("No Permissions");
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_enable := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_userHashMap, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: UserDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_stringValidationUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N80368: Object;
    jexc_N80368: Object;
    jtbrk_N80368: BOOLEAN;
    jtcont_N80368: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N80368();
  BEGIN
            l_valid := TRUE;
            IF (~jm_booleanValue_0__h__cBoolean(jm_isValid_1__hT__cUserName(UserName__s_getInstance_0__h(), this.f_userName))) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_booleanValue_0__h__cBoolean(jm_isValid_0__h__cPassword(this.f_password))) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_firstName, 1, UserData__sget_MAXLEN())) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_lastName, 1, UserData__sget_MAXLEN())) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_mainEmail, 1, UserData__sget_MAXLEN())) OR (jm_indexOf_1__hT__cString(this.f_mainEmail, jr_str("@")) = (-1))) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N80368;
BEGIN
        jtbrk_N80368 := FALSE; jtcont_N80368 := FALSE; jres_N80368 := NIL;
        jtry_N80368(); jres_N80368 := jr_takeExc();
        IF jres_N80368 # NIL THEN
            jexc_N80368 := jr_excObj(jres_N80368);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N80368) THEN
                l_e := jexc_N80368;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VALIDATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N80368);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N81247: Object;
    jexc_N81247: Object;
    jtbrk_N81247: BOOLEAN;
    jtcont_N81247: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N81247();
  BEGIN
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, UserName__s_getValidationInfo_1__hT(this.f_userName));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getValidationInfo_0__h__cPassword(this.f_password));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_firstName, 1, UserData__sget_MAXLEN())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid First Name.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_lastName, 1, UserData__sget_MAXLEN())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid Last Name.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_mainEmail, 1, UserData__sget_MAXLEN())) OR (jm_indexOf_1__hT__cString(this.f_mainEmail, jr_str("@")) = (-1))) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid email address.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N81247;
BEGIN
        jtbrk_N81247 := FALSE; jtcont_N81247 := FALSE; jres_N81247 := NIL;
        jtry_N81247(); jres_N81247 := jr_takeExc();
        IF jres_N81247 # NIL THEN
            jexc_N81247 := jr_excObj(jres_N81247);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N81247) THEN
                l_e := jexc_N81247;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N81247);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_setUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_userName := l_value;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setPrefixName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_prefixName := l_value;
END m_setPrefixName_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setFirstName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_firstName := l_value;
END m_setFirstName_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setLastName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_lastName := l_value;
END m_setLastName_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setMiddleName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_middleName := l_value;
END m_setMiddleName_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setSuffixName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_suffixName := l_value;
END m_setSuffixName_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setCompany_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_company := l_value;
END m_setCompany_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setPositionAtCompany_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_positionAtCompany := l_value;
END m_setPositionAtCompany_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setMainEmail_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_mainEmail := l_value;
END m_setMainEmail_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setSecondaryEmail_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_secondaryEmail := l_value;
END m_setSecondaryEmail_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setHomePhone_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_homePhone := l_value;
END m_setHomePhone_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setCellPhone_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_cellPhone := l_value;
END m_setCellPhone_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setWorkPhone_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_workPhone := l_value;
END m_setWorkPhone_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setOtherContact_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_otherContact := l_value;
END m_setOtherContact_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setElectronicContact_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_electronicDevice := l_value;
END m_setElectronicContact_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setFax_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_fax := l_value;
END m_setFax_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setRole_1__pO_rV*(l_role: Object), EXTENSIBLE;
BEGIN
        this.f_role := l_role;
END m_setRole_1__pO_rV;
PROCEDURE (VAR this: UserDesc) m_setPermissions_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_permissions := l_value;
END m_setPermissions_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setEncryption_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_encryption := l_value;
END m_setEncryption_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setSecret_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_secret := l_value;
END m_setSecret_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_setPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_set_1__hT__cPassword(this.f_password, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setPassword_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_enable_0__p_rV*(), EXTENSIBLE;
BEGIN
        User__u_setEnable_1__hT(this.jself, jr_str("Yes"));
        IF jr_exc # NIL THEN RETURN END;
END m_enable_0__p_rV;
PROCEDURE (VAR this: UserDesc) m_disable_0__p_rV*(), EXTENSIBLE;
BEGIN
        User__u_setEnable_1__hT(this.jself, jr_str("No"));
        IF jr_exc # NIL THEN RETURN END;
END m_disable_0__p_rV;
PROCEDURE (VAR this: UserDesc) m_setEnable_1__pT_rV*(l_enable: Object), EXTENSIBLE;
BEGIN
        this.f_enable := l_enable;
END m_setEnable_1__pT_rV;
PROCEDURE (VAR this: UserDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userName;
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getPrefixName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_prefixName;
    RETURN NIL;
END m_getPrefixName_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getFirstName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_firstName;
    RETURN NIL;
END m_getFirstName_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getLastName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_lastName;
    RETURN NIL;
END m_getLastName_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getMiddleName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_middleName;
    RETURN NIL;
END m_getMiddleName_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getSuffixName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_suffixName;
    RETURN NIL;
END m_getSuffixName_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getCompany_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_company;
    RETURN NIL;
END m_getCompany_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getPositionAtCompany_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_positionAtCompany;
    RETURN NIL;
END m_getPositionAtCompany_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getMainEmail_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mainEmail;
    RETURN NIL;
END m_getMainEmail_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getSecondaryEmail_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_secondaryEmail;
    RETURN NIL;
END m_getSecondaryEmail_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getHomePhone_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_homePhone;
    RETURN NIL;
END m_getHomePhone_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getCellPhone_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_cellPhone;
    RETURN NIL;
END m_getCellPhone_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getWorkPhone_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_workPhone;
    RETURN NIL;
END m_getWorkPhone_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getOtherContact_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_otherContact;
    RETURN NIL;
END m_getOtherContact_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getElectronicContact_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_electronicDevice;
    RETURN NIL;
END m_getElectronicContact_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getFax_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_fax;
    RETURN NIL;
END m_getFax_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getRole_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_role;
    RETURN NIL;
END m_getRole_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_getPermissions_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_permissions;
    RETURN NIL;
END m_getPermissions_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getEncryption_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_encryption;
    RETURN NIL;
END m_getEncryption_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getSecret_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_secret;
    RETURN NIL;
END m_getSecret_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_getPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_get_0__h__cPassword(this.f_password);
    RETURN NIL;
END m_getPassword_0__p_rT;
PROCEDURE (VAR this: UserDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_userConfigurationDomDocumentMapping: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_values := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_userName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_prefixName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_firstName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_lastName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_middleName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_suffixName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_company);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_positionAtCompany);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_mainEmail);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_secondaryEmail);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_homePhone);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_cellPhone);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_workPhone);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_otherContact);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_electronicDevice);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_fax);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, jm_toString_0__h__cUserRole(User__u_getRole_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userConfigurationDomDocumentMapping := UserConfigurationDomDocumentMapping__new_1__hO(User__u_getUserConfigurationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, jm_toDomDocumentString_0__h__cUserConfigurationDomDocumentMapping(l_userConfigurationDomDocumentMapping));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_permissions);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addAllList_1__hO__cBasicArrayList(l_values, jm_toVector_1__hT__cPassword(this.f_password, this.f_secret));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_enable);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_userConfigurationDomDocumentMapping: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_values := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_USERNAME(), User__uget_userName(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_PREFIXNAME(), User__uget_prefixName(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_FIRSTNAME(), User__uget_firstName(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_LASTNAME(), User__uget_lastName(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_MIDDLENAME(), User__uget_middleName(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_SUFFIXNAME(), User__uget_suffixName(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_COMPANY(), User__uget_company(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_POSITIONATCOMPANY(), User__uget_positionAtCompany(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_MAINEMAIL(), User__uget_mainEmail(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_SECONDARYEMAIL(), User__uget_secondaryEmail(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_HOMEPHONE(), User__uget_homePhone(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_CELLPHONE(), User__uget_cellPhone(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_WORKPHONE(), User__uget_workPhone(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_OTHERCONTACT(), User__uget_otherContact(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_ELECTRONICDEVICE(), User__uget_electronicDevice(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_FAX(), User__uget_fax(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (User__u_getRole_0__h(this.jself) # NIL) THEN
            jm_put_2__hTT__cHashMap(l_values, jm_toString_0__h__cString(UserRoleData__sget_NAME()), jm_toString_0__h__cUserRole(User__u_getRole_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userConfigurationDomDocumentMapping := UserConfigurationDomDocumentMapping__new_1__hO(User__u_getUserConfigurationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_CONFIGURATION(), jm_toDomDocumentString_0__h__cUserConfigurationDomDocumentMapping(l_userConfigurationDomDocumentMapping));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_PERMISSIONS(), this.f_permissions);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putAll_1__hO__cHashMap(l_values, jm_toHashMap_1__hT__cPassword(this.f_password, this.f_secret));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()), this.f_enable);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_toPasswordHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toHashMap_1__hT__cPassword(this.f_password, this.f_secret);
    RETURN NIL;
END m_toPasswordHashMap_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setAuthenticated_0__h__cWeblisketSessionInterface(l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRole_1__hO__cWeblisketSessionInterface(l_weblisketSession, User__u_getRole_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setUserName_1__hO__cWeblisketSessionInterface(l_weblisketSession, User__u_getUserName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: UserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
END m_updateSession_1__pO_rV;
PROCEDURE (VAR this: UserDesc) m_isSessionValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isSessionValid_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userName;
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: UserDesc) m_getUserConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userConfigurationInterface;
    RETURN NIL;
END m_getUserConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: UserDesc) m_setUserConfigurationInterface_1__pO_rV*(l_userConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_userConfigurationInterface := l_userConfigurationInterface;
END m_setUserConfigurationInterface_1__pO_rV;

