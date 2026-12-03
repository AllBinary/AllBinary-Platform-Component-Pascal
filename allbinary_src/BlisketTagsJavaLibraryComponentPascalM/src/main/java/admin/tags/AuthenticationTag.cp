(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass AuthenticationTag extends CustomTagSupport*)
TYPE
  AuthenticationTag* = POINTER TO AuthenticationTagDesc;
  AuthenticationTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_logUtil*: Object;
    f_command*: Object;
    f_userName*: Object;
    f_password*: Object;
    f_newPassword*: Object;
    f_roles*: Object;
    f_propertiesHashMap*: Object;
  END;
VAR
  AuthenticationTag__sinit: BOOLEAN;
PROCEDURE AuthenticationTag__clinit*();
BEGIN
    IF AuthenticationTag__sinit THEN RETURN END;
    AuthenticationTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationTag__clinit;
PROCEDURE AuthenticationTag__initFields*(this: AuthenticationTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationTag__initFields;
PROCEDURE AuthenticationTag__init_0__p*(this: AuthenticationTag);
  VAR
    l_stringUtil: Object;
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_userName := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN END;
        this.f_password := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN END;
END AuthenticationTag__init_0__p;
PROCEDURE AuthenticationTag__new_0__p*(): Object;
  VAR this: AuthenticationTag;
BEGIN
    AuthenticationTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthenticationTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthenticationTag__new_0__p;
PROCEDURE (VAR this: AuthenticationTagDesc) m_setCommand_1__pT_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        this.f_command := l_command;
END m_setCommand_1__pT_rV;
PROCEDURE (VAR this: AuthenticationTagDesc) m_setUserName_1__pT_rV*(l_userName: Object), EXTENSIBLE;
BEGIN
        this.f_userName := l_userName;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: AuthenticationTagDesc) m_setPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_password := l_value;
END m_setPassword_1__pT_rV;
PROCEDURE (VAR this: AuthenticationTagDesc) m_setNewPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_newPassword := l_value;
END m_setNewPassword_1__pT_rV;
PROCEDURE (VAR this: AuthenticationTagDesc) m_setRoles_1__pO_rV*(l_values: Object), EXTENSIBLE;
BEGIN
        this.f_roles := l_values;
