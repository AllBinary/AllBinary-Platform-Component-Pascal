(* Generated Code Do Not Modify *)
(*jpackage views.admin.user*)

(*jclass DeleteValidationUserView extends UserView implements ValidationComponentInterface*)
TYPE
  DeleteValidationUserView* = POINTER TO DeleteValidationUserViewDesc;
  DeleteValidationUserViewDesc* = EXTENSIBLE RECORD (UserViewDesc)
    f_logUtil*: Object;
    f_userName*: Object;
  END;
VAR
  DeleteValidationUserView__sinit: BOOLEAN;
PROCEDURE DeleteValidationUserView__clinit*();
BEGIN
    IF DeleteValidationUserView__sinit THEN RETURN END;
    DeleteValidationUserView__sinit := TRUE;
    UserView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DeleteValidationUserView__clinit;
PROCEDURE DeleteValidationUserView__initFields*(this: DeleteValidationUserView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DeleteValidationUserView__initFields;
PROCEDURE DeleteValidationUserView__init_1__pO*(this: DeleteValidationUserView; l_transformInfoInterface: Object);
  VAR
    l_httpServletRequest: Object;
    l_hashMap: Object;
BEGIN
        UserView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        DeleteValidationUserView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpServletRequest := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(DeleteValidationUserView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        l_hashMap := jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(l_httpServletRequest));
        IF jr_exc # NIL THEN RETURN END;
        this.f_userName := jm_get_0__h__cUserName(UserName__new_1__hO(l_hashMap));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("User Name: "), this.f_userName), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END DeleteValidationUserView__init_1__pO;
PROCEDURE DeleteValidationUserView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: DeleteValidationUserView;
BEGIN
    DeleteValidationUserView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DeleteValidationUserView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DeleteValidationUserView__new_1__pO;
PROCEDURE (VAR this: DeleteValidationUserViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73631: Object;
    jexc_N73631: Object;
    jtbrk_N73631: BOOLEAN;
    jtcont_N73631: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73631();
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
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N73631;
BEGIN
        jtbrk_N73631 := FALSE; jtcont_N73631 := FALSE; jres_N73631 := NIL;
        jtry_N73631(); jres_N73631 := jr_takeExc();
        IF jres_N73631 # NIL THEN
            jexc_N73631 := jr_excObj(jres_N73631);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73631) THEN
                l_e := jexc_N73631;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73631);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: DeleteValidationUserViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N74070: Object;
    jexc_N74070: Object;
    jtbrk_N74070: BOOLEAN;
    jtcont_N74070: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74070();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_1__hT__cUserName(UserName__s_getInstance_0__h(), this.f_userName) = TRUE) THEN
                this.f_user := jm_getUser_1__hT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), this.f_userName);
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_user = NIL) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("User does not exist.<br />"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("User Name is not valid.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N74070;
BEGIN
        jtbrk_N74070 := FALSE; jtcont_N74070 := FALSE; jres_N74070 := NIL;
        jtry_N74070(); jres_N74070 := jr_takeExc();
        IF jres_N74070 # NIL THEN
            jexc_N74070 := jr_excObj(jres_N74070);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74070) THEN
                l_e := jexc_N74070;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N74070);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: DeleteValidationUserViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: DeleteValidationUserViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: DeleteValidationUserViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DeleteValidationUserView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

