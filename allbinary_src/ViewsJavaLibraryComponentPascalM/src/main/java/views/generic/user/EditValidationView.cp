(* Generated Code Do Not Modify *)
(*jpackage views.generic.user*)

(*jclass EditValidationView extends UserView implements ValidationComponentInterface*)
TYPE
  EditValidationView* = POINTER TO EditValidationViewDesc;
  EditValidationViewDesc* = EXTENSIBLE RECORD (UserViewDesc)
    f_logUtil*: Object;
  END;
VAR
  EditValidationView__sinit: BOOLEAN;
PROCEDURE EditValidationView__clinit*();
BEGIN
    IF EditValidationView__sinit THEN RETURN END;
    EditValidationView__sinit := TRUE;
    UserView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditValidationView__clinit;
PROCEDURE EditValidationView__initFields*(this: EditValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EditValidationView__initFields;
PROCEDURE EditValidationView__init_1__pO*(this: EditValidationView; l_transformInfoInterface: Object);
BEGIN
        UserView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END EditValidationView__init_1__pO;
PROCEDURE EditValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditValidationView;
BEGIN
    EditValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditValidationView__new_1__pO;
PROCEDURE (VAR this: EditValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73944: Object;
    jexc_N73944: Object;
    jtbrk_N73944: BOOLEAN;
    jtcont_N73944: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73944();
  BEGIN
            IF (jm_isValid_1__hT__cUserName(UserName__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(EditValidationView__u_getWeblisketSession_0__h(this.jself))) = FALSE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Failed to validate username"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_user := jm_getUser_1__hT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(EditValidationView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_user = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("User does not exist"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cUserInterface(this.f_user) = FALSE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("User exists but is invalid - Probably manually modified"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N73944;
BEGIN
        jtbrk_N73944 := FALSE; jtcont_N73944 := FALSE; jres_N73944 := NIL;
        jtry_N73944(); jres_N73944 := jr_takeExc();
        IF jres_N73944 # NIL THEN
            jexc_N73944 := jr_excObj(jres_N73944);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73944) THEN
                l_e := jexc_N73944;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73944);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N74805: Object;
    jexc_N74805: Object;
    jtbrk_N74805: BOOLEAN;
    jtcont_N74805: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74805();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_1__hT__cUserName(UserName__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(EditValidationView__u_getWeblisketSession_0__h(this.jself))) = FALSE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Failed to validate username"), this.jself, jr_str("validationInfo()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Session User Name is not valid - Your session data has been logged!"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_user = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("User does not exist"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("User profile does not exist - Your session data has been logged!"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cUserInterface(this.f_user) = FALSE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("User exists but is invalid - Probably manually modified"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cUserInterface(this.f_user));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N74805;
BEGIN
        jtbrk_N74805 := FALSE; jtcont_N74805 := FALSE; jres_N74805 := NIL;
        jtry_N74805(); jres_N74805 := jr_takeExc();
        IF jres_N74805 # NIL THEN
            jexc_N74805 := jr_excObj(jres_N74805);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74805) THEN
                l_e := jexc_N74805;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N74805);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