END m_setRoles_1__pO_rV;
PROCEDURE (VAR this: AuthenticationTagDesc) m_changePassword_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N74192: Object;
    jexc_N74192: Object;
    jtbrk_N74192: BOOLEAN;
    jtcont_N74192: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N74192();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationRequestHelperFactory(AuthenticationRequestHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("changePassword"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N74192;
BEGIN
        jtbrk_N74192 := FALSE; jtcont_N74192 := FALSE; jres_N74192 := NIL;
        jtry_N74192(); jres_N74192 := jr_takeExc();
        IF jres_N74192 # NIL THEN
            jexc_N74192 := jr_excObj(jres_N74192);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_LicensingException(jexc_N74192) THEN
                l_e := jexc_N74192;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jisa_Exception(jexc_N74192) THEN
                l_e := jexc_N74192;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("changePassword()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74192);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_changePassword_0__p_rZ;
PROCEDURE (VAR this: AuthenticationTagDesc) m_newPassword_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N74698: Object;
    jexc_N74698: Object;
    jtbrk_N74698: BOOLEAN;
    jtcont_N74698: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N74698();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationRequestHelperFactory(AuthenticationRequestHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("newPassword"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N74698;
BEGIN
        jtbrk_N74698 := FALSE; jtcont_N74698 := FALSE; jres_N74698 := NIL;
        jtry_N74698(); jres_N74698 := jr_takeExc();
        IF jres_N74698 # NIL THEN
            jexc_N74698 := jr_excObj(jres_N74698);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_LicensingException(jexc_N74698) THEN
                l_e := jexc_N74698;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jisa_Exception(jexc_N74698) THEN
                l_e := jexc_N74698;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("newPassword()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74698);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_newPassword_0__p_rZ;
PROCEDURE (VAR this: AuthenticationTagDesc) m_invalidateSession_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_resultInteger: Object;
    l_e: Object;
    jres_N75204: Object;
    jexc_N75204: Object;
    jtbrk_N75204: BOOLEAN;
    jtcont_N75204: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N75204();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationHelperFactory(AuthenticationHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("invalidateSession"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_resultInteger := jcast_Integer(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_intValue_0__h__cInteger(l_resultInteger); jret := TRUE; RETURN;
  END jtry_N75204;
BEGIN
        jtbrk_N75204 := FALSE; jtcont_N75204 := FALSE; jres_N75204 := NIL;
        jtry_N75204(); jres_N75204 := jr_takeExc();
        IF jres_N75204 # NIL THEN
            jexc_N75204 := jr_excObj(jres_N75204);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N75204) THEN
                l_e := jexc_N75204;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            ELSIF jisa_Exception(jexc_N75204) THEN
                l_e := jexc_N75204;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("invalidateSession()"), l_e);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TagSupport__sget_SKIP_BODY();
            ELSE
                jr_throw(jres_N75204);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_invalidateSession_0__p_rI;
PROCEDURE (VAR this: AuthenticationTagDesc) m_isSessionOld_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_resultBoolean: Object;
    l_e: Object;
    jres_N75722: Object;
    jexc_N75722: Object;
    jtbrk_N75722: BOOLEAN;
    jtcont_N75722: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N75722();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationHelperFactory(AuthenticationHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("isSessionOld"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_resultBoolean := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_resultBoolean); jret := TRUE; RETURN;
  END jtry_N75722;
BEGIN
        jtbrk_N75722 := FALSE; jtcont_N75722 := FALSE; jres_N75722 := NIL;
        jtry_N75722(); jres_N75722 := jr_takeExc();
        IF jres_N75722 # NIL THEN
            jexc_N75722 := jr_excObj(jres_N75722);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_LicensingException(jexc_N75722) THEN
                l_e := jexc_N75722;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jisa_Exception(jexc_N75722) THEN
                l_e := jexc_N75722;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isSessionOld()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N75722);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isSessionOld_0__p_rZ;
PROCEDURE (VAR this: AuthenticationTagDesc) m_isRoleValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_methodParams: JObjArray;
    l_method: Object;
    l_methodArgs: JObjArray;
    l_resultBoolean: Object;
    l_e: Object;
    jres_N76228: Object;
    jexc_N76228: Object;
    jtbrk_N76228: BOOLEAN;
    jtcont_N76228: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N76228();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationRequestHelperFactory(AuthenticationRequestHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_methodParams := jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(3), 0, jr_classOf(this.f_userName)), 1, jr_classOf(this.f_password)), 2, jr_classOf(this.f_roles));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTAO__cClass(l_addressHelperClass, jr_str("isRoleValid"), l_methodParams);
            IF jr_exc # NIL THEN RETURN END;
            l_methodArgs := jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(3), 0, this.f_userName), 1, this.f_password), 2, this.f_roles);
            IF jr_exc # NIL THEN RETURN END;
            l_resultBoolean := jcast_Boolean(jm_invoke_2__hOAO__cMethod(l_method, l_anyType, l_methodArgs));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_resultBoolean); jret := TRUE; RETURN;
  END jtry_N76228;
BEGIN
        jtbrk_N76228 := FALSE; jtcont_N76228 := FALSE; jres_N76228 := NIL;
        jtry_N76228(); jres_N76228 := jr_takeExc();
        IF jres_N76228 # NIL THEN
            jexc_N76228 := jr_excObj(jres_N76228);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_LicensingException(jexc_N76228) THEN
                l_e := jexc_N76228;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jisa_Exception(jexc_N76228) THEN
                l_e := jexc_N76228;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isRoleValid()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76228);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isRoleValid_0__p_rZ;
