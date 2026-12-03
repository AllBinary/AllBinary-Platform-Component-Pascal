(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.bodies.title*)

(*jclass TitleBodyValidation extends Validation implements DomNodeInterface*)
TYPE
  TitleBodyValidation* = POINTER TO TitleBodyValidationDesc;
  TitleBodyValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_logUtil*: Object;
    f_body*: Object;
    f_titleValidation*: Object;
  END;
VAR
  TitleBodyValidation__sinit: BOOLEAN;
PROCEDURE TitleBodyValidation__clinit*();
BEGIN
    IF TitleBodyValidation__sinit THEN RETURN END;
    TitleBodyValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TitleBodyValidation__clinit;
PROCEDURE TitleBodyValidation__initFields*(this: TitleBodyValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TitleBodyValidation__initFields;
PROCEDURE TitleBodyValidation__init_0__p*(this: TitleBodyValidation);
  VAR
    l_stringUtil: Object;
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleBodyValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_body := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleValidation := TitleNotRequiredValidation__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END TitleBodyValidation__init_0__p;
PROCEDURE TitleBodyValidation__new_0__p*(): Object;
  VAR this: TitleBodyValidation;
BEGIN
    TitleBodyValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleBodyValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleBodyValidation__new_0__p;
PROCEDURE TitleBodyValidation__init_1__pO*(this: TitleBodyValidation; l_document: Object);
  VAR
    l_nodeList: Object;
    l_aBodyNode: Object;
    l_aBodyValueNode: Object;
    l_titleNode: Object;
    l_index: INTEGER;
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleBodyValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jr_str("Constructor(document)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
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
            l_titleNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cTitleData(TitleData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_aBodyNode));
            IF jr_exc # NIL THEN RETURN END;
            this.f_titleValidation := TitleNotRequiredValidation__new_1__hO(l_titleNode);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_index > 1) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("To Many Body Nodes"), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TitleBodyValidation__init_1__pO;
PROCEDURE TitleBodyValidation__new_1__pO*(l_document: Object): Object;
  VAR this: TitleBodyValidation;
BEGIN
    TitleBodyValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleBodyValidation__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleBodyValidation__new_1__pO;
PROCEDURE TitleBodyValidation__init_b_1__pO*(this: TitleBodyValidation; l_hashMap: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleBodyValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jr_str("Constructor(hashmap)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TitleBodyValidation__u_getFormData_1__hO(this, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END TitleBodyValidation__init_b_1__pO;
PROCEDURE TitleBodyValidation__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: TitleBodyValidation;
BEGIN
    TitleBodyValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleBodyValidation__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleBodyValidation__new_b_1__pO;
PROCEDURE (VAR this: TitleBodyValidationDesc) m_getFormData_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
BEGIN
        this.f_body := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cBodyData(BodyData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleValidation := TitleNotRequiredValidation__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: TitleBodyValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N73593: Object;
    jexc_N73593: Object;
    jtbrk_N73593: BOOLEAN;
    jtcont_N73593: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73593();
  BEGIN
            l_isValid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("TitleBodyValidation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_body, jgetf_MIN__cBodyData(BodyData__s_getInstance_0__h()), AbSqlData__sget_MAXBLOB())) THEN
                l_isValid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_booleanValue_0__h__cBoolean(jm_isValid_0__h__cTitleNotRequiredValidation(this.f_titleValidation))) THEN
                l_isValid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TitleBodyValidation: "), jr_strO(l_isValid)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N73593;
BEGIN
        jtbrk_N73593 := FALSE; jtcont_N73593 := FALSE; jres_N73593 := NIL;
        jtry_N73593(); jres_N73593 := jr_takeExc();
        IF jres_N73593 # NIL THEN
            jexc_N73593 := jr_excObj(jres_N73593);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73593) THEN
                l_e := jexc_N73593;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73593);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: TitleBodyValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N74306: Object;
    jexc_N74306: Object;
    jtbrk_N74306: BOOLEAN;
    jtcont_N74306: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74306();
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
  END jtry_N74306;
BEGIN
        jtbrk_N74306 := FALSE; jtcont_N74306 := FALSE; jres_N74306 := NIL;
        jtry_N74306(); jres_N74306 := jr_takeExc();
        IF jres_N74306 # NIL THEN
            jexc_N74306 := jr_excObj(jres_N74306);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74306) THEN
                l_e := jexc_N74306;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N74306);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: TitleBodyValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: TitleBodyValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: TitleBodyValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Title Body: "), this.f_body), this.jself, jr_str("toXmlNode(document)"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cBodyData(BodyData__s_getInstance_0__h()), this.f_body);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cTitleNotRequiredValidation(this.f_titleValidation, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

