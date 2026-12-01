(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway*)

(*jclass PaymentGateway extends Object implements PaymentGatewayInterface*)
TYPE
  PaymentGateway* = POINTER TO PaymentGatewayDesc;
  PaymentGatewayDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_storeName*: Object;
    f_name*: Object;
    f_enable*: Object;
    f_paymentMethod*: Object;
    f_mode*: Object;
    f_testProtocol*: Object;
    f_testServer*: Object;
    f_testPort*: Object;
    f_testPath*: Object;
    f_serverProtocol*: Object;
    f_server*: Object;
    f_serverPort*: Object;
    f_serverPath*: Object;
    f_timeout*: Object;
    f_userName*: Object;
    f_password*: Object;
    f_proxyProtocol*: Object;
    f_proxyServer*: Object;
    f_proxyPort*: Object;
    f_proxyPath*: Object;
    f_proxyUserName*: Object;
    f_proxyPassword*: Object;
    f_proxyTimeout*: Object;
    f_special1*: Object;
    f_special2*: Object;
    f_special3*: Object;
    f_special4*: Object;
    f_special5*: Object;
    f_special6*: Object;
    f_special7*: Object;
    f_special8*: Object;
    f_special9*: Object;
    f_lastModified*: Object;
    f_timeEntered*: Object;
  END;
VAR
  PaymentGateway__sinit: BOOLEAN;
PROCEDURE PaymentGateway__clinit*();
BEGIN
    IF PaymentGateway__sinit THEN RETURN END;
    PaymentGateway__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGateway__clinit;
PROCEDURE PaymentGateway__initFields*(this: PaymentGateway);
BEGIN
END PaymentGateway__initFields;
PROCEDURE PaymentGateway__init_1__pO*(this: PaymentGateway; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGateway__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PaymentGateway__u_getFormData_1__hO(this, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END PaymentGateway__init_1__pO;
PROCEDURE PaymentGateway__new_1__pO*(l_hashMap: Object): Object;
  VAR this: PaymentGateway;
BEGIN
    PaymentGateway__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGateway__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGateway__new_1__pO;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getFormData_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_empty: Object;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_empty := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cString(jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_enable := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cString(jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h())))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_paymentMethod := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cString(PaymentData__sget_METHOD()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_mode := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_MODE()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testProtocol := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPROTOCOL()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testServer := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTSERVER()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testPort := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPORT()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testPath := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPATH())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_testPath = NIL) THEN
            this.f_testPath := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_serverProtocol := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPROTOCOL())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_serverProtocol = NIL) THEN
            this.f_serverProtocol := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_server := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVER())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_server = NIL) THEN
            this.f_server := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_serverPort := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPORT())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_serverPort = NIL) THEN
            this.f_serverPort := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_serverPath := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPATH())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_serverPath = NIL) THEN
            this.f_serverPath := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_userName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cString(UserData__sget_USERNAME())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_userName = NIL) THEN
            this.f_userName := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_password := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cString(UserData__sget_PASSWORD())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_password = NIL) THEN
            this.f_password := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeout := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TIMEOUT())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_timeout = NIL) THEN
            this.f_timeout := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_proxyProtocol := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPROTOCOL())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_proxyProtocol = NIL) THEN
            this.f_proxyProtocol := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_proxyServer := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYSERVER())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_proxyServer = NIL) THEN
            this.f_proxyServer := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_proxyPort := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPORT())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_proxyPort = NIL) THEN
            this.f_proxyPort := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_proxyPath := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPATH())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_proxyPath = NIL) THEN
            this.f_proxyPath := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_proxyUserName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYUSERNAME())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_proxyUserName = NIL) THEN
            this.f_proxyUserName := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_proxyPassword := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPASSWORD())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_proxyPassword = NIL) THEN
            this.f_proxyPassword := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_proxyTimeout := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYTIMEOUT())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_proxyTimeout = NIL) THEN
            this.f_proxyTimeout := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special1 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL1())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special1 = NIL) THEN
            this.f_special1 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special2 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL2())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special2 = NIL) THEN
            this.f_special2 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special3 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL3())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special3 = NIL) THEN
            this.f_special3 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special4 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL4())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special4 = NIL) THEN
            this.f_special4 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special5 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL5())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special5 = NIL) THEN
            this.f_special5 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special6 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL6())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special6 = NIL) THEN
            this.f_special6 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special7 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL7())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special7 = NIL) THEN
            this.f_special7 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special8 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL8())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special8 = NIL) THEN
            this.f_special8 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_special9 := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL9())));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_special9 = NIL) THEN
            this.f_special9 := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastModified := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cString(jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_lastModified = NIL) THEN
            this.f_lastModified := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeEntered := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cString(jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_timeEntered = NIL) THEN
            this.f_timeEntered := l_empty;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeName;
    RETURN NIL;
