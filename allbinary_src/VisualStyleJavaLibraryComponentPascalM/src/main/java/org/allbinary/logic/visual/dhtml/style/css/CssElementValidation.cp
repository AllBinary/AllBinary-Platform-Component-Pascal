(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css*)

(*jclass CssElementValidation extends CssElementView implements ValidationInterface*)
TYPE
  CssElementValidation* = POINTER TO CssElementValidationDesc;
  CssElementValidationDesc* = EXTENSIBLE RECORD (CssElementViewDesc)
    f_logUtil*: Object;
  END;
VAR
  CssElementValidation__sinit: BOOLEAN;
PROCEDURE CssElementValidation__clinit*();
BEGIN
    IF CssElementValidation__sinit THEN RETURN END;
    CssElementValidation__sinit := TRUE;
    CssElementView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssElementValidation__clinit;
PROCEDURE CssElementValidation__initFields*(this: CssElementValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssElementValidation__initFields;
PROCEDURE CssElementValidation__init_0__p*(this: CssElementValidation);
BEGIN
        CssElementView__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        CssElementValidation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CssElementValidation__init_0__p;
PROCEDURE CssElementValidation__new_0__p*(): Object;
  VAR this: CssElementValidation;
BEGIN
    CssElementValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssElementValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssElementValidation__new_0__p;
PROCEDURE CssElementValidation__init_1__pO*(this: CssElementValidation; l_node: Object);
BEGIN
        CssElementView__init_1__hO(this, l_node);
        IF jr_exc # NIL THEN RETURN END;
        CssElementValidation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CssElementValidation__init_1__pO;
PROCEDURE CssElementValidation__new_1__pO*(l_node: Object): Object;
  VAR this: CssElementValidation;
BEGIN
    CssElementValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssElementValidation__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssElementValidation__new_1__pO;
PROCEDURE (VAR this: CssElementValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_e: Object;
    jres_N71012: Object;
    jexc_N71012: Object;
    jtbrk_N71012: BOOLEAN;
    jtcont_N71012: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71012();
  BEGIN
            l_valid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("CssElementValidation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("CssElementValidation: "), jr_strO(l_valid)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N71012;
BEGIN
        jtbrk_N71012 := FALSE; jtcont_N71012 := FALSE; jres_N71012 := NIL;
        jtry_N71012(); jres_N71012 := jr_takeExc();
        IF jres_N71012 # NIL THEN
            jexc_N71012 := jr_excObj(jres_N71012);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71012) THEN
                l_e := jexc_N71012;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate data"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71012);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: CssElementValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N71530: Object;
    jexc_N71530: Object;
    jtbrk_N71530: BOOLEAN;
    jtcont_N71530: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71530();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, CssElementValidation__u_getValue_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Css Style is not valid."));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N71530;
BEGIN
        jtbrk_N71530 := FALSE; jtcont_N71530 := FALSE; jres_N71530 := NIL;
        jtry_N71530(); jres_N71530 := jr_takeExc();
        IF jres_N71530 # NIL THEN
            jexc_N71530 := jr_excObj(jres_N71530);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71530) THEN
                l_e := jexc_N71530;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation info error"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Data");
            ELSE
                jr_throw(jres_N71530);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: CssElementValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: CssElementValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;

