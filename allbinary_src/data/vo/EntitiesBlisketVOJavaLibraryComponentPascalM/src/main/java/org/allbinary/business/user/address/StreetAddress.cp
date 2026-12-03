(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.address*)

(*jclass StreetAddress extends Object*)
TYPE
  StreetAddress* = POINTER TO StreetAddressDesc;
  StreetAddressDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_id*: Object;
    f_name*: Object;
    f_street*: Object;
    f_city*: Object;
    f_state*: Object;
    f_code*: Object;
    f_country*: Object;
    f_isDefault*: BOOLEAN;
  END;
VAR
  StreetAddress__sinit: BOOLEAN;
PROCEDURE StreetAddress__clinit*();
BEGIN
    IF StreetAddress__sinit THEN RETURN END;
    StreetAddress__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StreetAddress__clinit;
PROCEDURE StreetAddress__initFields*(this: StreetAddress);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_isDefault := FALSE;
END StreetAddress__initFields;
PROCEDURE StreetAddress__init_0__p*(this: StreetAddress);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StreetAddress__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StreetAddress__init_0__p;
PROCEDURE StreetAddress__new_0__p*(): Object;
  VAR this: StreetAddress;
BEGIN
    StreetAddress__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddress__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddress__new_0__p;
PROCEDURE StreetAddress__init_1__pO*(this: StreetAddress; l_node: Object);
  VAR
    l_nameNode: Object;
    l_streetNode: Object;
    l_cityNode: Object;
    l_stateNode: Object;
    l_codeNode: Object;
    l_countryNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StreetAddress__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_nameNode := DomSearchHelper__s_getNode_2__hTU(StreetAddressData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := DomNodeHelper__s_getTextNodeValue_1__hO(l_nameNode);
        IF jr_exc # NIL THEN RETURN END;
        l_streetNode := DomSearchHelper__s_getNode_2__hTU(StreetAddressData__sget_STREET(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_street := DomNodeHelper__s_getTextNodeValue_1__hO(l_streetNode);
        IF jr_exc # NIL THEN RETURN END;
        l_cityNode := DomSearchHelper__s_getNode_2__hTU(StreetAddressData__sget_CITY(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_city := DomNodeHelper__s_getTextNodeValue_1__hO(l_cityNode);
        IF jr_exc # NIL THEN RETURN END;
        l_stateNode := DomSearchHelper__s_getNode_2__hTU(StreetAddressData__sget_STATE(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_state := DomNodeHelper__s_getTextNodeValue_1__hO(l_stateNode);
        IF jr_exc # NIL THEN RETURN END;
        l_codeNode := DomSearchHelper__s_getNode_2__hTU(StreetAddressData__sget_CODE(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_code := DomNodeHelper__s_getTextNodeValue_1__hO(l_codeNode);
        IF jr_exc # NIL THEN RETURN END;
        l_countryNode := DomSearchHelper__s_getNode_2__hTU(StreetAddressData__sget_COUNTRY(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_country := DomNodeHelper__s_getTextNodeValue_1__hO(l_countryNode);
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END StreetAddress__init_1__pO;
PROCEDURE StreetAddress__new_1__pO*(l_node: Object): Object;
  VAR this: StreetAddress;
BEGIN
    StreetAddress__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddress__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddress__new_1__pO;
PROCEDURE StreetAddress__init_b_1__pO*(this: StreetAddress; l_streetAddress: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StreetAddress__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := jm_getId_0__h__cStreetAddress(l_streetAddress);
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := jm_getName_0__h__cStreetAddress(l_streetAddress);
        IF jr_exc # NIL THEN RETURN END;
        this.f_street := jm_getStreet_0__h__cStreetAddress(l_streetAddress);
        IF jr_exc # NIL THEN RETURN END;
        this.f_city := jm_getCity_0__h__cStreetAddress(l_streetAddress);
        IF jr_exc # NIL THEN RETURN END;
        this.f_state := jm_getState_0__h__cStreetAddress(l_streetAddress);
        IF jr_exc # NIL THEN RETURN END;
        this.f_code := jm_getCode_0__h__cStreetAddress(l_streetAddress);
        IF jr_exc # NIL THEN RETURN END;
        this.f_country := jm_getCountry_0__h__cStreetAddress(l_streetAddress);
        IF jr_exc # NIL THEN RETURN END;
        this.f_isDefault := jm_isDefault_0__h__cStreetAddress(l_streetAddress);
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END StreetAddress__init_b_1__pO;
PROCEDURE StreetAddress__new_b_1__pO*(l_streetAddress: Object): Object;
  VAR this: StreetAddress;
BEGIN
    StreetAddress__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddress__init_b_1__pO(this, l_streetAddress);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddress__new_b_1__pO;
PROCEDURE StreetAddress__init_c_1__pO*(this: StreetAddress; l_request: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StreetAddress__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_setId_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, StreetAddressData__sget_ID()));
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_setName_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, StreetAddressData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_setStreet_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, StreetAddressData__sget_STREET()));
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_setCity_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, StreetAddressData__sget_CITY()));
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_setState_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, StreetAddressData__sget_STATE()));
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_setCode_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, StreetAddressData__sget_CODE()));
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_setCountry_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, StreetAddressData__sget_COUNTRY()));
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END StreetAddress__init_c_1__pO;
PROCEDURE StreetAddress__new_c_1__pO*(l_request: Object): Object;
  VAR this: StreetAddress;
BEGIN
    StreetAddress__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddress__init_c_1__pO(this, l_request);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddress__new_c_1__pO;
PROCEDURE StreetAddress__init_6__pTTTTTT*(this: StreetAddress; l_name: Object; l_street: Object; l_city: Object; l_state: Object; l_code: Object; l_country: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StreetAddress__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_street := l_street;
        this.f_city := l_city;
        this.f_state := l_state;
        this.f_code := l_code;
        this.f_country := l_country;
        StreetAddress__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END StreetAddress__init_6__pTTTTTT;
PROCEDURE StreetAddress__new_6__pTTTTTT*(l_name: Object; l_street: Object; l_city: Object; l_state: Object; l_code: Object; l_country: Object): Object;
  VAR this: StreetAddress;
BEGIN
    StreetAddress__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddress__init_6__pTTTTTT(this, l_name, l_street, l_city, l_state, l_code, l_country);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddress__new_6__pTTTTTT;
PROCEDURE StreetAddress__init_d_1__pO*(this: StreetAddress; l_address: Object);
  VAR
    l_def: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StreetAddress__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := jcast_String(jm_get_1__hT__cHashMap(l_address, StreetAddressData__sget_ID()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := jcast_String(jm_get_1__hT__cHashMap(l_address, StreetAddressData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_street := jcast_String(jm_get_1__hT__cHashMap(l_address, StreetAddressData__sget_STREET()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_city := jcast_String(jm_get_1__hT__cHashMap(l_address, StreetAddressData__sget_CITY()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_state := jcast_String(jm_get_1__hT__cHashMap(l_address, StreetAddressData__sget_STATE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_code := jcast_String(jm_get_1__hT__cHashMap(l_address, StreetAddressData__sget_CODE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_country := jcast_String(jm_get_1__hT__cHashMap(l_address, StreetAddressData__sget_COUNTRY()));
        IF jr_exc # NIL THEN RETURN END;
        l_def := jcast_String(jm_get_1__hT__cHashMap(l_address, StreetAddressData__sget_DEFAULT()));
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_def # NIL) & (jm_compareTo_1__hT__cString(l_def, StreetAddressData__sget_DEFAULT()) = 0)) THEN
            this.f_isDefault := TRUE;
        ELSE
            this.f_isDefault := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        StreetAddress__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END StreetAddress__init_d_1__pO;
PROCEDURE StreetAddress__new_d_1__pO*(l_address: Object): Object;
  VAR this: StreetAddress;
BEGIN
    StreetAddress__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddress__init_d_1__pO(this, l_address);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddress__new_d_1__pO;
PROCEDURE (VAR this: StreetAddressDesc) m_log_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("Created Address: \n"), jr_strO(StreetAddress__u_toHashMap_0__h(this.jself))), this.jself, jr_str("log"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;
PROCEDURE (VAR this: StreetAddressDesc) m_setId_1__pT_rV*(l_id: Object), EXTENSIBLE;
BEGIN
        this.f_id := l_id;
END m_setId_1__pT_rV;
PROCEDURE (VAR this: StreetAddressDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: StreetAddressDesc) m_setStreet_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_street := l_value;
END m_setStreet_1__pT_rV;
PROCEDURE (VAR this: StreetAddressDesc) m_setCity_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_city := l_value;
END m_setCity_1__pT_rV;
PROCEDURE (VAR this: StreetAddressDesc) m_setState_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_state := l_value;
END m_setState_1__pT_rV;
PROCEDURE (VAR this: StreetAddressDesc) m_setCode_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_code := l_value;
END m_setCode_1__pT_rV;
PROCEDURE (VAR this: StreetAddressDesc) m_setCountry_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_country := l_value;
END m_setCountry_1__pT_rV;
PROCEDURE (VAR this: StreetAddressDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: StreetAddressDesc) m_getStreet_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_street;
    RETURN NIL;
END m_getStreet_0__p_rT;
PROCEDURE (VAR this: StreetAddressDesc) m_getCity_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_city;
    RETURN NIL;
END m_getCity_0__p_rT;
PROCEDURE (VAR this: StreetAddressDesc) m_getState_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_state;
    RETURN NIL;
END m_getState_0__p_rT;
PROCEDURE (VAR this: StreetAddressDesc) m_getCode_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_code;
    RETURN NIL;
END m_getCode_0__p_rT;
PROCEDURE (VAR this: StreetAddressDesc) m_getCountry_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_country;
    RETURN NIL;
END m_getCountry_0__p_rT;
PROCEDURE (VAR this: StreetAddressDesc) m_getId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN NIL;
END m_getId_0__p_rT;
PROCEDURE (VAR this: StreetAddressDesc) m_isDefault_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isDefault;
    RETURN FALSE;
END m_isDefault_0__p_rZ;
PROCEDURE (VAR this: StreetAddressDesc) m_isEmpty_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_EMPTY_STRING: Object;
BEGIN
        l_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((((((((((((StreetAddress__u_getName_0__h(this.jself) = NIL) & (jm_compareTo_1__hT__cString(StreetAddress__u_getName_0__h(this.jself), l_EMPTY_STRING) = 0)) & (StreetAddress__u_getStreet_0__h(this.jself) = NIL)) & (jm_compareTo_1__hT__cString(StreetAddress__u_getStreet_0__h(this.jself), l_EMPTY_STRING) = 0)) & (StreetAddress__u_getCity_0__h(this.jself) = NIL)) & (jm_compareTo_1__hT__cString(StreetAddress__u_getCity_0__h(this.jself), l_EMPTY_STRING) = 0)) & (StreetAddress__u_getState_0__h(this.jself) = NIL)) & (jm_compareTo_1__hT__cString(StreetAddress__u_getState_0__h(this.jself), l_EMPTY_STRING) = 0)) & (StreetAddress__u_getCode_0__h(this.jself) = NIL)) & (jm_compareTo_1__hT__cString(StreetAddress__u_getCode_0__h(this.jself), l_EMPTY_STRING) = 0)) & (StreetAddress__u_getCountry_0__h(this.jself) = NIL)) & (jm_compareTo_1__hT__cString(StreetAddress__u_getCountry_0__h(this.jself), l_EMPTY_STRING) = 0)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FALSE;
    RETURN NIL;
END m_isEmpty_0__p_rO;
PROCEDURE (VAR this: StreetAddressDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_EMPTY_STRING: Object;
BEGIN
        l_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((((((((((((StreetAddress__u_getName_0__h(this.jself) = NIL) OR (jm_compareTo_1__hT__cString(StreetAddress__u_getName_0__h(this.jself), l_EMPTY_STRING) = 0)) OR (StreetAddress__u_getStreet_0__h(this.jself) = NIL)) OR (jm_compareTo_1__hT__cString(StreetAddress__u_getStreet_0__h(this.jself), l_EMPTY_STRING) = 0)) OR (StreetAddress__u_getCity_0__h(this.jself) = NIL)) OR (jm_compareTo_1__hT__cString(StreetAddress__u_getCity_0__h(this.jself), l_EMPTY_STRING) = 0)) OR (StreetAddress__u_getState_0__h(this.jself) = NIL)) OR (jm_compareTo_1__hT__cString(StreetAddress__u_getState_0__h(this.jself), l_EMPTY_STRING) = 0)) OR (StreetAddress__u_getCode_0__h(this.jself) = NIL)) OR (jm_compareTo_1__hT__cString(StreetAddress__u_getCode_0__h(this.jself), l_EMPTY_STRING) = 0)) OR (StreetAddress__u_getCountry_0__h(this.jself) = NIL)) OR (jm_compareTo_1__hT__cString(StreetAddress__u_getCountry_0__h(this.jself), l_EMPTY_STRING) = 0)) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: StreetAddressDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_stringValidationUtil: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Address Failed To Validate - All fields must contain data.<br></br>"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, StreetAddress__u_getName_0__h(this.jself), StreetAddressData__sget_MIN(), StreetAddressData__sget_MAX())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid name"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br></br>"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hOII__cStringValidationUtil(l_stringValidationUtil, StreetAddress__u_getStreet_0__h(this.jself), StreetAddressData__sget_MIN(), StreetAddressData__sget_MAX())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid street"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br></br>"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hOII__cStringValidationUtil(l_stringValidationUtil, StreetAddress__u_getCity_0__h(this.jself), StreetAddressData__sget_MIN(), StreetAddressData__sget_MAX())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid city"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br></br>"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hOII__cStringValidationUtil(l_stringValidationUtil, StreetAddress__u_getState_0__h(this.jself), StreetAddressData__sget_MIN(), StreetAddressData__sget_MAX())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid state"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br></br>"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hOII__cStringValidationUtil(l_stringValidationUtil, StreetAddress__u_getCode_0__h(this.jself), StreetAddressData__sget_MIN(), StreetAddressData__sget_MAX())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid zipcode"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br></br>"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hOII__cStringValidationUtil(l_stringValidationUtil, StreetAddress__u_getCountry_0__h(this.jself), StreetAddressData__sget_MIN(), StreetAddressData__sget_MAX())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a valid country"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br></br>"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: StreetAddressDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: StreetAddressDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N78809: Object;
    jexc_N78809: Object;
    jtbrk_N78809: BOOLEAN;
    jtcont_N78809: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78809();
  BEGIN
            l_node := jm_createElement_1__hT__cDocument(l_document, StreetAddressData__sget_FORM());
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, StreetAddress__u_toXmlNode_1__hO(this.jself, l_document));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N78809;
BEGIN
        jtbrk_N78809 := FALSE; jtcont_N78809 := FALSE; jres_N78809 := NIL;
        jtry_N78809(); jres_N78809 := jr_takeExc();
        IF jres_N78809 # NIL THEN
            jexc_N78809 := jr_excObj(jres_N78809);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78809) THEN
                l_e := jexc_N78809;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("toValidationInfoNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N78809);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: StreetAddressDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, StreetAddressData__sget_ID(), this.f_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, StreetAddressData__sget_NAME(), this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, StreetAddressData__sget_STREET(), this.f_street);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, StreetAddressData__sget_CITY(), this.f_city);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, StreetAddressData__sget_STATE(), this.f_state);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, StreetAddressData__sget_CODE(), this.f_code);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, StreetAddressData__sget_COUNTRY(), this.f_country);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: StreetAddressDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_hashMap: Object;
    l_keySet: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_node: Object;
    l_name: Object;
    l_value: Object;
    l_i: INTEGER;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := StreetAddress__u_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keySet := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keyArray := jm_toArray_0__h__cSet(l_keySet);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, StreetAddressData__sget_ADDRESS());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_name := jcast_String(l_keyArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, l_name)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, l_name, l_value));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

