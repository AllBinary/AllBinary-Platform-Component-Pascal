(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AuthenticationHelper extends TagHelper*)
TYPE
  AuthenticationHelper* = POINTER TO AuthenticationHelperDesc;
  AuthenticationHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_weblisketSession*: Object;
    f_authenticated*: Object;
    f_sessionUserName*: Object;
    f_role*: Object;
    f_timeout*: Object;
    f_attemptsInteger*: Object;
  END;
VAR
  AuthenticationHelper__sinit: BOOLEAN;
PROCEDURE AuthenticationHelper__clinit*();
BEGIN
    IF AuthenticationHelper__sinit THEN RETURN END;
    AuthenticationHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelper__clinit;
PROCEDURE AuthenticationHelper__initFields*(this: AuthenticationHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelper__initFields;
PROCEDURE AuthenticationHelper__init_2__pOO*(this: AuthenticationHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
        AuthenticationHelper__init_2__hOO(this, l_hashMap, jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext)));
        IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelper__init_2__pOO;
PROCEDURE AuthenticationHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: AuthenticationHelper;
BEGIN
    AuthenticationHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthenticationHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthenticationHelper__new_2__pOO;
PROCEDURE AuthenticationHelper__init_b_2__pOO*(this: AuthenticationHelper; l_hashMap: Object; l_httpServletRequest: Object);
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_httpServletRequest);
        IF jr_exc # NIL THEN RETURN END;
        AuthenticationHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hOOT__cLogUtil(this.f_logUtil, AuthenticationHelper__u_outputSessionInfo_0__h(this), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelper__init_b_2__pOO;
PROCEDURE AuthenticationHelper__new_b_2__pOO*(l_hashMap: Object; l_httpServletRequest: Object): Object;
  VAR this: AuthenticationHelper;
BEGIN
    AuthenticationHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthenticationHelper__init_b_2__pOO(this, l_hashMap, l_httpServletRequest);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthenticationHelper__new_b_2__pOO;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_authenticated := jm_getAuthentication_0__h__cWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_sessionUserName := jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_role := jm_getRole_0__h__cWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_attemptsInteger := jm_getAttempts_0__h__cWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeout := jm_getTimeout_0__h__cWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_invalidateSession_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N74039: Object;
    jexc_N74039: Object;
    jtbrk_N74039: BOOLEAN;
    jtcont_N74039: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74039();
  BEGIN
            jm_clear_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            jretv := Integer__new_1__hU(TagSupport__sget_EVAL_BODY_INCLUDE()); jret := TRUE; RETURN;
  END jtry_N74039;
BEGIN
        jtbrk_N74039 := FALSE; jtcont_N74039 := FALSE; jres_N74039 := NIL;
        jtry_N74039(); jres_N74039 := jr_takeExc();
        IF jres_N74039 # NIL THEN
            jexc_N74039 := jr_excObj(jres_N74039);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74039) THEN
                l_e := jexc_N74039;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("invalidateSession()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N74039);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_invalidateSession_0__p_rO;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_isSessionOld_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_timeCreated: LONGINT;
    l_sessionTimout: LONGINT;
    l_calendar: Object;
    l_timeFirst: LONGINT;
    l_stringBuffer: Object;
BEGIN
        IF (this.f_role # NIL) THEN
            l_timeCreated := jm_getCreationTime_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_sessionTimout := jm_getSessionTimeout_0__h__cUserRole(this.f_role);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_timeFirst := (jm_getTimeInMillis_0__h__cCalendar(l_calendar) - l_sessionTimout);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_timeFirst > l_timeCreated) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Session Is Old - Timeout: "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_sessionTimout);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Eval: "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_timeFirst);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" > "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_timeCreated);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("isSessionOld()"));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Role Is Not In Session"), this.jself, jr_str("isSessionOld()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AuthenticationHelper__u_isRarelyUsedSession_0__h(this.jself);
    RETURN NIL;
END m_isSessionOld_0__p_rO;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_isRarelyUsedSession_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_timeCreated: LONGINT;
    l_lastAccess: LONGINT;
    l_inactivityAllowed: LONGINT;
    l_calendar: Object;
    l_timeFirst: LONGINT;
    l_stringBuffer: Object;
