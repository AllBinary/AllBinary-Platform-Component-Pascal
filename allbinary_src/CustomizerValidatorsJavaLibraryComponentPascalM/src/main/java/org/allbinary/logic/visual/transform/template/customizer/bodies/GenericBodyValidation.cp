(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.bodies*)

(*jclass GenericBodyValidation extends Validation implements DomNodeInterface*)
TYPE
  GenericBodyValidation* = POINTER TO GenericBodyValidationDesc;
  GenericBodyValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_logUtil*: Object;
    f_body*: Object;
  END;
VAR
  GenericBodyValidation__sinit: BOOLEAN;
PROCEDURE GenericBodyValidation__clinit*();
BEGIN
    IF GenericBodyValidation__sinit THEN RETURN END;
    GenericBodyValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericBodyValidation__clinit;
PROCEDURE GenericBodyValidation__initFields*(this: GenericBodyValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericBodyValidation__initFields;
PROCEDURE GenericBodyValidation__init_0__p*(this: GenericBodyValidation);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericBodyValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_body := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END GenericBodyValidation__init_0__p;
PROCEDURE GenericBodyValidation__new_0__p*(): Object;
  VAR this: GenericBodyValidation;
BEGIN
    GenericBodyValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericBodyValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericBodyValidation__new_0__p;
PROCEDURE GenericBodyValidation__init_1__pO*(this: GenericBodyValidation; l_document: Object);
  VAR
    l_nodeList: Object;
    l_aBodyNode: Object;
    l_aBodyValueNode: Object;
    l_index: INTEGER;
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericBodyValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, jgetf_NAME__cBodyData(BodyData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_aBodyNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_aBodyValueNode := DomSearchHelper__s_getNode_2__hTU(DomData__sget_VALUE(), jm_getChildNodes_0__h__cNode(l_aBodyNode));
            IF jr_exc # NIL THEN RETURN END;
            this.f_body := DomNodeHelper__s_getTextNodeValue_1__hO(l_aBodyValueNode);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GenericBodyValidation__init_1__pO;
PROCEDURE GenericBodyValidation__new_1__pO*(l_document: Object): Object;
  VAR this: GenericBodyValidation;
BEGIN
    GenericBodyValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericBodyValidation__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericBodyValidation__new_1__pO;
PROCEDURE GenericBodyValidation__init_b_1__pO*(this: GenericBodyValidation; l_hashMap: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericBodyValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericBodyValidation__u_getFormData_1__hO(this, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END GenericBodyValidation__init_b_1__pO;
PROCEDURE GenericBodyValidation__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: GenericBodyValidation;
BEGIN
    GenericBodyValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericBodyValidation__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericBodyValidation__new_b_1__pO;
PROCEDURE (VAR this: GenericBodyValidationDesc) m_getFormData_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
BEGIN
        this.f_body := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cBodyData(BodyData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: GenericBodyValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N72499: Object;
    jexc_N72499: Object;
    jtbrk_N72499: BOOLEAN;
    jtcont_N72499: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72499();
  BEGIN
            l_isValid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_body, jgetf_MIN__cBodyData(BodyData__s_getInstance_0__h()), AbSqlData__sget_MAXBLOB())) THEN
                l_isValid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("BodyValidation: "), jr_strO(l_isValid)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72499;
BEGIN
        jtbrk_N72499 := FALSE; jtcont_N72499 := FALSE; jres_N72499 := NIL;
        jtry_N72499(); jres_N72499 := jr_takeExc();
        IF jres_N72499 # NIL THEN
            jexc_N72499 := jr_excObj(jres_N72499);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72499) THEN
                l_e := jexc_N72499;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72499);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: GenericBodyValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73151: Object;
    jexc_N73151: Object;
    jtbrk_N73151: BOOLEAN;
    jtcont_N73151: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73151();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Error: Data submitted is < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MIN__cBodyData(BodyData__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" or > "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXBLOB());
                IF jr_exc # NIL THEN RETURN END;
            END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73151;
BEGIN
        jtbrk_N73151 := FALSE; jtcont_N73151 := FALSE; jres_N73151 := NIL;
        jtry_N73151(); jres_N73151 := jr_takeExc();
        IF jres_N73151 # NIL THEN
            jexc_N73151 := jr_excObj(jres_N73151);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73151) THEN
                l_e := jexc_N73151;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N73151);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: GenericBodyValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: GenericBodyValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: GenericBodyValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cBodyData(BodyData__s_getInstance_0__h()), this.f_body);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

