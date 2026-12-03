(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass FileAuthenticationTag extends CustomTagSupport*)
TYPE
  FileAuthenticationTag* = POINTER TO FileAuthenticationTagDesc;
  FileAuthenticationTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_logUtil*: Object;
    f_attemptsInteger*: Object;
    f_weblisketSession*: Object;
    f_request*: Object;
    f_command*: Object;
    f_userName*: Object;
    f_password*: Object;
    f_newPassword*: Object;
    f_authenticated*: Object;
    f_sessionUserName*: Object;
    f_role*: Object;
    f_timeout*: Object;
    f_roles*: Object;
  END;
VAR
  FileAuthenticationTag__sinit: BOOLEAN;
PROCEDURE FileAuthenticationTag__clinit*();
BEGIN
    IF FileAuthenticationTag__sinit THEN RETURN END;
    FileAuthenticationTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FileAuthenticationTag__clinit;
PROCEDURE FileAuthenticationTag__initFields*(this: FileAuthenticationTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileAuthenticationTag__initFields;
PROCEDURE FileAuthenticationTag__init_0__p*(this: FileAuthenticationTag);
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileAuthenticationTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileAuthenticationTag__init_0__p;
PROCEDURE FileAuthenticationTag__new_0__p*(): Object;
  VAR this: FileAuthenticationTag;
BEGIN
    FileAuthenticationTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileAuthenticationTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileAuthenticationTag__new_0__p;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_setCommand_1__pT_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        this.f_command := l_command;
END m_setCommand_1__pT_rV;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_setUserName_1__pT_rV*(l_userName: Object), EXTENSIBLE;
BEGIN
        this.f_userName := l_userName;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_setPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_password := l_value;
END m_setPassword_1__pT_rV;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_setNewPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_newPassword := l_value;
END m_setNewPassword_1__pT_rV;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_setRoles_1__pO_rV*(l_values: Object), EXTENSIBLE;
BEGIN
        this.f_roles := l_values;
END m_setRoles_1__pO_rV;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_makeSessionValid_2__pOT_rV*(l_storedRole: Object; l_userName: Object), EXTENSIBLE;
BEGIN
        jm_setAuthenticated_0__h__cBasicWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRole_1__hO__cBasicWeblisketSession(this.f_weblisketSession, l_storedRole);
        IF jr_exc # NIL THEN RETURN END;
        jm_setUserName_1__hT__cBasicWeblisketSession(this.f_weblisketSession, l_userName);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAttribute_1__hT__cHttpServletRequest(this.f_request, WeblisketSessionData__sget_REMOVABLEUSERNAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAttribute_1__hT__cHttpServletRequest(this.f_request, WeblisketSessionData__sget_REMOVABLEPASSWORD());
        IF jr_exc # NIL THEN RETURN END;
END m_makeSessionValid_2__pOT_rV;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_authenticated := jm_getAuthentication_0__h__cBasicWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_sessionUserName := jm_getUserName_0__h__cBasicWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_role := jm_getRole_0__h__cBasicWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_attemptsInteger := jm_getAttempts_0__h__cBasicWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeout := jm_getTimeout_0__h__cBasicWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_nextAttempt_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF ((this.f_attemptsInteger # NIL) & (jm_intValue_0__h__cInteger(this.f_attemptsInteger) > 0)) THEN
            jm_setAttempts_1__hO__cBasicWeblisketSession(this.f_weblisketSession, Integer__new_1__hI((jm_intValue_0__h__cInteger(this.f_attemptsInteger) + 1)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setAttempts_1__hO__cBasicWeblisketSession(this.f_weblisketSession, Integer__new_1__hI(1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_nextAttempt_0__p_rV;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_changePassword_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_userName: Object;
    l_password: Object;
    l_newPassword: Object;
    l_newReenteredPassword: Object;
    l_installerInfo: Object;
    l_e: Object;
    jres_N72652: Object;
    jexc_N72652: Object;
    jtbrk_N72652: BOOLEAN;
    jtcont_N72652: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N72652();
  BEGIN
            l_userName := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, WeblisketSessionData__sget_REMOVABLEUSERNAME());
            IF jr_exc # NIL THEN RETURN END;
            l_password := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, WeblisketSessionData__sget_REMOVABLEPASSWORD());
            IF jr_exc # NIL THEN RETURN END;
            l_newPassword := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, WeblisketSessionData__sget_REMOVABLENEWPASSWORD());
            IF jr_exc # NIL THEN RETURN END;
            l_newReenteredPassword := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, WeblisketSessionData__sget_REMOVABLEREENTERNEWPASSWORD());
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(l_newPassword, l_newReenteredPassword) # 0) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_installerInfo := InstallerInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_2__hTT__cInstallerInfo(l_installerInfo, l_userName, l_password) THEN
                jm_setPassword_1__hT__cInstallerInfo(l_installerInfo, l_newPassword);
                IF jr_exc # NIL THEN RETURN END;
                jm_write_0__h__cInstallerInfo(l_installerInfo);
                IF jr_exc # NIL THEN RETURN END;
                jm_setUserName_1__hT__cBasicWeblisketSession(this.f_weblisketSession, l_userName);
                IF jr_exc # NIL THEN RETURN END;
                jm_setPassword_1__hT__cBasicWeblisketSession(this.f_weblisketSession, l_newPassword);
                IF jr_exc # NIL THEN RETURN END;
                jretv := TRUE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := FALSE; jret := TRUE; RETURN;
  END jtry_N72652;
BEGIN
        jtbrk_N72652 := FALSE; jtcont_N72652 := FALSE; jres_N72652 := NIL;
        jtry_N72652(); jres_N72652 := jr_takeExc();
        IF jres_N72652 # NIL THEN
            jexc_N72652 := jr_excObj(jres_N72652);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_LicensingException(jexc_N72652) THEN
                l_e := jexc_N72652;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jisa_Exception(jexc_N72652) THEN
                l_e := jexc_N72652;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("invalidateSession()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72652);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_changePassword_0__p_rZ;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_invalidateSession_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73444: Object;
    jexc_N73444: Object;
    jtbrk_N73444: BOOLEAN;
    jtcont_N73444: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N73444();
  BEGIN
            jm_clear_0__h__cBasicWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_intValue_0__h__cInteger(Integer__new_1__hU(TagSupport__sget_EVAL_BODY_INCLUDE())); jret := TRUE; RETURN;
  END jtry_N73444;
BEGIN
        jtbrk_N73444 := FALSE; jtcont_N73444 := FALSE; jres_N73444 := NIL;
        jtry_N73444(); jres_N73444 := jr_takeExc();
        IF jres_N73444 # NIL THEN
            jexc_N73444 := jr_excObj(jres_N73444);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N73444) THEN
                l_e := jexc_N73444;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("invalidateSession()"), l_e);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TagSupport__sget_SKIP_BODY();
            ELSE
                jr_throw(jres_N73444);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_invalidateSession_0__p_rI;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_isSessionOld_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_timeCreated: LONGINT;
    l_sessionTimout: LONGINT;
    l_calendar: Object;
    l_timeFirst: LONGINT;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73720: Object;
    jexc_N73720: Object;
    jtbrk_N73720: BOOLEAN;
    jtcont_N73720: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N73720();
  BEGIN
            IF (this.f_role # NIL) THEN
                l_timeCreated := jm_getCreationTime_0__h__cBasicWeblisketSession(this.f_weblisketSession);
                IF jr_exc # NIL THEN RETURN END;
                l_sessionTimout := jm_getSessionTimeout_0__h__cBasicUserRole(this.f_role);
                IF jr_exc # NIL THEN RETURN END;
                l_calendar := Calendar__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_timeFirst := (jm_getTimeInMillis_0__h__cCalendar(l_calendar) - l_sessionTimout);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_timeFirst > l_timeCreated) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        l_stringBuffer := StringMaker__new_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Session Is Old - Timeout: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_sessionTimout);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Eval: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_timeFirst);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" > "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_timeCreated);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("isSessionOld()"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := jm_booleanValue_0__h__cBoolean(TRUE); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_AUTHENTICATION__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Role Is Not In Session"), this.jself, jr_str("isSessionOld()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(FileAuthenticationTag__u_isRarelyUsedSession_0__h(this.jself)); jret := TRUE; RETURN;
  END jtry_N73720;
BEGIN
        jtbrk_N73720 := FALSE; jtcont_N73720 := FALSE; jres_N73720 := NIL;
        jtry_N73720(); jres_N73720 := jr_takeExc();
        IF jres_N73720 # NIL THEN
            jexc_N73720 := jr_excObj(jres_N73720);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N73720) THEN
                l_e := jexc_N73720;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isSessionOld()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73720);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isSessionOld_0__p_rZ;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_isRarelyUsedSession_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_timeCreated: LONGINT;
    l_lastAccess: LONGINT;
    l_timePassed: LONGINT;
    l_calendar: Object;
    l_timeFirst: LONGINT;
    l_stringBuffer: Object;
