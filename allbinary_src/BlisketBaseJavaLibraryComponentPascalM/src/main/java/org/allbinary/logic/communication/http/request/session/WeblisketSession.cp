(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.request.session*)

(*jclass WeblisketSession extends Object implements WeblisketSessionInterface*)
TYPE
  WeblisketSession* = POINTER TO WeblisketSessionDesc;
  WeblisketSessionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_session*: Object;
  END;
VAR
  WeblisketSession__sinit: BOOLEAN;
PROCEDURE WeblisketSession__clinit*();
BEGIN
    IF WeblisketSession__sinit THEN RETURN END;
    WeblisketSession__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WeblisketSession__clinit;
PROCEDURE WeblisketSession__initFields*(this: WeblisketSession);
BEGIN
END WeblisketSession__initFields;
PROCEDURE WeblisketSession__init_2__pOO*(this: WeblisketSession; l_hashMap: Object; l_pageContext: Object);
BEGIN
        WeblisketSession__init_2__hOO(this, l_hashMap, jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext)));
        IF jr_exc # NIL THEN RETURN END;
END WeblisketSession__init_2__pOO;
PROCEDURE WeblisketSession__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: WeblisketSession;
BEGIN
    WeblisketSession__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WeblisketSession__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WeblisketSession__new_2__pOO;
PROCEDURE WeblisketSession__init_b_2__pOO*(this: WeblisketSession; l_hashMap: Object; l_httpServletRequest: Object);
  VAR
    l_propertiesHashMap: Object;
    l_request: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSession__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_propertiesHashMap := l_hashMap;
        l_request := l_httpServletRequest;
        this.f_session := jm_getSession_1__hZ__cHttpServletRequest(l_request, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        IF (WeblisketSession__u_getStoreName_0__h(this) = NIL) THEN
            WeblisketSession__u_setStoreName_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END WeblisketSession__init_b_2__pOO;
PROCEDURE WeblisketSession__new_b_2__pOO*(l_hashMap: Object; l_httpServletRequest: Object): Object;
  VAR this: WeblisketSession;
BEGIN
    WeblisketSession__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WeblisketSession__init_b_2__pOO(this, l_hashMap, l_httpServletRequest);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WeblisketSession__new_b_2__pOO;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getId_0__h__cHttpSession(this.f_session);
    RETURN NIL;
END m_getId_0__p_rT;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setPassword_1__pT_rV*(l_password: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, UserData__sget_PASSWORD(), l_password);
        IF jr_exc # NIL THEN RETURN END;
END m_setPassword_1__pT_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setUserName_1__pT_rV*(l_userName: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, UserData__sget_USERNAME(), l_userName);
        IF jr_exc # NIL THEN RETURN END;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setPaymentMethod_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setPaymentMethod_1__pT_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setAuthenticated_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, WeblisketSessionData__sget_AUTHENTICATED(), jgetf_TRUE_STRING__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setAuthenticated_0__p_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setRole_1__pO_rV*(l_aRole: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTO__cHttpSession(this.f_session, jm_toString_0__h__cString(UserRoleData__sget_NAME()), l_aRole);
        IF jr_exc # NIL THEN RETURN END;
END m_setRole_1__pO_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setAttempts_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTO__cHttpSession(this.f_session, WeblisketSessionData__sget_ATTEMPTS(), l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setAttempts_1__pO_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setTimeout_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, WeblisketSessionData__sget_TIMEOUT(), l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setTimeout_1__pT_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getWebAppPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, GLOBALS2__sget_WEBAPPPATH()));
    RETURN NIL;
END m_getWebAppPath_0__p_rT;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, UserData__sget_USERNAME()));
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, UserData__sget_PASSWORD()));
    RETURN NIL;
END m_getPassword_0__p_rT;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getPaymentMethod_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME())));
    RETURN NIL;
END m_getPaymentMethod_0__p_rT;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getAuthentication_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_AUTHENTICATED()));
    RETURN NIL;
END m_getAuthentication_0__p_rT;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getAttempts_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Integer(jm_getAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_ATTEMPTS()));
    RETURN NIL;
END m_getAttempts_0__p_rO;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getTimeout_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_TIMEOUT()));
    RETURN NIL;
END m_getTimeout_0__p_rT;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
    RETURN NIL;
END m_getStoreName_0__p_rT;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getRole_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_userRole: Object;
BEGIN
        l_userRole := jcast_UserRole(jm_getAttribute_1__hT__cHttpSession(this.f_session, jm_toString_0__h__cString(UserRoleData__sget_NAME())));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_userRole # NIL) THEN
            RETURN UserRoleB__s_getRole_1__hU(jm_getRole_0__h__cBasicUserRole(jm_getBasicUserRole_0__h__cUserRole(l_userRole)));
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRole_0__p_rO;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getOrder_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_storeFrontInterface: Object;
    l_basketName: Object;
    l_orderInterface: Object;
BEGIN
        l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hO(WeblisketSession__u_getStoreName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_basketName := jm_getBasketName_0__h__cStoreFrontInterface(l_storeFrontInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_basketName)) THEN
            l_orderInterface := jcast_OrderInterface(jm_getAttribute_1__hT__cHttpSession(this.f_session, l_basketName));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_orderInterface = NIL) THEN
                l_orderInterface := jcast_OrderInterface(Order__new_1__hO(Basket__new_0__h()));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setAttribute_2__hTO__cHttpSession(this.f_session, l_basketName, l_orderInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_orderInterface;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Basket Name Not Found")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getOrder_0__p_rO;
PROCEDURE (VAR this: WeblisketSessionDesc) m_setAuthenticated_1__pZ_rV*(l_value: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, WeblisketSessionData__sget_AUTHENTICATED(), jgetf_FALSE_STRING__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setAuthenticated_1__pZ_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_AUTHENTICATED());
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_TIMEOUT());
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAttribute_1__hT__cHttpSession(this.f_session, jm_toString_0__h__cString(UserRoleData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAttribute_1__hT__cHttpSession(this.f_session, UserData__sget_USERNAME());
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getCreationTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getCreationTime_0__h__cHttpSession(this.f_session);
    RETURN 0;
END m_getCreationTime_0__p_rJ;
PROCEDURE (VAR this: WeblisketSessionDesc) m_getLastAccessedTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getLastAccessedTime_0__h__cHttpSession(this.f_session);
    RETURN 0;
END m_getLastAccessedTime_0__p_rJ;
PROCEDURE (VAR this: WeblisketSessionDesc) m_removeBasket_0__p_rV*(), EXTENSIBLE;
  VAR
    l_storeFrontInterface: Object;
    l_basketName: Object;
BEGIN
        l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hO(WeblisketSession__u_getStoreName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_basketName := jm_getBasketName_0__h__cStoreFrontInterface(l_storeFrontInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_basketName)) THEN
            jm_removeAttribute_1__hT__cHttpSession(this.f_session, l_basketName);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeBasket_0__p_rV;

