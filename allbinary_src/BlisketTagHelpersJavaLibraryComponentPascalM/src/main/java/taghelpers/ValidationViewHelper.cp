(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass ValidationViewHelper extends ViewHelper implements ValidationComponentInterface*)
TYPE
  ValidationViewHelper* = POINTER TO ValidationViewHelperDesc;
  ValidationViewHelperDesc* = EXTENSIBLE RECORD (ViewHelperDesc)
    f_logUtil*: Object;
    f_viewInterface*: Object;
  END;
VAR
  ValidationViewHelper__sinit: BOOLEAN;
PROCEDURE ValidationViewHelper__clinit*();
BEGIN
    IF ValidationViewHelper__sinit THEN RETURN END;
    ValidationViewHelper__sinit := TRUE;
    ViewHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ValidationViewHelper__clinit;
PROCEDURE ValidationViewHelper__initFields*(this: ValidationViewHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ValidationViewHelper__initFields;
PROCEDURE ValidationViewHelper__init_2__pOO*(this: ValidationViewHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
        ViewHelper__init_2__hOO(this, l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        ValidationViewHelper__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_viewInterface := jcast_ValidationComponentInterface(ValidationViewHelper__u_getViewObject_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ValidationViewHelper__init_2__pOO;
PROCEDURE ValidationViewHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: ValidationViewHelper;
BEGIN
    ValidationViewHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ValidationViewHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ValidationViewHelper__new_2__pOO;
PROCEDURE (VAR this: ValidationViewHelperDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71477: Object;
    jexc_N71477: Object;
    jtbrk_N71477: BOOLEAN;
    jtcont_N71477: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71477();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Started"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_isValid_0__h__cValidationComponentInterface(this.f_viewInterface); jret := TRUE; RETURN;
  END jtry_N71477;
BEGIN
        jtbrk_N71477 := FALSE; jtcont_N71477 := FALSE; jres_N71477 := NIL;
        jtry_N71477(); jres_N71477 := jr_takeExc();
        IF jres_N71477 # NIL THEN
            jexc_N71477 := jr_excObj(jres_N71477);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71477) THEN
                l_e := jexc_N71477;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71477);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: ValidationViewHelperDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71847: Object;
    jexc_N71847: Object;
    jtbrk_N71847: BOOLEAN;
    jtcont_N71847: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71847();
  BEGIN
            jretv := jm_validationInfo_0__h__cValidationComponentInterface(this.f_viewInterface); jret := TRUE; RETURN;
  END jtry_N71847;
BEGIN
        jtbrk_N71847 := FALSE; jtcont_N71847 := FALSE; jres_N71847 := NIL;
        jtry_N71847(); jres_N71847 := jr_takeExc();
        IF jres_N71847 # NIL THEN
            jexc_N71847 := jr_excObj(jres_N71847);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71847) THEN
                l_e := jexc_N71847;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Unknown Validation Error");
            ELSE
                jr_throw(jres_N71847);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: ValidationViewHelperDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72076: Object;
    jexc_N72076: Object;
    jtbrk_N72076: BOOLEAN;
    jtcont_N72076: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72076();
  BEGIN
            jretv := jm_toValidationInfoDoc_0__h__cValidationComponentInterface(this.f_viewInterface); jret := TRUE; RETURN;
  END jtry_N72076;
BEGIN
        jtbrk_N72076 := FALSE; jtcont_N72076 := FALSE; jres_N72076 := NIL;
        jtry_N72076(); jres_N72076 := jr_takeExc();
        IF jres_N72076 # NIL THEN
            jexc_N72076 := jr_excObj(jres_N72076);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72076) THEN
                l_e := jexc_N72076;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toValidationInfoDoc()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72076);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: ValidationViewHelperDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72304: Object;
    jexc_N72304: Object;
    jtbrk_N72304: BOOLEAN;
    jtcont_N72304: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72304();
  BEGIN
            jretv := jm_toValidationInfoNode_1__hO__cValidationComponentInterface(this.f_viewInterface, l_document); jret := TRUE; RETURN;
  END jtry_N72304;
BEGIN
        jtbrk_N72304 := FALSE; jtcont_N72304 := FALSE; jres_N72304 := NIL;
        jtry_N72304(); jres_N72304 := jr_takeExc();
        IF jres_N72304 # NIL THEN
            jexc_N72304 := jr_excObj(jres_N72304);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72304) THEN
                l_e := jexc_N72304;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toValidationInfoNode()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72304);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;