BEGIN
        IF (this.f_role # NIL) THEN
            l_timeCreated := jm_getCreationTime_0__h__cBasicWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_lastAccess := jm_getLastAccessedTime_0__h__cBasicWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_timePassed := jm_getSessionInactivityTimeout_0__h__cBasicUserRole(this.f_role);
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
                jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_timePassed);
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
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_isRoleValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75386: Object;
    jexc_N75386: Object;
    jtbrk_N75386: BOOLEAN;
    jtcont_N75386: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N75386();
  BEGIN
            FileAuthenticationTag__u_makeSessionValid_2__hOT(this.jself, jgetf_INSTALLER__cBasicUserRoleFactory(BasicUserRoleFactory__s_getInstance_0__h()), FileAuthenticationTag__uget_userName(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(TRUE); jret := TRUE; RETURN;
  END jtry_N75386;
BEGIN
        jtbrk_N75386 := FALSE; jtcont_N75386 := FALSE; jres_N75386 := NIL;
        jtry_N75386(); jres_N75386 := jr_takeExc();
        IF jres_N75386 # NIL THEN
            jexc_N75386 := jr_excObj(jres_N75386);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N75386) THEN
                l_e := jexc_N75386;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isRoleValid()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N75386);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isRoleValid_0__p_rZ;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_validRole_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_error: Object;
    l_e: Object;
    jres_N75673: Object;
    jexc_N75673: Object;
    jtbrk_N75673: BOOLEAN;
    jtcont_N75673: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75673();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Trying New login<p>"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N75673;