PROCEDURE (VAR this: AuthenticationTagDesc) m_validRole_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N76912: Object;
    jexc_N76912: Object;
    jtbrk_N76912: BOOLEAN;
    jtcont_N76912: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76912();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationHelperFactory(AuthenticationHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("validRole"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N76912;
BEGIN
        jtbrk_N76912 := FALSE; jtcont_N76912 := FALSE; jres_N76912 := NIL;
        jtry_N76912(); jres_N76912 := jr_takeExc();
        IF jres_N76912 # NIL THEN
            jexc_N76912 := jr_excObj(jres_N76912);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N76912) THEN
                l_e := jexc_N76912;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N76912) THEN
                l_e := jexc_N76912;
            l_error := jr_str("Failed to set valid role");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("validRole()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76912);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validRole_0__p_rT;
PROCEDURE (VAR this: AuthenticationTagDesc) m_invalidRole_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N77449: Object;
    jexc_N77449: Object;
    jtbrk_N77449: BOOLEAN;
    jtcont_N77449: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77449();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationHelperFactory(AuthenticationHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("invalidRole"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N77449;
BEGIN
        jtbrk_N77449 := FALSE; jtcont_N77449 := FALSE; jres_N77449 := NIL;
        jtry_N77449(); jres_N77449 := jr_takeExc();
        IF jres_N77449 # NIL THEN
            jexc_N77449 := jr_excObj(jres_N77449);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N77449) THEN
                l_e := jexc_N77449;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N77449) THEN
                l_e := jexc_N77449;
            l_error := jr_str("Failed to set role invalid");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("invalidRole()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N77449);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_invalidRole_0__p_rT;
PROCEDURE (VAR this: AuthenticationTagDesc) m_isAuthenticationSessionValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_methodParams: JObjArray;
    l_method: Object;
    l_methodArgs: JObjArray;
    l_resultBoolean: Object;
    l_e: Object;
    jres_N77986: Object;
    jexc_N77986: Object;
    jtbrk_N77986: BOOLEAN;
    jtcont_N77986: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N77986();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationHelperFactory(AuthenticationHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_methodParams := jr_putObj(jr_newObjArray(1), 0, jr_classOf(this.f_roles));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTAO__cClass(l_addressHelperClass, jr_str("isAuthenticationSessionValid"), l_methodParams);
            IF jr_exc # NIL THEN RETURN END;
            l_methodArgs := jr_putObj(jr_newObjArray(1), 0, this.f_roles);
            IF jr_exc # NIL THEN RETURN END;
            l_resultBoolean := jcast_Boolean(jm_invoke_2__hOAO__cMethod(l_method, l_anyType, l_methodArgs));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_resultBoolean); jret := TRUE; RETURN;
  END jtry_N77986;
BEGIN
        jtbrk_N77986 := FALSE; jtcont_N77986 := FALSE; jres_N77986 := NIL;
        jtry_N77986(); jres_N77986 := jr_takeExc();
        IF jres_N77986 # NIL THEN
            jexc_N77986 := jr_excObj(jres_N77986);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_LicensingException(jexc_N77986) THEN
                l_e := jexc_N77986;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jisa_Exception(jexc_N77986) THEN
                l_e := jexc_N77986;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isAuthenticationSessionValid()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77986);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isAuthenticationSessionValid_0__p_rZ;
PROCEDURE (VAR this: AuthenticationTagDesc) m_processIfNewLogin_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_methodParams: JObjArray;
    l_method: Object;
    l_methodArgs: JObjArray;
    l_resultBoolean: Object;
    l_e: Object;
    jres_N78610: Object;
    jexc_N78610: Object;
    jtbrk_N78610: BOOLEAN;
    jtcont_N78610: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N78610();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationHelperFactory(AuthenticationHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_methodParams := jr_putObj(jr_putObj(jr_newObjArray(2), 0, jr_classOf(this.f_userName)), 1, jr_classOf(this.f_password));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTAO__cClass(l_helperClass, jr_str("processIfNewLogin"), l_methodParams);
            IF jr_exc # NIL THEN RETURN END;
            l_methodArgs := jr_putObj(jr_putObj(jr_newObjArray(2), 0, this.f_userName), 1, this.f_password);
            IF jr_exc # NIL THEN RETURN END;
            l_resultBoolean := jcast_Boolean(jm_invoke_2__hOAO__cMethod(l_method, l_anyType, l_methodArgs));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_resultBoolean); jret := TRUE; RETURN;
  END jtry_N78610;
BEGIN
        jtbrk_N78610 := FALSE; jtcont_N78610 := FALSE; jres_N78610 := NIL;
        jtry_N78610(); jres_N78610 := jr_takeExc();
        IF jres_N78610 # NIL THEN
            jexc_N78610 := jr_excObj(jres_N78610);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_LicensingException(jexc_N78610) THEN
                l_e := jexc_N78610;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jisa_Exception(jexc_N78610) THEN
                l_e := jexc_N78610;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processIfNewLogin()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N78610);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_processIfNewLogin_0__p_rZ;
PROCEDURE (VAR this: AuthenticationTagDesc) m_processInvalidation_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_resultBoolean: Object;
    l_e: Object;
    jres_N79264: Object;
    jexc_N79264: Object;
    jtbrk_N79264: BOOLEAN;
    jtcont_N79264: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N79264();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cAuthenticationHelperFactory(AuthenticationHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("processInvalidation"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_resultBoolean := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_resultBoolean); jret := TRUE; RETURN;
  END jtry_N79264;
BEGIN
        jtbrk_N79264 := FALSE; jtcont_N79264 := FALSE; jres_N79264 := NIL;
        jtry_N79264(); jres_N79264 := jr_takeExc();
        IF jres_N79264 # NIL THEN
            jexc_N79264 := jr_excObj(jres_N79264);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_LicensingException(jexc_N79264) THEN
                l_e := jexc_N79264;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jisa_Exception(jexc_N79264) THEN
                l_e := jexc_N79264;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isSetToInvalidate()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N79264);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_processInvalidation_0__p_rZ;