END m_getStoreName_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getEnable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_enable;
    RETURN NIL;
END m_getEnable_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getPaymentMethod_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_paymentMethod;
    RETURN NIL;
END m_getPaymentMethod_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getMode_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mode;
    RETURN NIL;
END m_getMode_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getTestProtocol_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testProtocol;
    RETURN NIL;
END m_getTestProtocol_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getTestServer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testServer;
    RETURN NIL;
END m_getTestServer_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getTestPort_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testPort;
    RETURN NIL;
END m_getTestPort_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getTestPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testPath;
    RETURN NIL;
END m_getTestPath_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getServerProtocol_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_serverProtocol;
    RETURN NIL;
END m_getServerProtocol_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getServer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_server;
    RETURN NIL;
END m_getServer_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getServerPort_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_serverPort;
    RETURN NIL;
END m_getServerPort_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getServerPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_serverPath;
    RETURN NIL;
END m_getServerPath_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userName;
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_password;
    RETURN NIL;
END m_getPassword_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getProxyProtocol_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_proxyProtocol;
    RETURN NIL;
END m_getProxyProtocol_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getProxyServer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_proxyServer;
    RETURN NIL;
END m_getProxyServer_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getProxyPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_proxyPath;
    RETURN NIL;
END m_getProxyPath_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getProxyPort_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_proxyPort;
    RETURN NIL;
END m_getProxyPort_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getProxyUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_proxyUserName;
    RETURN NIL;
END m_getProxyUserName_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getProxyPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_proxyPassword;
    RETURN NIL;
END m_getProxyPassword_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getTimeout_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeout;
    RETURN NIL;
END m_getTimeout_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getProxyTimeout_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_proxyTimeout;
    RETURN NIL;
END m_getProxyTimeout_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial1_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special1;
    RETURN NIL;
END m_getSpecial1_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial2_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special2;
    RETURN NIL;
END m_getSpecial2_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial3_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special3;
    RETURN NIL;
END m_getSpecial3_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial4_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special4;
    RETURN NIL;
END m_getSpecial4_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial5_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special5;
    RETURN NIL;
END m_getSpecial5_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial6_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special6;
    RETURN NIL;
END m_getSpecial6_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial7_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special7;
    RETURN NIL;
END m_getSpecial7_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial8_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special8;
    RETURN NIL;
END m_getSpecial8_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getSpecial9_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special9;
    RETURN NIL;
END m_getSpecial9_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getLastModified_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_lastModified;
    RETURN NIL;
END m_getLastModified_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getTimeEntered_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeEntered;
    RETURN NIL;
