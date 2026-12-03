(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.includes.style.css*)

(*jclass GenericCssStyleValidation extends Validation implements DomNodeInterface*)
TYPE
  GenericCssStyleValidation* = POINTER TO GenericCssStyleValidationDesc;
  GenericCssStyleValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_logUtil*: Object;
  END;
VAR
  GenericCssStyleValidation__sinit: BOOLEAN;
PROCEDURE GenericCssStyleValidation__clinit*();
BEGIN
    IF GenericCssStyleValidation__sinit THEN RETURN END;
    GenericCssStyleValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericCssStyleValidation__clinit;
PROCEDURE GenericCssStyleValidation__initFields*(this: GenericCssStyleValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericCssStyleValidation__initFields;
PROCEDURE GenericCssStyleValidation__init_0__p*(this: GenericCssStyleValidation);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericCssStyleValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericCssStyleValidation__init_0__p;
PROCEDURE GenericCssStyleValidation__new_0__p*(): Object;
  VAR this: GenericCssStyleValidation;
BEGIN
    GenericCssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericCssStyleValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericCssStyleValidation__new_0__p;
PROCEDURE GenericCssStyleValidation__init_1__pO*(this: GenericCssStyleValidation; l_document: Object);
  VAR
    l_nodeList: Object;
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericCssStyleValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, jgetf_NAME__cStylesData(StylesData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END GenericCssStyleValidation__init_1__pO;
PROCEDURE GenericCssStyleValidation__new_1__pO*(l_document: Object): Object;
  VAR this: GenericCssStyleValidation;
BEGIN
    GenericCssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericCssStyleValidation__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericCssStyleValidation__new_1__pO;
PROCEDURE GenericCssStyleValidation__init_b_1__pO*(this: GenericCssStyleValidation; l_hashMap: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericCssStyleValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericCssStyleValidation__u_getFormData_1__hO(this, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END GenericCssStyleValidation__init_b_1__pO;
PROCEDURE GenericCssStyleValidation__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: GenericCssStyleValidation;
BEGIN
    GenericCssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericCssStyleValidation__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericCssStyleValidation__new_b_1__pO;
PROCEDURE (VAR this: GenericCssStyleValidationDesc) m_getFormData_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
BEGIN
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: GenericCssStyleValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N71689: Object;
    jexc_N71689: Object;
    jtbrk_N71689: BOOLEAN;
    jtcont_N71689: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71689();
  BEGIN
            l_isValid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("End: "), jr_strO(l_isValid)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N71689;
BEGIN
        jtbrk_N71689 := FALSE; jtcont_N71689 := FALSE; jres_N71689 := NIL;
        jtry_N71689(); jres_N71689 := jr_takeExc();
        IF jres_N71689 # NIL THEN
            jexc_N71689 := jr_excObj(jres_N71689);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71689) THEN
                l_e := jexc_N71689;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71689);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: GenericCssStyleValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72218: Object;
    jexc_N72218: Object;
    jtbrk_N72218: BOOLEAN;
    jtcont_N72218: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72218();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72218;
BEGIN
        jtbrk_N72218 := FALSE; jtcont_N72218 := FALSE; jres_N72218 := NIL;
        jtry_N72218(); jres_N72218 := jr_takeExc();
        IF jres_N72218 # NIL THEN
            jexc_N72218 := jr_excObj(jres_N72218);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72218) THEN
                l_e := jexc_N72218;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N72218);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: GenericCssStyleValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: GenericCssStyleValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: GenericCssStyleValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cBodyData(BodyData__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

