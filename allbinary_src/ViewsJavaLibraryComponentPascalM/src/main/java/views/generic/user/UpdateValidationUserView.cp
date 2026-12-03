(* Generated Code Do Not Modify *)
(*jpackage views.generic.user*)

(*jclass UpdateValidationUserView extends HttpStoreComponentView implements ValidationComponentInterface*)
TYPE
  UpdateValidationUserView* = POINTER TO UpdateValidationUserViewDesc;
  UpdateValidationUserViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_user*: Object;
  END;
VAR
  UpdateValidationUserView__sinit: BOOLEAN;
PROCEDURE UpdateValidationUserView__clinit*();
BEGIN
    IF UpdateValidationUserView__sinit THEN RETURN END;
    UpdateValidationUserView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpdateValidationUserView__clinit;
PROCEDURE UpdateValidationUserView__initFields*(this: UpdateValidationUserView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpdateValidationUserView__initFields;
PROCEDURE UpdateValidationUserView__init_1__pO*(this: UpdateValidationUserView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpdateValidationUserView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_user := NewUserFactory__s_getInstance_1__hO(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
END UpdateValidationUserView__init_1__pO;
PROCEDURE UpdateValidationUserView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UpdateValidationUserView;
BEGIN
    UpdateValidationUserView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpdateValidationUserView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpdateValidationUserView__new_1__pO;
PROCEDURE (VAR this: UpdateValidationUserViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73369: Object;
    jexc_N73369: Object;
    jtbrk_N73369: BOOLEAN;
    jtcont_N73369: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73369();
  BEGIN
            IF (jm_getUser_1__hT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cUserInterface(this.f_user)) = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("User does not exist"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cUserInterface(this.f_user) = FALSE) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N73369;
BEGIN
        jtbrk_N73369 := FALSE; jtcont_N73369 := FALSE; jres_N73369 := NIL;
        jtry_N73369(); jres_N73369 := jr_takeExc();
        IF jres_N73369 # NIL THEN
            jexc_N73369 := jr_excObj(jres_N73369);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73369) THEN
                l_e := jexc_N73369;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73369);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UpdateValidationUserViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73873: Object;
    jexc_N73873: Object;
    jtbrk_N73873: BOOLEAN;
    jtcont_N73873: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73873();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getUser_1__hT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cUserInterface(this.f_user)) = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("User does not exist"), this.jself, jr_str("validationInfo()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Unable to update user that does not exist.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cUserInterface(this.f_user) = FALSE) THEN
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cUserInterface(this.f_user));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73873;
BEGIN
        jtbrk_N73873 := FALSE; jtcont_N73873 := FALSE; jres_N73873 := NIL;
        jtry_N73873(); jres_N73873 := jr_takeExc();
        IF jres_N73873 # NIL THEN
            jexc_N73873 := jr_excObj(jres_N73873);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73873) THEN
                l_e := jexc_N73873;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73873);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: UpdateValidationUserViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: UpdateValidationUserViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: UpdateValidationUserViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_1__hO__cValidationOnlyTempUtil(ValidationOnlyTempUtil__s_getInstance_0__h(), this.jself);
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: UpdateValidationUserViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UpdateValidationUserView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

