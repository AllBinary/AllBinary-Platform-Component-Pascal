(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AuthenticationHelperUtil extends Object*)
TYPE
  AuthenticationHelperUtil* = POINTER TO AuthenticationHelperUtilDesc;
  AuthenticationHelperUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  AuthenticationHelperUtil__sinit: BOOLEAN;
  AuthenticationHelperUtil__sv_instance*: Object;
PROCEDURE AuthenticationHelperUtil__sget_instance*(): Object; BEGIN AuthenticationHelperUtil__clinit(); RETURN AuthenticationHelperUtil__sv_instance END AuthenticationHelperUtil__sget_instance;
PROCEDURE AuthenticationHelperUtil__sset_instance*(v: Object): Object; BEGIN AuthenticationHelperUtil__clinit(); AuthenticationHelperUtil__sv_instance := v; RETURN v END AuthenticationHelperUtil__sset_instance;
PROCEDURE AuthenticationHelperUtil__clinit*();
BEGIN
    IF AuthenticationHelperUtil__sinit THEN RETURN END;
    AuthenticationHelperUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationHelperUtil__sv_instance := AuthenticationHelperUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelperUtil__clinit;
PROCEDURE AuthenticationHelperUtil__initFields*(this: AuthenticationHelperUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelperUtil__initFields;
PROCEDURE AuthenticationHelperUtil__init_0__p*(this: AuthenticationHelperUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationHelperUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelperUtil__init_0__p;
PROCEDURE AuthenticationHelperUtil__new_0__p*(): Object;
  VAR this: AuthenticationHelperUtil;
BEGIN
    AuthenticationHelperUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthenticationHelperUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthenticationHelperUtil__new_0__p;
PROCEDURE AuthenticationHelperUtil__s_getInstance_0__p*(): Object;
BEGIN
    AuthenticationHelperUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AuthenticationHelperUtil__sget_instance();
    RETURN NIL;
END AuthenticationHelperUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AuthenticationHelperUtilDesc) m_isAuthorized_2__pOT_rZ*(l_authenticationHelper: Object; l_filePath: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_endIndex: INTEGER;
    l_fullPath: Object;
    l_downloadFilePermissions: Object;
    l_userRoles: Object;
    l_userRole: Object;
    l_basicUserRole: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()), l_filePath), this.jself, jr_str("isAuthorized()"));
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_endIndex := jm_getLastSeparatorIndex_1__hT__cHttpRequestUtil(HttpRequestUtil__s_getInstance_0__h(), l_filePath);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_fullPath := AbPath__new_2__hTT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), jm_substring_2__hII__cString(l_filePath, 0, l_endIndex)), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_downloadFilePermissions := HttpFilePermissions__new_1__hO(l_fullPath);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_userRoles := jm_getUserRoles_0__h__cHttpFilePermissions(l_downloadFilePermissions);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_userRole := jm_getRole_0__h__cAuthenticationHelper(l_authenticationHelper);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_basicUserRole := jm_getBasicUserRole_0__h__cUserRole(l_userRole);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_contains_1__hO__cBasicArrayList(l_userRoles, l_basicUserRole) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Authorized"), this.jself, jr_str("isAuthorized()"));
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        ELSE
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Not Authorized: "), jm_toString_0__h__cBasicUserRole(l_basicUserRole)), this.jself, jr_str("isAuthorized()"));
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAuthorized_2__pOT_rZ;

