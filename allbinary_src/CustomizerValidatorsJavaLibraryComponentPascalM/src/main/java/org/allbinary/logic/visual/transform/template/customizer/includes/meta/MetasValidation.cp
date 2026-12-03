(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.includes.meta*)

(*jclass MetasValidation extends Validation implements DomNodeInterface*)
TYPE
  MetasValidation* = POINTER TO MetasValidationDesc;
  MetasValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_logUtil*: Object;
    f_storeFrontInterface*: Object;
    f_metaValidationVector*: Object;
  END;
VAR
  MetasValidation__sinit: BOOLEAN;
PROCEDURE MetasValidation__clinit*();
BEGIN
    IF MetasValidation__sinit THEN RETURN END;
    MetasValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MetasValidation__clinit;
PROCEDURE MetasValidation__initFields*(this: MetasValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MetasValidation__initFields;
PROCEDURE MetasValidation__init_1__pT*(this: MetasValidation; l_storeName: Object);
  VAR
    l_contentValue: Object;
    l_keywordsMetaValidation: Object;
    l_abstractMetaValidation: Object;
    l_descriptionMetaValidation: Object;
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MetasValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
        IF jr_exc # NIL THEN RETURN END;
        this.f_metaValidationVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_contentValue := jr_concat(jm_getName_0__h__cStoreFrontInterface(this.f_storeFrontInterface), jr_str(" E-Commerce Site"));
        IF jr_exc # NIL THEN RETURN END;
        l_keywordsMetaValidation := MetaValidation__new_4__hOTTT(jgetf_NAME__cHtmlMetaAttributeDataFactory(HtmlMetaAttributeDataFactory__s_getInstance_0__h()), jr_str("Keywords"), jgetf_KEYWORDS__cHtmlMetaAttributeValuesData(HtmlMetaAttributeValuesData__s_getInstance_0__h()), l_contentValue);
        IF jr_exc # NIL THEN RETURN END;
        l_abstractMetaValidation := MetaValidation__new_4__hOTTT(jgetf_NAME__cHtmlMetaAttributeDataFactory(HtmlMetaAttributeDataFactory__s_getInstance_0__h()), jr_str("Abstract"), jgetf_ABSTRACT__cHtmlMetaAttributeValuesData(HtmlMetaAttributeValuesData__s_getInstance_0__h()), l_contentValue);
        IF jr_exc # NIL THEN RETURN END;
        l_descriptionMetaValidation := MetaValidation__new_4__hOTTT(jgetf_NAME__cHtmlMetaAttributeDataFactory(HtmlMetaAttributeDataFactory__s_getInstance_0__h()), jr_str("Description"), jgetf_DESCRIPTION__cHtmlMetaAttributeValuesData(HtmlMetaAttributeValuesData__s_getInstance_0__h()), l_contentValue);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_metaValidationVector, l_keywordsMetaValidation);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_metaValidationVector, l_abstractMetaValidation);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_metaValidationVector, l_descriptionMetaValidation);
        IF jr_exc # NIL THEN RETURN END;
END MetasValidation__init_1__pT;
PROCEDURE MetasValidation__new_1__pT*(l_storeName: Object): Object;
  VAR this: MetasValidation;
BEGIN
    MetasValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MetasValidation__init_1__pT(this, l_storeName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MetasValidation__new_1__pT;
PROCEDURE MetasValidation__init_1__pO*(this: MetasValidation; l_document: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MetasValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END MetasValidation__init_1__pO;
PROCEDURE MetasValidation__new_1__pO*(l_document: Object): Object;
  VAR this: MetasValidation;
BEGIN
    MetasValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MetasValidation__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MetasValidation__new_1__pO;
PROCEDURE (VAR this: MetasValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_e: Object;
    jres_N74303: Object;
    jexc_N74303: Object;
    jtbrk_N74303: BOOLEAN;
    jtcont_N74303: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74303();
  BEGIN
            l_valid := TRUE;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N74303;
BEGIN
        jtbrk_N74303 := FALSE; jtcont_N74303 := FALSE; jres_N74303 := NIL;
        jtry_N74303(); jres_N74303 := jr_takeExc();
        IF jres_N74303 # NIL THEN
            jexc_N74303 := jr_excObj(jres_N74303);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74303) THEN
                l_e := jexc_N74303;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74303);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: MetasValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N74580: Object;
    jexc_N74580: Object;
    jtbrk_N74580: BOOLEAN;
    jtcont_N74580: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74580();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N74580;
BEGIN
        jtbrk_N74580 := FALSE; jtcont_N74580 := FALSE; jres_N74580 := NIL;
        jtry_N74580(); jres_N74580 := jr_takeExc();
        IF jres_N74580 # NIL THEN
            jexc_N74580 := jr_excObj(jres_N74580);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74580) THEN
                l_e := jexc_N74580;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N74580);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: MetasValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: MetasValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: MetasValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_metaArray: JObjArray;
    l_size: INTEGER;
    l_metaValidation: Object;
    l_i: INTEGER;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cHtmlMetasData(HtmlMetasData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_metaArray := jr_toObjArray(jm_toArrayType_1__hAO__cBasicArrayList(this.f_metaValidationVector, jr_newObjArray(jm_size_0__h__cBasicArrayList(this.f_metaValidationVector))));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_metaArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_metaValidation := l_metaArray.a[l_i];
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cMetaValidation(l_metaValidation, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