PROCEDURE (VAR this: AuthenticationTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_request: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N79770: Object;
    jexc_N79770: Object;
    jtbrk_N79770: BOOLEAN;
    jtcont_N79770: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N79770();
  BEGIN
            l_stringUtil := StringUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_request := jcast_HttpServletRequest(jm_getRequest_0__h(this.f_pageContext));
                IF jr_exc # NIL THEN RETURN END;
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Request URI: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getRequestURI_0__h__cHttpServletRequest(l_request));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_command # NIL) THEN
                this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_NEWPASSWORD()) = 0) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("New Password"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~AuthenticationTag__u_newPassword_0__h(this.jself)) THEN
                        jm_print_1__hT(jm_getOut_0__h(AuthenticationTag__uget_pageContext(this.jself)), jr_str("New Password Request Failed.<p/>"));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := AuthenticationTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                    ELSE
                        jm_print_1__hT(jm_getOut_0__h(AuthenticationTag__uget_pageContext(this.jself)), jr_str("New Password Was Sent.<p/>"));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := AuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_CHANGEPASSWORD()) = 0) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Change Password"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~AuthenticationTag__u_changePassword_0__h(this.jself)) THEN
                        jm_print_1__hT(jm_getOut_0__h(AuthenticationTag__uget_pageContext(this.jself)), jr_str("Password Change Attempt Failed.<p/>"));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := AuthenticationTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                    ELSE
                        jm_print_1__hT(jm_getOut_0__h(AuthenticationTag__uget_pageContext(this.jself)), jr_str("Password Changed Successfully.<p/>"));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := AuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(this.f_command, WeblisketSessionData__sget_INVALIDATESESSION()) = 0) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("INVALIDATESESSION"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := AuthenticationTag__u_invalidateSession_0__h(this.jself); jret := TRUE; RETURN;
                ELSE
                    IF AuthenticationTag__u_isSessionOld_0__h(this.jself) THEN
                        IF AuthenticationTag__u_processInvalidation_0__h(this.jself) THEN
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Processing Invalidation"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            jm_print_1__hT(jm_getOut_0__h(AuthenticationTag__uget_pageContext(this.jself)), jr_str("Please login again.<p>"));
                            IF jr_exc # NIL THEN RETURN END;
                            IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                                jretv := TagSupport__sget_SKIP_BODY(); jret := TRUE; RETURN;
                            ELSE
                                jretv := TagSupport__sget_EVAL_BODY_INCLUDE(); jret := TRUE; RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Preparing session for invalidation"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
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
                    IF ((((((this.f_userName = NIL) OR (jm_compareTo_1__hT__cString(this.f_userName, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0))) & (((this.f_password = NIL) OR (jm_compareTo_1__hT__cString(this.f_password, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0)))) & (this.f_roles # NIL)) & AuthenticationTag__u_isAuthenticationSessionValid_0__h(this.jself)) THEN
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Authenticated session is valid"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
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
                    IF (((this.f_userName # NIL) & (this.f_password # NIL)) & AuthenticationTag__u_processIfNewLogin_0__h(this.jself)) THEN
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Processing new login."), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF AuthenticationTag__u_isRoleValid_0__h(this.jself) THEN
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Role is valid - Processing new login"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            jm_print_1__hO(jm_getOut_0__h(AuthenticationTag__uget_pageContext(this.jself)), AuthenticationTag__u_validRole_0__h(this.jself));
                            IF jr_exc # NIL THEN RETURN END;
                            IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                                jretv := AuthenticationTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                            ELSE
                                jretv := AuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Role is not valid - Processing new login"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            jm_print_1__hO(jm_getOut_0__h(AuthenticationTag__uget_pageContext(this.jself)), AuthenticationTag__u_invalidRole_0__h(this.jself));
                            IF jr_exc # NIL THEN RETURN END;
                            IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESSBODYIFAUTHENTICATED()) = 0) THEN
                                jretv := AuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                            ELSE
                                jretv := AuthenticationTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Invalid Login"), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF ((((this.f_userName # NIL) & (jm_compareTo_1__hT__cString(this.f_userName, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) # 0)) & (this.f_password # NIL)) & (jm_compareTo_1__hT__cString(this.f_password, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) # 0)) THEN
                            jm_print_1__hT(jm_getOut_0__h(AuthenticationTag__uget_pageContext(this.jself)), jr_str("Sorry your username and/or password is invalid.<p/>"));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Major authentication error - userName: ")), this.f_userName), jr_str(" Password: ")), this.f_password), jr_str(" Command: ")), this.f_command)), this.jself, jgetf_DO_START_TAG__cTagStrings(AuthenticationTag__uget_tagStrings(this.jself)));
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
            jretv := AuthenticationTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N79770;
BEGIN
        jtbrk_N79770 := FALSE; jtcont_N79770 := FALSE; jres_N79770 := NIL;
        jtry_N79770(); jres_N79770 := jr_takeExc();
        IF jres_N79770 # NIL THEN
            jexc_N79770 := jr_excObj(jres_N79770);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N79770) THEN
                l_e := jexc_N79770;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN AuthenticationTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N79770) THEN
                l_e := jexc_N79770;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN AuthenticationTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N79770);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

