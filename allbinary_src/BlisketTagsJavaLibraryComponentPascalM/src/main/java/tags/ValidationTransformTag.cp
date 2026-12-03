(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass ValidationTransformTag extends TransformTag*)
TYPE
  ValidationTransformTag* = POINTER TO ValidationTransformTagDesc;
  ValidationTransformTagDesc* = EXTENSIBLE RECORD (TransformTagDesc)
    f_logUtil*: Object;
    f_xslFile*: Object;
    f_logic*: BOOLEAN;
  END;
VAR
  ValidationTransformTag__sinit: BOOLEAN;
PROCEDURE ValidationTransformTag__clinit*();
BEGIN
    IF ValidationTransformTag__sinit THEN RETURN END;
    ValidationTransformTag__sinit := TRUE;
    TransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ValidationTransformTag__clinit;
PROCEDURE ValidationTransformTag__initFields*(this: ValidationTransformTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ValidationTransformTag__initFields;
PROCEDURE ValidationTransformTag__init_0__p*(this: ValidationTransformTag);
BEGIN
        TransformTag__init_1__hO(this, ValidatedViewHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        ValidationTransformTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_logic := TRUE;
END ValidationTransformTag__init_0__p;
PROCEDURE ValidationTransformTag__new_0__p*(): Object;
  VAR this: ValidationTransformTag;
BEGIN
    ValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ValidationTransformTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ValidationTransformTag__new_0__p;
PROCEDURE (VAR this: ValidationTransformTagDesc) m_setXsl_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_xslFile := l_value;
        ValidationTransformTag__u_setTemplateFile_1__hT(this.jself, this.f_xslFile);
        IF jr_exc # NIL THEN RETURN END;
END m_setXsl_1__pT_rV;
PROCEDURE (VAR this: ValidationTransformTagDesc) m_setLogic_1__pZ_rV*(l_logic: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_logic := l_logic;
END m_setLogic_1__pZ_rV;
PROCEDURE (VAR this: ValidationTransformTagDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N70474: Object;
    jexc_N70474: Object;
    jtbrk_N70474: BOOLEAN;
    jtcont_N70474: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N70474();
  BEGIN
            l_helperClass := jr_classOf(ValidationTransformTag__u_getHelper_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_IS_VALID__cCommonStrings(ValidationTransformTag__uget_commonStrings(this.jself)), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, ValidationTransformTag__u_getHelper_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N70474;
BEGIN
        jtbrk_N70474 := FALSE; jtcont_N70474 := FALSE; jres_N70474 := NIL;
        jtry_N70474(); jres_N70474 := jr_takeExc();
        IF jres_N70474 # NIL THEN
            jexc_N70474 := jr_excObj(jres_N70474);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N70474) THEN
                l_e := jexc_N70474;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                jr_throw(jres_N70474);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE (VAR this: ValidationTransformTagDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N70905: Object;
    jexc_N70905: Object;
    jtbrk_N70905: BOOLEAN;
    jtcont_N70905: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70905();
  BEGIN
            l_addressHelperClass := jr_classOf(ValidationTransformTag__u_getHelper_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("validationInfo"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, ValidationTransformTag__u_getHelper_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70905;
BEGIN
        jtbrk_N70905 := FALSE; jtcont_N70905 := FALSE; jres_N70905 := NIL;
        jtry_N70905(); jres_N70905 := jr_takeExc();
        IF jres_N70905 # NIL THEN
            jexc_N70905 := jr_excObj(jres_N70905);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70905) THEN
                l_e := jexc_N70905;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70905);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: ValidationTransformTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_request: Object;
    l_e: Object;
    jres_N71305: Object;
    jexc_N71305: Object;
    jtbrk_N71305: BOOLEAN;
    jtcont_N71305: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71305();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_request := jcast_HttpServletRequest(jm_getRequest_0__h(this.f_pageContext));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("ValidationViewTag Start For: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, ValidationTransformTag__u_getName_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nView FIle: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, ValidationTransformTag__u_getObjectFile_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nRequest URI: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getRequestURI_0__h__cHttpServletRequest(l_request));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_DO_START_TAG__cTagStrings(ValidationTransformTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ValidationTransformTag__u_setHelper_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF ValidationTransformTag__u_isValid_0__h(this.jself) THEN
                ValidationTransformTag__super_doStartTag_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("View File: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, ValidationTransformTag__u_getObjectFile_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nLogic includes body if true="));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, this.f_logic);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_DO_START_TAG__cTagStrings(ValidationTransformTag__uget_tagStrings(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF this.f_logic THEN
                    jretv := ValidationTransformTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                ELSE
                    jretv := ValidationTransformTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                END;
            ELSE
                jm_print_1__hO(jm_getOut_0__h(ValidationTransformTag__uget_pageContext(this.jself)), ValidationTransformTag__u_validationInfo_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("View File: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, ValidationTransformTag__u_getObjectFile_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nisValid()=false"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nLogic skips body if true="));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, this.f_logic);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_DO_START_TAG__cTagStrings(ValidationTransformTag__uget_tagStrings(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF this.f_logic THEN
                    jretv := ValidationTransformTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
                ELSE
                    jretv := ValidationTransformTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71305;
BEGIN
        jtbrk_N71305 := FALSE; jtcont_N71305 := FALSE; jres_N71305 := NIL;
        jtry_N71305(); jres_N71305 := jr_takeExc();
        IF jres_N71305 # NIL THEN
            jexc_N71305 := jr_excObj(jres_N71305);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71305) THEN
                l_e := jexc_N71305;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ValidationTransformTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71305) THEN
                l_e := jexc_N71305;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ValidationTransformTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71305);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;
PROCEDURE (VAR this: ValidationTransformTagDesc) m_doEndTag_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Tag Ended"), this.jself, jr_str("doEndTag"));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_logic := TRUE;
        RETURN ValidationTransformTag__super_doEndTag_0__h(this.jself);
    RETURN 0;
END m_doEndTag_0__p_rI;