END m_getTimeEntered_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setEnable_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_enable := l_value;
END m_setEnable_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_value;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setPaymentMethod_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_paymentMethod := l_value;
END m_setPaymentMethod_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setMode_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_mode := l_value;
END m_setMode_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setTestProtocol_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testProtocol := l_value;
END m_setTestProtocol_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setTestServer_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testServer := l_value;
END m_setTestServer_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setTestPort_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testPort := l_value;
END m_setTestPort_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setTestPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testPath := l_value;
END m_setTestPath_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setServerProtocol_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_serverProtocol := l_value;
END m_setServerProtocol_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setServer_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_server := l_value;
END m_setServer_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setServerPort_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_serverPort := l_value;
END m_setServerPort_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setServerPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_serverPath := l_value;
END m_setServerPath_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setTimeout_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_timeout := l_value;
END m_setTimeout_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_userName := l_value;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_password := l_value;
END m_setPassword_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setProxyProtocol_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_proxyProtocol := l_value;
END m_setProxyProtocol_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setProxyServer_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_proxyServer := l_value;
END m_setProxyServer_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setProxyPort_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_proxyPort := l_value;
END m_setProxyPort_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setProxyPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_proxyPath := l_value;
END m_setProxyPath_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setProxyUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_proxyUserName := l_value;
END m_setProxyUserName_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setProxyPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_proxyPassword := l_value;
END m_setProxyPassword_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setProxyTimeout_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_proxyTimeout := l_value;
END m_setProxyTimeout_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial1_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special1 := l_value;
END m_setSpecial1_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial2_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special2 := l_value;
END m_setSpecial2_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial3_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special3 := l_value;
END m_setSpecial3_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial4_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special4 := l_value;
END m_setSpecial4_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial5_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special5 := l_value;
END m_setSpecial5_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial6_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special6 := l_value;
END m_setSpecial6_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial7_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special7 := l_value;
END m_setSpecial7_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial8_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special8 := l_value;
END m_setSpecial8_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setSpecial9_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special9 := l_value;
END m_setSpecial9_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setLastModified_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_lastModified := l_value;
END m_setLastModified_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_setTimeEntered_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_timeEntered := l_value;
END m_setTimeEntered_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentGateway__u_toHashMap_1__hZ(this.jself, TRUE);
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayDesc) m_toHashMap_1__pZ_rO*(l_isEncrypted: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayHashMap: Object;
    l_superCrypt: Object;
BEGIN
        l_paymentGatewayHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()), this.f_enable);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), this.f_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), PaymentGateway__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(PaymentData__sget_METHOD()), this.f_paymentMethod);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_MODE()), this.f_mode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPROTOCOL()), this.f_testProtocol);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTSERVER()), this.f_testServer);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPORT()), this.f_testPort);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPATH()), this.f_testPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPROTOCOL()), this.f_serverProtocol);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVER()), this.f_server);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPORT()), this.f_serverPort);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPATH()), this.f_serverPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_isEncrypted THEN
            l_superCrypt := SuperCrypt__new_1__hI(PaymentGatewayData__sget_CRYPTNUM());
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(UserData__sget_USERNAME()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_userName));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(UserData__sget_PASSWORD()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_password));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(UserData__sget_USERNAME()), this.f_userName);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(UserData__sget_PASSWORD()), this.f_password);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TIMEOUT()), this.f_timeout);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPROTOCOL()), this.f_proxyProtocol);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYSERVER()), this.f_proxyServer);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPORT()), this.f_proxyPort);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPATH()), this.f_proxyPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYUSERNAME()), this.f_proxyUserName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPASSWORD()), this.f_proxyPassword);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYTIMEOUT()), this.f_proxyTimeout);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_isEncrypted THEN
            l_superCrypt := SuperCrypt__new_1__hI(PaymentGatewayData__sget_CRYPTNUM());
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL1()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special1));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL2()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special2));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL3()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special3));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL4()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special4));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL5()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special5));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL6()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special6));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL7()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special7));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL8()), jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special8));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL1()), this.f_special1);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL2()), this.f_special2);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL3()), this.f_special3);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL4()), this.f_special4);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL5()), this.f_special5);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL6()), this.f_special6);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL7()), this.f_special7);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL8()), this.f_special8);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL9()), this.f_special9);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), this.f_lastModified);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_paymentGatewayHashMap;
    RETURN NIL;
END m_toHashMap_1__pZ_rO;
PROCEDURE (VAR this: PaymentGatewayDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentGateway__u_toVector_1__hZ(this.jself, TRUE);
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayDesc) m_toVector_1__pZ_rO*(l_isEncrypted: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_updateVector: Object;
    l_superCrypt: Object;
BEGIN
        l_updateVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_enable);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, PaymentGateway__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_paymentMethod);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_mode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_testProtocol);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_testServer);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_testPort);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_testPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_serverProtocol);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_server);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_serverPort);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_serverPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_isEncrypted THEN
            l_superCrypt := SuperCrypt__new_1__hI(PaymentGatewayData__sget_CRYPTNUM());
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_userName));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_password));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_userName);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_password);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_timeout);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_proxyProtocol);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_proxyServer);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_proxyPort);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_proxyPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_proxyUserName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_proxyPassword);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_proxyTimeout);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_isEncrypted THEN
            l_superCrypt := SuperCrypt__new_1__hI(PaymentGatewayData__sget_CRYPTNUM());
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special1));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special2));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special3));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special4));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special5));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special6));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special7));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special8));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, jm_encrypt_1__hT__cSuperCrypt(l_superCrypt, this.f_special9));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special1);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special2);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special3);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special4);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special5);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special6);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special7);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special8);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_updateVector, this.f_special9);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_updateVector;
    RETURN NIL;
END m_toVector_1__pZ_rO;
PROCEDURE (VAR this: PaymentGatewayDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentGatewayPrimaryKey__new_2__hOT(PaymentGateway__u_getStoreName_0__h(this.jself), PaymentGateway__u_getName_0__h(this.jself));
    RETURN NIL;
END m_getKey_0__p_rO;

