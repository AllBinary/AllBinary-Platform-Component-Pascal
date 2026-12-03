(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property.font*)

(*jclass FontFamilyValidation extends FontFamilyView implements ValidationInterface*)
TYPE
  FontFamilyValidation* = POINTER TO FontFamilyValidationDesc;
  FontFamilyValidationDesc* = EXTENSIBLE RECORD (FontFamilyViewDesc)
    f_logUtil*: Object;
  END;
VAR
  FontFamilyValidation__sinit: BOOLEAN;
PROCEDURE FontFamilyValidation__clinit*();
BEGIN
    IF FontFamilyValidation__sinit THEN RETURN END;
    FontFamilyValidation__sinit := TRUE;
    FontFamilyView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FontFamilyValidation__clinit;
PROCEDURE FontFamilyValidation__initFields*(this: FontFamilyValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FontFamilyValidation__initFields;
PROCEDURE FontFamilyValidation__init_0__p*(this: FontFamilyValidation);
BEGIN
        FontFamilyView__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        FontFamilyValidation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END FontFamilyValidation__init_0__p;
PROCEDURE FontFamilyValidation__new_0__p*(): Object;
  VAR this: FontFamilyValidation;
BEGIN
    FontFamilyValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FontFamilyValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FontFamilyValidation__new_0__p;
PROCEDURE FontFamilyValidation__init_1__pO*(this: FontFamilyValidation; l_node: Object);
BEGIN
        FontFamilyView__init_1__hO(this, l_node);
        IF jr_exc # NIL THEN RETURN END;
        FontFamilyValidation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END FontFamilyValidation__init_1__pO;
PROCEDURE FontFamilyValidation__new_1__pO*(l_node: Object): Object;
  VAR this: FontFamilyValidation;
BEGIN
    FontFamilyValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FontFamilyValidation__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FontFamilyValidation__new_1__pO;
PROCEDURE (VAR this: FontFamilyValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_e: Object;
    jres_N70811: Object;
    jexc_N70811: Object;
    jtbrk_N70811: BOOLEAN;
    jtcont_N70811: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70811();
  BEGIN
            l_valid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("FontFamilyValidation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("CssValidation: "), jr_strO(l_valid)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N70811;
BEGIN
        jtbrk_N70811 := FALSE; jtcont_N70811 := FALSE; jres_N70811 := NIL;
        jtry_N70811(); jres_N70811 := jr_takeExc();
        IF jres_N70811 # NIL THEN
            jexc_N70811 := jr_excObj(jres_N70811);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70811) THEN
                l_e := jexc_N70811;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate data"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N70811);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: FontFamilyValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N71340: Object;
    jexc_N71340: Object;
    jtbrk_N71340: BOOLEAN;
    jtcont_N71340: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71340();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Css Font Family Property Validation Error"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N71340;
BEGIN
        jtbrk_N71340 := FALSE; jtcont_N71340 := FALSE; jres_N71340 := NIL;
        jtry_N71340(); jres_N71340 := jr_takeExc();
        IF jres_N71340 # NIL THEN
            jexc_N71340 := jr_excObj(jres_N71340);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71340) THEN
                l_e := jexc_N71340;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation info error"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Data");
            ELSE
                jr_throw(jres_N71340);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: FontFamilyValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: FontFamilyValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;

