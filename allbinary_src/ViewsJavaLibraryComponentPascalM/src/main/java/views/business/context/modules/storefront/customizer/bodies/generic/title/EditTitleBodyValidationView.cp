(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.bodies.generic.title*)

(*jclass EditTitleBodyValidationView extends TitleBodyCustomizerView implements ValidationComponentInterface*)
TYPE
  EditTitleBodyValidationView* = POINTER TO EditTitleBodyValidationViewDesc;
  EditTitleBodyValidationViewDesc* = EXTENSIBLE RECORD (TitleBodyCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  EditTitleBodyValidationView__sinit: BOOLEAN;
PROCEDURE EditTitleBodyValidationView__clinit*();
BEGIN
    IF EditTitleBodyValidationView__sinit THEN RETURN END;
    EditTitleBodyValidationView__sinit := TRUE;
    TitleBodyCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditTitleBodyValidationView__clinit;
PROCEDURE EditTitleBodyValidationView__initFields*(this: EditTitleBodyValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EditTitleBodyValidationView__initFields;
PROCEDURE EditTitleBodyValidationView__init_1__pO*(this: EditTitleBodyValidationView; l_transformInfoInterface: Object);
BEGIN
        TitleBodyCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditTitleBodyValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END EditTitleBodyValidationView__init_1__pO;
PROCEDURE EditTitleBodyValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditTitleBodyValidationView;
BEGIN
    EditTitleBodyValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditTitleBodyValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditTitleBodyValidationView__new_1__pO;
PROCEDURE (VAR this: EditTitleBodyValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_isValid: Object;
    l_e: Object;
    jres_N72357: Object;
    jexc_N72357: Object;
    jtbrk_N72357: BOOLEAN;
    jtcont_N72357: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72357();
  BEGIN
            l_document := jm_getViewDataForComponentsInObjectConfig_1__hO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), EditTitleBodyValidationView__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            this.f_titleBody := TitleBodyValidation__new_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := jm_isValid_0__h__cTitleBodyValidation(this.f_titleBody);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72357;
BEGIN
        jtbrk_N72357 := FALSE; jtcont_N72357 := FALSE; jres_N72357 := NIL;
        jtry_N72357(); jres_N72357 := jr_takeExc();
        IF jres_N72357 # NIL THEN
            jexc_N72357 := jr_excObj(jres_N72357);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72357) THEN
                l_e := jexc_N72357;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72357);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditTitleBodyValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72737: Object;
    jexc_N72737: Object;
    jtbrk_N72737: BOOLEAN;
    jtcont_N72737: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72737();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cTitleBodyValidation(this.f_titleBody));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72737;
BEGIN
        jtbrk_N72737 := FALSE; jtcont_N72737 := FALSE; jres_N72737 := NIL;
        jtry_N72737(); jres_N72737 := jr_takeExc();
        IF jres_N72737 # NIL THEN
            jexc_N72737 := jr_excObj(jres_N72737);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72737) THEN
                l_e := jexc_N72737;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72737);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditTitleBodyValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditTitleBodyValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditTitleBodyValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditTitleBodyValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

