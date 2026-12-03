(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.includes.style.css.template.retail*)

(*jclass CssStyleValidation extends Validation implements DomNodeInterface*)
TYPE
  CssStyleValidation* = POINTER TO CssStyleValidationDesc;
  CssStyleValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_logUtil*: Object;
    f_cssStyleElementVector*: Object;
  END;
VAR
  CssStyleValidation__sinit: BOOLEAN;
PROCEDURE CssStyleValidation__clinit*();
BEGIN
    IF CssStyleValidation__sinit THEN RETURN END;
    CssStyleValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssStyleValidation__clinit;
PROCEDURE CssStyleValidation__initFields*(this: CssStyleValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssStyleValidation__initFields;
PROCEDURE CssStyleValidation__init_0__p*(this: CssStyleValidation);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssStyleValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cssStyleElementVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END CssStyleValidation__init_0__p;
PROCEDURE CssStyleValidation__new_0__p*(): Object;
  VAR this: CssStyleValidation;
BEGIN
    CssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssStyleValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssStyleValidation__new_0__p;
PROCEDURE CssStyleValidation__init_1__pO*(this: CssStyleValidation; l_document: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssStyleValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cssStyleElementVector := jm_getInstance_1__hO__cStylesValidationFactory(StylesValidationFactory__s_getInstance_0__h(), l_document);
        IF jr_exc # NIL THEN RETURN END;
END CssStyleValidation__init_1__pO;
PROCEDURE CssStyleValidation__new_1__pO*(l_document: Object): Object;
  VAR this: CssStyleValidation;
BEGIN
    CssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssStyleValidation__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssStyleValidation__new_1__pO;
PROCEDURE CssStyleValidation__init_b_1__pO*(this: CssStyleValidation; l_hashMap: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssStyleValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cssStyleElementVector := StylesValidationFactory__s_getInstance_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END CssStyleValidation__init_b_1__pO;
PROCEDURE CssStyleValidation__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: CssStyleValidation;
BEGIN
    CssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssStyleValidation__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssStyleValidation__new_b_1__pO;
PROCEDURE (VAR this: CssStyleValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_size: INTEGER;
    l_styleValidationInterface: Object;
    l_i: INTEGER;
    l_e: Object;
    jres_N72576: Object;
    jexc_N72576: Object;
    jtbrk_N72576: BOOLEAN;
    jtcont_N72576: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72576();
  BEGIN
            l_isValid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_cssStyleElementVector);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_styleValidationInterface := jcast_ValidationInterface(jm_get_1__hI__cBasicArrayList(this.f_cssStyleElementVector, l_i));
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_booleanValue_0__h__cBoolean(jm_isValid_0__h__cValidationInterface(l_styleValidationInterface))) THEN
                    l_isValid := FALSE;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("End: "), jr_strO(l_isValid)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72576;
BEGIN
        jtbrk_N72576 := FALSE; jtcont_N72576 := FALSE; jres_N72576 := NIL;
        jtry_N72576(); jres_N72576 := jr_takeExc();
        IF jres_N72576 # NIL THEN
            jexc_N72576 := jr_excObj(jres_N72576);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72576) THEN
                l_e := jexc_N72576;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72576);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: CssStyleValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73359: Object;
    jexc_N73359: Object;
    jtbrk_N73359: BOOLEAN;
    jtcont_N73359: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73359();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73359;
BEGIN
        jtbrk_N73359 := FALSE; jtcont_N73359 := FALSE; jres_N73359 := NIL;
        jtry_N73359(); jres_N73359 := jr_takeExc();
        IF jres_N73359 # NIL THEN
            jexc_N73359 := jr_excObj(jres_N73359);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73359) THEN
                l_e := jexc_N73359;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N73359);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: CssStyleValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: CssStyleValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: CssStyleValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_styleNode: Object;
    l_size: INTEGER;
    l_styleDomNodeInterface: Object;
    l_i: INTEGER;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cStylesData(StylesData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_styleNode := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cStyleData(StyleData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_styleNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_cssStyleElementVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_styleDomNodeInterface := jcast_DomNodeInterface(jm_get_1__hI__cBasicArrayList(this.f_cssStyleElementVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_styleNode, jm_toXmlNode_1__hO__cDomNodeInterface(l_styleDomNodeInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

