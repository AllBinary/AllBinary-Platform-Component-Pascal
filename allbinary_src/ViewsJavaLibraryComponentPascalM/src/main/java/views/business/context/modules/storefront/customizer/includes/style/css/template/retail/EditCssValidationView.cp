(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.style.css.template.retail*)

(*jclass EditCssValidationView extends CssCustomizerView implements ValidationComponentInterface*)
TYPE
  EditCssValidationView* = POINTER TO EditCssValidationViewDesc;
  EditCssValidationViewDesc* = EXTENSIBLE RECORD (CssCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  EditCssValidationView__sinit: BOOLEAN;
PROCEDURE EditCssValidationView__clinit*();
BEGIN
    IF EditCssValidationView__sinit THEN RETURN END;
    EditCssValidationView__sinit := TRUE;
    CssCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditCssValidationView__clinit;
PROCEDURE EditCssValidationView__initFields*(this: EditCssValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EditCssValidationView__initFields;
PROCEDURE EditCssValidationView__init_1__pO*(this: EditCssValidationView; l_transformInfoInterface: Object);
BEGIN
        CssCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditCssValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END EditCssValidationView__init_1__pO;
PROCEDURE EditCssValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditCssValidationView;
BEGIN
    EditCssValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditCssValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditCssValidationView__new_1__pO;
PROCEDURE (VAR this: EditCssValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_isValid: Object;
    l_e: Object;
    jres_N72355: Object;
    jexc_N72355: Object;
    jtbrk_N72355: BOOLEAN;
    jtcont_N72355: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72355();
  BEGIN
            l_document := jm_getViewDataForComponentsInObjectConfig_1__hO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), EditCssValidationView__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            this.f_styleValidationInterface := EditCssStyleValidation__new_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := jm_isValid_0__h__cValidationInterface(this.f_styleValidationInterface);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72355;
BEGIN
        jtbrk_N72355 := FALSE; jtcont_N72355 := FALSE; jres_N72355 := NIL;
        jtry_N72355(); jres_N72355 := jr_takeExc();
        IF jres_N72355 # NIL THEN
            jexc_N72355 := jr_excObj(jres_N72355);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72355) THEN
                l_e := jexc_N72355;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72355);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditCssValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72735: Object;
    jexc_N72735: Object;
    jtbrk_N72735: BOOLEAN;
    jtcont_N72735: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72735();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cValidationInterface(this.f_styleValidationInterface));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72735;
BEGIN
        jtbrk_N72735 := FALSE; jtcont_N72735 := FALSE; jres_N72735 := NIL;
        jtry_N72735(); jres_N72735 := jr_takeExc();
        IF jres_N72735 # NIL THEN
            jexc_N72735 := jr_excObj(jres_N72735);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72735) THEN
                l_e := jexc_N72735;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72735);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditCssValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditCssValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditCssValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditCssValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

