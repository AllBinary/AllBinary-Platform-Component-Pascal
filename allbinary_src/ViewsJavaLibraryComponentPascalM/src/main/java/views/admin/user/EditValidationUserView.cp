(* Generated Code Do Not Modify *)
(*jpackage views.admin.user*)

(*jclass EditValidationUserView extends UserView implements ValidationComponentInterface*)
TYPE
  EditValidationUserView* = POINTER TO EditValidationUserViewDesc;
  EditValidationUserViewDesc* = EXTENSIBLE RECORD (UserViewDesc)
    f_logUtil*: Object;
    f_userName*: Object;
  END;
VAR
  EditValidationUserView__sinit: BOOLEAN;
PROCEDURE EditValidationUserView__clinit*();
BEGIN
    IF EditValidationUserView__sinit THEN RETURN END;
    EditValidationUserView__sinit := TRUE;
    UserView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditValidationUserView__clinit;
PROCEDURE EditValidationUserView__initFields*(this: EditValidationUserView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EditValidationUserView__initFields;
PROCEDURE EditValidationUserView__init_1__pO*(this: EditValidationUserView; l_transformInfoInterface: Object);
  VAR
    l_httpServletRequest: Object;
    l_hashMap: Object;
BEGIN
        UserView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditValidationUserView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpServletRequest := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(EditValidationUserView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        l_hashMap := jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(l_httpServletRequest));
        IF jr_exc # NIL THEN RETURN END;
        this.f_userName := jm_get_0__h__cUserName(UserName__new_1__hO(l_hashMap));
        IF jr_exc # NIL THEN RETURN END;
END EditValidationUserView__init_1__pO;
PROCEDURE EditValidationUserView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditValidationUserView;
BEGIN
    EditValidationUserView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditValidationUserView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditValidationUserView__new_1__pO;
PROCEDURE (VAR this: EditValidationUserViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73501: Object;
    jexc_N73501: Object;
    jtbrk_N73501: BOOLEAN;
    jtcont_N73501: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73501();
  BEGIN
            IF (jm_isValid_1__hT__cUserName(UserName__s_getInstance_0__h(), this.f_userName) = TRUE) THEN
                this.f_user := jm_getUser_1__hT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), this.f_userName);
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_user = NIL) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_isValid_0__h__cUserInterface(this.f_user); jret := TRUE; RETURN;
  END jtry_N73501;
BEGIN
        jtbrk_N73501 := FALSE; jtcont_N73501 := FALSE; jres_N73501 := NIL;
        jtry_N73501(); jres_N73501 := jr_takeExc();
        IF jres_N73501 # NIL THEN
            jexc_N73501 := jr_excObj(jres_N73501);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73501) THEN
                l_e := jexc_N73501;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73501);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditValidationUserViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73943: Object;
    jexc_N73943: Object;
    jtbrk_N73943: BOOLEAN;
    jtcont_N73943: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73943();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_1__hT__cUserName(UserName__s_getInstance_0__h(), this.f_userName) = TRUE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("User Name is valid"), this.jself, jr_str("validationInfo()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                this.f_user := jm_getUser_1__hT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), this.f_userName);
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_user = NIL) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("User does not exist.<br />"));
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("User Name is not valid.<br />"));
                IF jr_exc # NIL THEN RETURN END;
                jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cUserInterface(this.f_user) = FALSE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("User exists but is invalid - Probably manually modified"), this.jself, jr_str("validationInfo()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("User data is not valid - Please call administrator.<br />"));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cUserInterface(this.f_user));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73943;
BEGIN
        jtbrk_N73943 := FALSE; jtcont_N73943 := FALSE; jres_N73943 := NIL;
        jtry_N73943(); jres_N73943 := jr_takeExc();
        IF jres_N73943 # NIL THEN
            jexc_N73943 := jr_excObj(jres_N73943);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73943) THEN
                l_e := jexc_N73943;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N73943);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditValidationUserViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditValidationUserViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditValidationUserViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditValidationUserView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

