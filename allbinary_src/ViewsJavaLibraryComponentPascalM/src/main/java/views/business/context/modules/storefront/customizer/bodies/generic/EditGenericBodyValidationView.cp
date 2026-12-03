(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.bodies.generic*)

(*jclass EditGenericBodyValidationView extends GenericBodyCustomizerView implements ValidationComponentInterface*)
TYPE
  EditGenericBodyValidationView* = POINTER TO EditGenericBodyValidationViewDesc;
  EditGenericBodyValidationViewDesc* = EXTENSIBLE RECORD (GenericBodyCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  EditGenericBodyValidationView__sinit: BOOLEAN;
PROCEDURE EditGenericBodyValidationView__clinit*();
BEGIN
    IF EditGenericBodyValidationView__sinit THEN RETURN END;
    EditGenericBodyValidationView__sinit := TRUE;
    GenericBodyCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditGenericBodyValidationView__clinit;
PROCEDURE EditGenericBodyValidationView__initFields*(this: EditGenericBodyValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EditGenericBodyValidationView__initFields;
PROCEDURE EditGenericBodyValidationView__init_1__pO*(this: EditGenericBodyValidationView; l_transformInfoInterface: Object);
BEGIN
        GenericBodyCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditGenericBodyValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END EditGenericBodyValidationView__init_1__pO;
PROCEDURE EditGenericBodyValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditGenericBodyValidationView;
BEGIN
    EditGenericBodyValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditGenericBodyValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditGenericBodyValidationView__new_1__pO;
PROCEDURE (VAR this: EditGenericBodyValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_isValid: Object;
    l_e: Object;
    jres_N72235: Object;
    jexc_N72235: Object;
    jtbrk_N72235: BOOLEAN;
    jtcont_N72235: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72235();
  BEGIN
            l_document := jm_getViewDataForComponentsInObjectConfig_1__hO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), EditGenericBodyValidationView__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            this.f_body := GenericBodyValidation__new_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := jm_isValid_0__h__cGenericBodyValidation(this.f_body);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72235;
BEGIN
        jtbrk_N72235 := FALSE; jtcont_N72235 := FALSE; jres_N72235 := NIL;
        jtry_N72235(); jres_N72235 := jr_takeExc();
        IF jres_N72235 # NIL THEN
            jexc_N72235 := jr_excObj(jres_N72235);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72235) THEN
                l_e := jexc_N72235;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72235);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditGenericBodyValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72615: Object;
    jexc_N72615: Object;
    jtbrk_N72615: BOOLEAN;
    jtcont_N72615: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72615();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cGenericBodyValidation(this.f_body));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72615;
BEGIN
        jtbrk_N72615 := FALSE; jtcont_N72615 := FALSE; jres_N72615 := NIL;
        jtry_N72615(); jres_N72615 := jr_takeExc();
        IF jres_N72615 # NIL THEN
            jexc_N72615 := jr_excObj(jres_N72615);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72615) THEN
                l_e := jexc_N72615;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72615);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditGenericBodyValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditGenericBodyValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditGenericBodyValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditGenericBodyValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

