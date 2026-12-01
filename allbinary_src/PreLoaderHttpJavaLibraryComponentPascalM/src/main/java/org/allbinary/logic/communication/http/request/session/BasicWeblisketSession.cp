(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.request.session*)

(*jclass BasicWeblisketSession extends Object*)
TYPE
  BasicWeblisketSession* = POINTER TO BasicWeblisketSessionDesc;
  BasicWeblisketSessionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_session*: Object;
    f_pageContext*: Object;
  END;
VAR
  BasicWeblisketSession__sinit: BOOLEAN;
PROCEDURE BasicWeblisketSession__clinit*();
BEGIN
    IF BasicWeblisketSession__sinit THEN RETURN END;
    BasicWeblisketSession__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicWeblisketSession__clinit;
PROCEDURE BasicWeblisketSession__initFields*(this: BasicWeblisketSession);
BEGIN
END BasicWeblisketSession__initFields;
PROCEDURE BasicWeblisketSession__init_1__pO*(this: BasicWeblisketSession; l_pageContext: Object);
  VAR
    l_request: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicWeblisketSession__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pageContext := l_pageContext;
        l_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_session := jm_getSession_1__hZ__cHttpServletRequest(l_request, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END BasicWeblisketSession__init_1__pO;
PROCEDURE BasicWeblisketSession__new_1__pO*(l_pageContext: Object): Object;
  VAR this: BasicWeblisketSession;
BEGIN
    BasicWeblisketSession__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicWeblisketSession__init_1__pO(this, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicWeblisketSession__new_1__pO;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setRole_1__pO_rV*(l_aRole: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTO__cHttpSession(this.f_session, jm_toString_0__h__cString(BasicUserRoleData__sget_NAME()), l_aRole);
        IF jr_exc # NIL THEN RETURN END;
END m_setRole_1__pO_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getRole_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_BasicUserRole(jm_getAttribute_1__hT__cHttpSession(this.f_session, jm_toString_0__h__cString(BasicUserRoleData__sget_NAME())));
    RETURN NIL;
END m_getRole_0__p_rO;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setPassword_1__pT_rV*(l_password: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, UserData__sget_PASSWORD(), l_password);
        IF jr_exc # NIL THEN RETURN END;
END m_setPassword_1__pT_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setUserName_1__pT_rV*(l_userName: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, UserData__sget_USERNAME(), l_userName);
        IF jr_exc # NIL THEN RETURN END;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setPaymentMethod_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setPaymentMethod_1__pT_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setAuthenticated_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, WeblisketSessionData__sget_AUTHENTICATED(), jgetf_TRUE_STRING__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setAuthenticated_0__p_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setAttempts_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTO__cHttpSession(this.f_session, WeblisketSessionData__sget_ATTEMPTS(), l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setAttempts_1__pO_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setTimeout_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, WeblisketSessionData__sget_TIMEOUT(), l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setTimeout_1__pT_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getWebAppPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, GLOBALS2__sget_WEBAPPPATH()));
    RETURN NIL;
END m_getWebAppPath_0__p_rT;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, UserData__sget_USERNAME()));
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, UserData__sget_PASSWORD()));
    RETURN NIL;
END m_getPassword_0__p_rT;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getPaymentMethod_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME())));
    RETURN NIL;
END m_getPaymentMethod_0__p_rT;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getAuthentication_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_AUTHENTICATED()));
    RETURN NIL;
END m_getAuthentication_0__p_rT;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getAttempts_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Integer(jm_getAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_ATTEMPTS()));
    RETURN NIL;
END m_getAttempts_0__p_rO;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getTimeout_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_TIMEOUT()));
    RETURN NIL;
END m_getTimeout_0__p_rT;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_getAttribute_1__hT__cHttpSession(this.f_session, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
    RETURN NIL;
END m_getStoreName_0__p_rT;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_setAuthenticated_1__pZ_rV*(l_value: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_setAttribute_2__hTT__cHttpSession(this.f_session, WeblisketSessionData__sget_AUTHENTICATED(), jgetf_FALSE_STRING__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setAuthenticated_1__pZ_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_AUTHENTICATED());
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAttribute_1__hT__cHttpSession(this.f_session, WeblisketSessionData__sget_TIMEOUT());
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAttribute_1__hT__cHttpSession(this.f_session, jm_toString_0__h__cString(BasicUserRoleData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAttribute_1__hT__cHttpSession(this.f_session, UserData__sget_USERNAME());
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getCreationTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getCreationTime_0__h__cHttpSession(this.f_session);
    RETURN 0;
END m_getCreationTime_0__p_rJ;
PROCEDURE (VAR this: BasicWeblisketSessionDesc) m_getLastAccessedTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
  VAR
    l_lastAccessedTime: LONGINT;
BEGIN
        l_lastAccessedTime := jm_getLastAccessedTime_0__h__cHttpSession(this.f_session);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_lastAccessedTime;
    RETURN 0;
END m_getLastAccessedTime_0__p_rJ;