BEGIN
        IF (this.f_role # NIL) THEN
            l_timeCreated := jm_getCreationTime_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_lastAccess := jm_getLastAccessedTime_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_inactivityAllowed := jm_getSessionInactivityTimeout_0__h__cUserRole(this.f_role);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_timeFirst := (jm_getTimeInMillis_0__h__cCalendar(l_calendar) - l_lastAccess);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Session Is Rarely Used - Timeout: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_lastAccess);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Eval: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_timeFirst);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" > "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_inactivityAllowed);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("isRarelyUsedSession()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Role Is Not In Session"), this.jself, jr_str("isRarelyUsedSession()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FALSE;
    RETURN NIL;
END m_isRarelyUsedSession_0__p_rO;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_validRole_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_error: Object;
    l_e: Object;
    jres_N75784: Object;
    jexc_N75784: Object;
    jtbrk_N75784: BOOLEAN;
    jtcont_N75784: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75784();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Trying New login<p/>"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N75784;
BEGIN
        jtbrk_N75784 := FALSE; jtcont_N75784 := FALSE; jres_N75784 := NIL;
        jtry_N75784(); jres_N75784 := jr_takeExc();
        IF jres_N75784 # NIL THEN
            jexc_N75784 := jr_excObj(jres_N75784);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75784) THEN
                l_e := jexc_N75784;
            l_error := jr_str("Failed to set valid role");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("validRole()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75784);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validRole_0__p_rT;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_invalidRole_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_error: Object;
    l_e: Object;
    jres_N76111: Object;
    jexc_N76111: Object;
    jtbrk_N76111: BOOLEAN;
    jtcont_N76111: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76111();
  BEGIN
            jm_setAuthenticated_1__hZ__cWeblisketSession(this.f_weblisketSession, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Sorry your username and password is invalid on this page. "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Trying New login<p/>"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N76111;
BEGIN
        jtbrk_N76111 := FALSE; jtcont_N76111 := FALSE; jres_N76111 := NIL;
        jtry_N76111(); jres_N76111 := jr_takeExc();
        IF jres_N76111 # NIL THEN
            jexc_N76111 := jr_excObj(jres_N76111);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76111) THEN
                l_e := jexc_N76111;
            l_error := jr_str("Failed to set role invalid");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("invalidRole()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76111);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_invalidRole_0__p_rT;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_isAuthenticated_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_getFromString_1__hT__cBooleanUtil(BooleanUtil__s_getInstance_0__h(), this.f_authenticated) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAuthenticated_0__p_rZ;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_isAuthenticationSessionValid_1__pO_rO*(l_roles: Object): Object, EXTENSIBLE;
  VAR
    l_basicUserRole: Object;
    l_basicUserRoleArray: JObjArray;
    l_size: INTEGER;
    l_mustBeOfRole: Object;
    l_userEntityInterface: Object;
    l_userInterface: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N76600: Object;
    jexc_N76600: Object;
    jtbrk_N76600: BOOLEAN;
    jtcont_N76600: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76600();
  BEGIN
            IF (this.f_role # NIL) THEN
                IF AuthenticationHelper__u_isAuthenticated_0__h(this.jself) THEN
                    IF (this.f_sessionUserName # NIL) THEN
                        l_basicUserRole := jm_getBasicUserRole_0__h__cUserRole(this.f_role);
                        IF jr_exc # NIL THEN RETURN END;
                        l_basicUserRoleArray := jm_toArray_0__h__cBasicArrayList(l_roles);
                        IF jr_exc # NIL THEN RETURN END;
                        l_size := jr_alen(l_basicUserRoleArray);
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := 0;
                        WHILE (l_index < l_size) DO
                            IF jr_exc # NIL THEN RETURN END;
                            l_mustBeOfRole := jcast_BasicUserRole(l_basicUserRoleArray.a[l_index]);
                            IF jr_exc # NIL THEN RETURN END;
                            IF jm_equals_1__hO__cBasicUserRole(l_basicUserRole, l_mustBeOfRole) THEN
                                IF jm_equals_1__hO__cBasicUserRole(l_basicUserRole, jgetf_CUSTOMER__cUserRoleFactory(UserRoleFactory__s_getInstance_0__h())) THEN
                                    l_userEntityInterface := UserEntityFactory__s_getInstance_0__h();
                                    IF jr_exc # NIL THEN RETURN END;
                                    l_userInterface := jm_getUser_1__hT__cUserEntityInterface(l_userEntityInterface, this.f_sessionUserName);
                                    IF jr_exc # NIL THEN RETURN END;
                                    IF (~jm_booleanValue_0__h__cBoolean(jm_isSessionValid_0__h__cUserInterface(l_userInterface))) THEN
                                        jretv := FALSE; jret := TRUE; RETURN;
                                    END;
                                    IF jr_exc # NIL THEN RETURN END;
                                END;
                                IF jr_exc # NIL THEN RETURN END;
                                jretv := TRUE; jret := TRUE; RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            l_index := l_index + 1;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Role Is Not In Session"), this.jself, jr_str("isAuthenticationSessionValid()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := FALSE; jret := TRUE; RETURN;
  END jtry_N76600;
BEGIN
        jtbrk_N76600 := FALSE; jtcont_N76600 := FALSE; jres_N76600 := NIL;
        jtry_N76600(); jres_N76600 := jr_takeExc();
        IF jres_N76600 # NIL THEN
            jexc_N76600 := jr_excObj(jres_N76600);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76600) THEN
                l_e := jexc_N76600;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isAuthenticatedSessionValid()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76600);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isAuthenticationSessionValid_1__pO_rO;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_nextAttempt_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF ((this.f_attemptsInteger # NIL) & (jm_intValue_0__h__cInteger(this.f_attemptsInteger) > 0)) THEN
            jm_setAttempts_1__hO__cWeblisketSession(this.f_weblisketSession, Integer__new_1__hI((jm_intValue_0__h__cInteger(this.f_attemptsInteger) + 1)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setAttempts_1__hO__cWeblisketSession(this.f_weblisketSession, Integer__new_1__hI(1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_nextAttempt_0__p_rV;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_processIfNewLogin_2__pTT_rO*(l_userName: Object; l_password: Object): Object, EXTENSIBLE;
  VAR
    l_login: Object;
    l_userEntityInterface: Object;
    l_userInterface: Object;
    l_e: Object;
    jres_N77827: Object;
    jexc_N77827: Object;
    jtbrk_N77827: BOOLEAN;
    jtcont_N77827: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77827();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Starting: "), l_userName), this.jself, jr_str("processIfNewLogin()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((((l_userName # NIL) & (jm_compareTo_1__hT__cString(l_userName, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) # 0)) & (l_password # NIL)) & (jm_compareTo_1__hT__cString(l_password, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) # 0)) THEN
                
                l_userEntityInterface := UserEntityFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_login := jm_login_2__hTT__cUserEntityInterface(l_userEntityInterface, l_userName, l_password);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(l_login, GLOBALS2__sget_LOGINSUCCESS()) = 0) THEN
                    l_userInterface := jm_getUser_1__hT__cUserEntityInterface(l_userEntityInterface, l_userName);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_booleanValue_0__h__cBoolean(jm_isSessionValid_0__h__cUserInterface(l_userInterface)) THEN
                        jm_setAttempts_1__hO__cWeblisketSession(this.f_weblisketSession, Integer__new_1__hI(0));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := TRUE; jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                AuthenticationHelper__u_nextAttempt_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AuthenticationHelper__u_nextAttempt_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := FALSE; jret := TRUE; RETURN;
  END jtry_N77827;
BEGIN
        jtbrk_N77827 := FALSE; jtcont_N77827 := FALSE; jres_N77827 := NIL;
        jtry_N77827(); jres_N77827 := jr_takeExc();
        IF jres_N77827 # NIL THEN
            jexc_N77827 := jr_excObj(jres_N77827);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77827) THEN
                l_e := jexc_N77827;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processIfNewLogin()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77827);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_processIfNewLogin_2__pTT_rO;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_processInvalidation_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N78761: Object;
    jexc_N78761: Object;
    jtbrk_N78761: BOOLEAN;
    jtcont_N78761: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78761();
  BEGIN
            IF jm_getFromString_1__hT__cBooleanUtil(BooleanUtil__s_getInstance_0__h(), this.f_timeout) THEN
                AuthenticationHelper__u_invalidateSession_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jretv := TRUE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
                jm_setTimeout_1__hT__cWeblisketSession(this.f_weblisketSession, jgetf_TRUE_STRING__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
  END jtry_N78761;
BEGIN
        jtbrk_N78761 := FALSE; jtcont_N78761 := FALSE; jres_N78761 := NIL;
        jtry_N78761(); jres_N78761 := jr_takeExc();
        IF jres_N78761 # NIL THEN
            jexc_N78761 := jr_excObj(jres_N78761);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78761) THEN
                l_e := jexc_N78761;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATIONERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processInvalidation()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N78761);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_processInvalidation_0__p_rO;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_outputSessionInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_timeCreated: LONGINT;
    l_stringBuffer: Object;
    l_lastAccess: LONGINT;
    l_e: Object;
    jres_N79136: Object;
    jexc_N79136: Object;
    jtbrk_N79136: BOOLEAN;
    jtcont_N79136: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79136();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_timeCreated := jm_getCreationTime_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_lastAccess := jm_getLastAccessedTime_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Time Since Last Access: "), jr_strJ(((jm_getTimeInMillis_0__h__cCalendar(l_calendar) - l_lastAccess)))), jr_strx("<br/>\n")));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_role # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Auth: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_authenticated);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" UserName: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_sessionUserName);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Role: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cUserRole(this.f_role));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("<br/>\n"));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Time Left: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, ((jm_getSessionTimeout_0__h__cUserRole(this.f_role) - ((jm_getTimeInMillis_0__h__cCalendar(l_calendar) - l_timeCreated)))));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("<br/>\n"));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Inactivity Time Allowed: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, jm_getSessionTimeout_0__h__cUserRole(this.f_role));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("<br/>\n"));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Inactivity Time Allowed: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, jm_getSessionInactivityTimeout_0__h__cUserRole(this.f_role));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("<br/>\n"));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("Role Is Not Set<br/>\n"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N79136;
BEGIN
        jtbrk_N79136 := FALSE; jtcont_N79136 := FALSE; jres_N79136 := NIL;
        jtry_N79136(); jres_N79136 := jr_takeExc();
        IF jres_N79136 # NIL THEN
            jexc_N79136 := jr_excObj(jres_N79136);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79136) THEN
                l_e := jexc_N79136;
            RETURN jr_str("Error");
            ELSE
                jr_throw(jres_N79136);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_outputSessionInfo_0__p_rT;
PROCEDURE (VAR this: AuthenticationHelperDesc) m_getRole_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_role;
    RETURN NIL;
END m_getRole_0__p_rO;

