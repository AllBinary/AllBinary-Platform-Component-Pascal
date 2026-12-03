(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment*)

(*jclass Payment extends Object implements PaymentInterface DomNodeInterface*)
TYPE
  Payment* = POINTER TO PaymentDesc;
  PaymentDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_expiration*: Object;
    f_encryption*: Object;
    f_number*: Object;
    f_id*: Object;
    f_type*: Object;
    f_tenderType*: Object;
    f_transactionType*: Object;
    f_aba*: Object;
    f_account*: Object;
    f_accountType*: Object;
    f_authorizationCode*: Object;
    f_checkNumber*: Object;
    f_checkType*: Object;
    f_driversLicense*: Object;
    f_magneticInkCheckReader*: Object;
    f_isDefault*: BOOLEAN;
  END;
VAR
  Payment__sinit: BOOLEAN;
PROCEDURE Payment__clinit*();
BEGIN
    IF Payment__sinit THEN RETURN END;
    Payment__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Payment__clinit;
PROCEDURE Payment__initFields*(this: Payment);
BEGIN
    this.f_isDefault := FALSE;
END Payment__initFields;
PROCEDURE Payment__init_1__pO*(this: Payment; l_payment: Object);
  VAR
    l_def: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Payment__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_type := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_TYPE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_expiration := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_EXPIRATION()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_encryption := jcast_String(jm_get_1__hT__cHashMap(l_payment, jgetf_ENCRYPTION__cEntryData(EntryData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_number := jcast_String(jm_decrypt_1__hT__cSuperCrypt(SuperCrypt__new_1__hI(jm_intValue_0__h__cInteger(Integer__new_1__hT(this.f_encryption))), jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_NUMBER()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_ID()));
        IF jr_exc # NIL THEN RETURN END;
        l_def := jcast_String(jm_get_1__hT__cHashMap(l_payment, jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_def # NIL) & (jm_compareTo_1__hT__cString(l_def, jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h())) = 0)) THEN
            this.f_isDefault := TRUE;
        ELSE
            this.f_isDefault := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_tenderType := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_TENDERTYPE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_transactionType := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_TRANSACTIONTYPE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_aba := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_ABA()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_account := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_ACCOUNT()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_accountType := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_ACCOUNTTYPE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_authorizationCode := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_AUTHORIZATIONCODE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_checkNumber := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_CHECKNUMBER()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_checkType := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_CHECKTYPE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_driversLicense := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_DRIVERSLICENSE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_magneticInkCheckReader := jcast_String(jm_get_1__hT__cHashMap(l_payment, PaymentData__sget_MAGNETICINKCHECKREADER()));
        IF jr_exc # NIL THEN RETURN END;
END Payment__init_1__pO;
PROCEDURE Payment__new_1__pO*(l_payment: Object): Object;
  VAR this: Payment;
BEGIN
    Payment__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Payment__init_1__pO(this, l_payment);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Payment__new_1__pO;
PROCEDURE Payment__init_b_1__pO*(this: Payment; l_request: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Payment__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_type := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_TYPE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_expiration := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_EXPIRATION());
        IF jr_exc # NIL THEN RETURN END;
        this.f_number := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_NUMBER());
        IF jr_exc # NIL THEN RETURN END;
        this.f_tenderType := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_TENDERTYPE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_transactionType := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_TRANSACTIONTYPE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_aba := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_ABA());
        IF jr_exc # NIL THEN RETURN END;
        this.f_account := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_ACCOUNT());
        IF jr_exc # NIL THEN RETURN END;
        this.f_accountType := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_ACCOUNTTYPE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_authorizationCode := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_AUTHORIZATIONCODE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_checkNumber := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_CHECKNUMBER());
        IF jr_exc # NIL THEN RETURN END;
        this.f_checkType := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_CHECKTYPE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_driversLicense := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_DRIVERSLICENSE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_magneticInkCheckReader := jm_getParameter_1__hT__cServletRequest(l_request, PaymentData__sget_MAGNETICINKCHECKREADER());
        IF jr_exc # NIL THEN RETURN END;
END Payment__init_b_1__pO;
PROCEDURE Payment__new_b_1__pO*(l_request: Object): Object;
  VAR this: Payment;
BEGIN
    Payment__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Payment__init_b_1__pO(this, l_request);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Payment__new_b_1__pO;
PROCEDURE Payment__init_0__p*(this: Payment);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Payment__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Payment__init_0__p;
PROCEDURE Payment__new_0__p*(): Object;
  VAR this: Payment;
BEGIN
    Payment__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Payment__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Payment__new_0__p;
PROCEDURE (VAR this: PaymentDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_aFalse: Object;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_aFalse := FALSE;
        IF ((this.f_name = NIL) OR (jm_compareTo_1__hT__cString(this.f_name, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0)) THEN
            RETURN l_aFalse;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((this.f_type = NIL) OR (jm_compareTo_1__hT__cString(this.f_type, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0)) THEN
            RETURN l_aFalse;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((this.f_expiration = NIL) OR (jm_compareTo_1__hT__cString(this.f_expiration, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0)) THEN
            RETURN l_aFalse;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((this.f_number = NIL) OR (jm_compareTo_1__hT__cString(this.f_number, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0)) THEN
            RETURN l_aFalse;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(this.f_number) > CreditCardType__sget_MAXLEN()) THEN
            RETURN l_aFalse;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: PaymentDesc) m_setTenderType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_tenderType := l_value;
END m_setTenderType_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setTransactionType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_transactionType := l_value;
END m_setTransactionType_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setAuthorizationCode_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_authorizationCode := l_value;
END m_setAuthorizationCode_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setCheckType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_checkType := l_value;
END m_setCheckType_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setCheckNumber_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_checkNumber := l_value;
END m_setCheckNumber_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setDriversLicense_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_driversLicense := l_value;
END m_setDriversLicense_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setMagneticInkCheckReader_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_magneticInkCheckReader := l_value;
END m_setMagneticInkCheckReader_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setAba_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_aba := l_value;
END m_setAba_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setAccountType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_accountType := l_value;
END m_setAccountType_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_type := l_value;
END m_setType_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setExpiration_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_expiration := l_value;
END m_setExpiration_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_setNumber_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_number := l_value;
END m_setNumber_1__pT_rV;
PROCEDURE (VAR this: PaymentDesc) m_getId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN NIL;
END m_getId_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN NIL;
END m_getType_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getExpiration_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_expiration;
    RETURN NIL;
END m_getExpiration_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getEncryption_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_encryption;
    RETURN NIL;
END m_getEncryption_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getNumber_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_number;
    RETURN NIL;
END m_getNumber_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getTenderType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tenderType;
    RETURN NIL;
END m_getTenderType_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getTransactionType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transactionType;
    RETURN NIL;
END m_getTransactionType_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getAba_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_aba;
    RETURN NIL;
END m_getAba_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getAccount_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_account;
    RETURN NIL;
END m_getAccount_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getAccountType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_accountType;
    RETURN NIL;
END m_getAccountType_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getAuthorizationCode_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_authorizationCode;
    RETURN NIL;
END m_getAuthorizationCode_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getCheckNumber_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_checkNumber;
    RETURN NIL;
END m_getCheckNumber_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getCheckType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_checkType;
    RETURN NIL;
END m_getCheckType_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getDriversLicense_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_driversLicense;
    RETURN NIL;
END m_getDriversLicense_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getMagneticInkCheckReader_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_magneticInkCheckReader;
    RETURN NIL;
END m_getMagneticInkCheckReader_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_getLastFour_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        IF ((jm_length_0__h__cString(this.f_number) > PaymentData__sget_MIN()) & (jm_length_0__h__cString(this.f_number) <= PaymentData__sget_MAX())) THEN
            RETURN jm_substring_1__hI__cString(this.f_number, (jm_length_0__h__cString(this.f_number) - 4));
        ELSE
            RETURN jr_str("Invalid #");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getLastFour_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_isDefault_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isDefault;
    RETURN FALSE;
END m_isDefault_0__p_rZ;
PROCEDURE (VAR this: PaymentDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_NAME(), this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_TYPE(), this.f_type);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_EXPIRATION(), this.f_expiration);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, PaymentData__sget_NUMBER(), Payment__u_getLastFour_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_TENDERTYPE(), this.f_tenderType);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_TRANSACTIONTYPE(), this.f_transactionType);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_ABA(), this.f_aba);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_ACCOUNT(), this.f_account);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_ACCOUNTTYPE(), this.f_accountType);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_AUTHORIZATIONCODE(), this.f_authorizationCode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_CHECKNUMBER(), this.f_checkNumber);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_DRIVERSLICENSE(), this.f_driversLicense);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, PaymentData__sget_MAGNETICINKCHECKREADER(), this.f_magneticInkCheckReader);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF this.f_isDefault THEN
            jm_put_2__hTT__cHashMap(l_hashMap, jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()), jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_put_2__hTT__cHashMap(l_hashMap, jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: PaymentDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_hashMap := Payment__u_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, PaymentData__sget_PAYMENT(), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: PaymentDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: PaymentDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: PaymentDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: PaymentDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: PaymentDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;