BEGIN
        jtbrk_N75673 := FALSE; jtcont_N75673 := FALSE; jres_N75673 := NIL;
        jtry_N75673(); jres_N75673 := jr_takeExc();
        IF jres_N75673 # NIL THEN
            jexc_N75673 := jr_excObj(jres_N75673);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75673) THEN
                l_e := jexc_N75673;
            l_error := jr_str("Failed to set valid role");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("validRole()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75673);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validRole_0__p_rT;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_invalidRole_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_error: Object;
    l_e: Object;
    jres_N76011: Object;
    jexc_N76011: Object;
    jtbrk_N76011: BOOLEAN;
    jtcont_N76011: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76011();
  BEGIN
            jm_setAuthenticated_1__hZ__cBasicWeblisketSession(this.f_weblisketSession, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Sorry your username and password is invalid on this page."));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Trying New login<p>"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N76011;
BEGIN
        jtbrk_N76011 := FALSE; jtcont_N76011 := FALSE; jres_N76011 := NIL;
        jtry_N76011(); jres_N76011 := jr_takeExc();
        IF jres_N76011 # NIL THEN
            jexc_N76011 := jr_excObj(jres_N76011);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76011) THEN
                l_e := jexc_N76011;
            l_error := jr_str("Failed to set role invalid");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("invalidRole()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76011);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_invalidRole_0__p_rT;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_isAuthenticationSessionValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_mustBeOfRole: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N76402: Object;
    jexc_N76402: Object;
    jtbrk_N76402: BOOLEAN;
    jtcont_N76402: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N76402();
  BEGIN
            IF jm_getFromString_1__hT__cBooleanUtil(BooleanUtil__s_getInstance_0__h(), this.f_authenticated) THEN
                l_size := jm_size_0__h__cBasicArrayList(this.f_roles);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_mustBeOfRole := jcast_BasicUserRole(jm_get_1__hI__cBasicArrayList(this.f_roles, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((this.f_sessionUserName # NIL) & jm_equals_1__hO__cBasicUserRole(this.f_role, l_mustBeOfRole)) THEN
                        jretv := jm_booleanValue_0__h__cBoolean(TRUE); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := jm_booleanValue_0__h__cBoolean(FALSE); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(FALSE); jret := TRUE; RETURN;
  END jtry_N76402;
BEGIN
        jtbrk_N76402 := FALSE; jtcont_N76402 := FALSE; jres_N76402 := NIL;
        jtry_N76402(); jres_N76402 := jr_takeExc();
        IF jres_N76402 # NIL THEN
            jexc_N76402 := jr_excObj(jres_N76402);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N76402) THEN
                l_e := jexc_N76402;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isAuthenticationSessionValid()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76402);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isAuthenticationSessionValid_0__p_rZ;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_processIfNewLogin_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_login: Object;
    l_installerInfo: Object;
    l_e: Object;
    jres_N77009: Object;
    jexc_N77009: Object;
    jtbrk_N77009: BOOLEAN;
    jtcont_N77009: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N77009();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Starting for User: "), this.f_userName), jr_str(" Attempt: ")), jr_strO(jm_getAttempts_0__h__cBasicWeblisketSession(this.f_weblisketSession))), this.jself, jr_str("processIfNewLogin()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((((this.f_userName # NIL) & (jm_compareTo_1__hT__cString(this.f_userName, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) # 0)) & (this.f_password # NIL)) & (jm_compareTo_1__hT__cString(this.f_password, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) # 0)) THEN
                
                l_installerInfo := InstallerInfo__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isValid_2__hTT__cInstallerInfo(l_installerInfo, this.f_userName, this.f_password) THEN
                    l_login := GLOBALS2__sget_LOGINSUCCESS();
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_login := GLOBALS2__sget_LOGINFAILED();
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(l_login, GLOBALS2__sget_LOGINSUCCESS()) = 0) THEN
                    jm_setAttempts_1__hO__cBasicWeblisketSession(this.f_weblisketSession, Integer__new_1__hI(0));
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := jm_booleanValue_0__h__cBoolean(TRUE); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                FileAuthenticationTag__u_nextAttempt_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jretv := jm_booleanValue_0__h__cBoolean(FALSE); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            FileAuthenticationTag__u_nextAttempt_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(FALSE); jret := TRUE; RETURN;
  END jtry_N77009;
BEGIN
        jtbrk_N77009 := FALSE; jtcont_N77009 := FALSE; jres_N77009 := NIL;
        jtry_N77009(); jres_N77009 := jr_takeExc();
        IF jres_N77009 # NIL THEN
            jexc_N77009 := jr_excObj(jres_N77009);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N77009) THEN
                l_e := jexc_N77009;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processIfNewLogin()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77009);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_processIfNewLogin_0__p_rZ;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_processInvalidation_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N77953: Object;
    jexc_N77953: Object;
    jtbrk_N77953: BOOLEAN;
    jtcont_N77953: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N77953();
  BEGIN
            IF jm_getFromString_1__hT__cBooleanUtil(BooleanUtil__s_getInstance_0__h(), this.f_timeout) THEN
                FileAuthenticationTag__u_invalidateSession_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jretv := jm_booleanValue_0__h__cBoolean(TRUE); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
                jm_setTimeout_1__hT__cBasicWeblisketSession(this.f_weblisketSession, jgetf_TRUE_STRING__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jretv := jm_booleanValue_0__h__cBoolean(FALSE); jret := TRUE; RETURN;
            END;
  END jtry_N77953;
BEGIN
        jtbrk_N77953 := FALSE; jtcont_N77953 := FALSE; jres_N77953 := NIL;
        jtry_N77953(); jres_N77953 := jr_takeExc();
        IF jres_N77953 # NIL THEN
            jexc_N77953 := jr_excObj(jres_N77953);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N77953) THEN
                l_e := jexc_N77953;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isSetToInvalidate()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77953);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_processInvalidation_0__p_rZ;
PROCEDURE (VAR this: FileAuthenticationTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N78343: Object;
    jexc_N78343: Object;
    jtbrk_N78343: BOOLEAN;
    jtcont_N78343: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N78343();
  BEGIN
            l_stringUtil := StringUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h(FileAuthenticationTag__uget_pageContext(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            this.f_weblisketSession := BasicWeblisketSession__new_1__hU(FileAuthenticationTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            FileAuthenticationTag__u_getFormData_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Started"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_command # NIL) THEN
                IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_CHANGEPASSWORD()) = 0) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Change Password"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~FileAuthenticationTag__u_changePassword_0__h(this.jself)) THEN
                        jm_print_1__hT(jm_getOut_0__h(FileAuthenticationTag__uget_pageContext(this.jself)), jr_str("Password Change Attempt Failed.<p>"));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := FileAuthenticationTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                    ELSE
                        jm_print_1__hT(jm_getOut_0__h(FileAuthenticationTag__uget_pageContext(this.jself)), jr_str("Password Changed Successfully.<p>"));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := FileAuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(this.f_command, WeblisketSessionData__sget_INVALIDATESESSION()) = 0) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("INVALIDATESESSION"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := FileAuthenticationTag__u_invalidateSession_0__h(this.jself); jret := TRUE; RETURN;
                ELSE
                    IF FileAuthenticationTag__u_isSessionOld_0__h(this.jself) THEN
                        IF FileAuthenticationTag__u_processInvalidation_0__h(this.jself) THEN
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Processing Invalidation"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            jm_print_1__hT(jm_getOut_0__h(FileAuthenticationTag__uget_pageContext(this.jself)), jr_str("Please login again.<p>"));
                            IF jr_exc # NIL THEN RETURN END;
                            IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                                jretv := TagSupport__sget_SKIP_BODY(); jret := TRUE; RETURN;
                            ELSE
                                jretv := TagSupport__sget_EVAL_BODY_INCLUDE(); jret := TRUE; RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Preparing session for invalidation"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                                jretv := TagSupport__sget_SKIP_BODY(); jret := TRUE; RETURN;
                            ELSE
                                jretv := TagSupport__sget_EVAL_BODY_INCLUDE(); jret := TRUE; RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((((((this.f_userName = NIL) OR (jm_compareTo_1__hT__cString(this.f_userName, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0))) & (((this.f_password = NIL) OR (jm_compareTo_1__hT__cString(this.f_password, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0)))) & (this.f_roles # NIL)) & FileAuthenticationTag__u_isAuthenticationSessionValid_0__h(this.jself)) THEN
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Authenticated session is valid"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                            jretv := TagSupport__sget_EVAL_BODY_INCLUDE(); jret := TRUE; RETURN;
                        ELSE
                            jretv := TagSupport__sget_SKIP_BODY(); jret := TRUE; RETURN;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF (((this.f_userName # NIL) & (this.f_password # NIL)) & FileAuthenticationTag__u_processIfNewLogin_0__h(this.jself)) THEN
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Processing new login."), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF FileAuthenticationTag__u_isRoleValid_0__h(this.jself) THEN
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Role is valid - Processing new login"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            jm_print_1__hO(jm_getOut_0__h(FileAuthenticationTag__uget_pageContext(this.jself)), FileAuthenticationTag__u_validRole_0__h(this.jself));
                            IF jr_exc # NIL THEN RETURN END;
                            IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                                jretv := FileAuthenticationTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                            ELSE
                                jretv := FileAuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Role is not valid - Processing new login"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            jm_print_1__hO(jm_getOut_0__h(FileAuthenticationTag__uget_pageContext(this.jself)), FileAuthenticationTag__u_invalidRole_0__h(this.jself));
                            IF jr_exc # NIL THEN RETURN END;
                            IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                                jretv := FileAuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                            ELSE
                                jretv := FileAuthenticationTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Invalid Login"), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF ((((this.f_userName # NIL) & (jm_compareTo_1__hT__cString(this.f_userName, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) # 0)) & (this.f_password # NIL)) & (jm_compareTo_1__hT__cString(this.f_password, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) # 0)) THEN
                            jm_print_1__hT(jm_getOut_0__h(FileAuthenticationTag__uget_pageContext(this.jself)), jr_str("Sorry your username and/or password is invalid.<p>"));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        l_stringBuffer := StringMaker__new_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Major authentication error - userName: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_userName);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Password: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_password);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Command: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_command);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_DO_START_TAG__cTagStrings(this.f_tagStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                        jretv := TagSupport__sget_SKIP_BODY(); jret := TRUE; RETURN;
                    ELSE
                        jretv := TagSupport__sget_EVAL_BODY_INCLUDE(); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := FileAuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N78343;
BEGIN
        jtbrk_N78343 := FALSE; jtcont_N78343 := FALSE; jres_N78343 := NIL;
        jtry_N78343(); jres_N78343 := jr_takeExc();
        IF jres_N78343 # NIL THEN
            jexc_N78343 := jr_excObj(jres_N78343);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N78343) THEN
                l_e := jexc_N78343;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN FileAuthenticationTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N78343) THEN
                l_e := jexc_N78343;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN FileAuthenticationTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N78343);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

