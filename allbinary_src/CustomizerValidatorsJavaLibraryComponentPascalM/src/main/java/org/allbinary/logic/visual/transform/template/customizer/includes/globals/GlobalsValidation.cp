(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.includes.globals*)

(*jclass GlobalsValidation extends Validation implements DomNodeInterface*)
TYPE
  GlobalsValidation* = POINTER TO GlobalsValidationDesc;
  GlobalsValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_logUtil*: Object;
    f_storeFrontInterface*: Object;
  END;
VAR
  GlobalsValidation__sinit: BOOLEAN;
PROCEDURE GlobalsValidation__clinit*();
BEGIN
    IF GlobalsValidation__sinit THEN RETURN END;
    GlobalsValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GlobalsValidation__clinit;
PROCEDURE GlobalsValidation__initFields*(this: GlobalsValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GlobalsValidation__initFields;
PROCEDURE GlobalsValidation__init_1__pT*(this: GlobalsValidation; l_storeName: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GlobalsValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
        IF jr_exc # NIL THEN RETURN END;
END GlobalsValidation__init_1__pT;
PROCEDURE GlobalsValidation__new_1__pT*(l_storeName: Object): Object;
  VAR this: GlobalsValidation;
BEGIN
    GlobalsValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GlobalsValidation__init_1__pT(this, l_storeName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GlobalsValidation__new_1__pT;
PROCEDURE GlobalsValidation__init_1__pO*(this: GlobalsValidation; l_document: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GlobalsValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END GlobalsValidation__init_1__pO;
PROCEDURE GlobalsValidation__new_1__pO*(l_document: Object): Object;
  VAR this: GlobalsValidation;
BEGIN
    GlobalsValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GlobalsValidation__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GlobalsValidation__new_1__pO;
PROCEDURE (VAR this: GlobalsValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_e: Object;
    jres_N72479: Object;
    jexc_N72479: Object;
    jtbrk_N72479: BOOLEAN;
    jtcont_N72479: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72479();
  BEGIN
            l_valid := TRUE;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N72479;
BEGIN
        jtbrk_N72479 := FALSE; jtcont_N72479 := FALSE; jres_N72479 := NIL;
        jtry_N72479(); jres_N72479 := jr_takeExc();
        IF jres_N72479 # NIL THEN
            jexc_N72479 := jr_excObj(jres_N72479);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72479) THEN
                l_e := jexc_N72479;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72479);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: GlobalsValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72756: Object;
    jexc_N72756: Object;
    jtbrk_N72756: BOOLEAN;
    jtcont_N72756: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72756();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72756;
BEGIN
        jtbrk_N72756 := FALSE; jtcont_N72756 := FALSE; jres_N72756 := NIL;
        jtry_N72756(); jres_N72756 := jr_takeExc();
        IF jres_N72756 # NIL THEN
            jexc_N72756 := jr_excObj(jres_N72756);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72756) THEN
                l_e := jexc_N72756;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N72756);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: GlobalsValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: GlobalsValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: GlobalsValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GlobalsData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cStoreFrontView(StoreFrontView__new_1__hO(this.f_storeFrontInterface), l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

