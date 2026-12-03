(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass XmlValidationTransformTag extends TransformTag*)
TYPE
  XmlValidationTransformTag* = POINTER TO XmlValidationTransformTagDesc;
  XmlValidationTransformTagDesc* = EXTENSIBLE RECORD (TransformTagDesc)
    f_logUtil*: Object;
  END;
VAR
  XmlValidationTransformTag__sinit: BOOLEAN;
PROCEDURE XmlValidationTransformTag__clinit*();
BEGIN
    IF XmlValidationTransformTag__sinit THEN RETURN END;
    XmlValidationTransformTag__sinit := TRUE;
    TransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XmlValidationTransformTag__clinit;
PROCEDURE XmlValidationTransformTag__initFields*(this: XmlValidationTransformTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XmlValidationTransformTag__initFields;
PROCEDURE XmlValidationTransformTag__init_0__p*(this: XmlValidationTransformTag);
BEGIN
    TransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XmlValidationTransformTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END XmlValidationTransformTag__init_0__p;
PROCEDURE XmlValidationTransformTag__new_0__p*(): Object;
  VAR this: XmlValidationTransformTag;
BEGIN
    XmlValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlValidationTransformTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlValidationTransformTag__new_0__p;
PROCEDURE (VAR this: XmlValidationTransformTagDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N70026: Object;
    jexc_N70026: Object;
    jtbrk_N70026: BOOLEAN;
    jtcont_N70026: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N70026();
  BEGIN
            l_helperClass := jr_classOf(XmlValidationTransformTag__u_getHelper_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_IS_VALID__cCommonStrings(XmlValidationTransformTag__uget_commonStrings(this.jself)), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, XmlValidationTransformTag__u_getHelper_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N70026;
BEGIN
        jtbrk_N70026 := FALSE; jtcont_N70026 := FALSE; jres_N70026 := NIL;
        jtry_N70026(); jres_N70026 := jr_takeExc();
        IF jres_N70026 # NIL THEN
            jexc_N70026 := jr_excObj(jres_N70026);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N70026) THEN
                l_e := jexc_N70026;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                jr_throw(jres_N70026);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE (VAR this: XmlValidationTransformTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70457: Object;
    jexc_N70457: Object;
    jtbrk_N70457: BOOLEAN;
    jtcont_N70457: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N70457();
  BEGIN
            XmlValidationTransformTag__u_setHelper_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF XmlValidationTransformTag__u_isValid_0__h(this.jself) THEN
                XmlValidationTransformTag__super_doStartTag_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jretv := this.f_EVAL_BODY_INCLUDE; jret := TRUE; RETURN;
            ELSE
                XmlValidationTransformTag__super_doStartTag_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jretv := this.f_SKIP_BODY; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70457;
BEGIN
        jtbrk_N70457 := FALSE; jtcont_N70457 := FALSE; jres_N70457 := NIL;
        jtry_N70457(); jres_N70457 := jr_takeExc();
        IF jres_N70457 # NIL THEN
            jexc_N70457 := jr_excObj(jres_N70457);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N70457) THEN
                l_e := jexc_N70457;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN XmlValidationTransformTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N70457) THEN
                l_e := jexc_N70457;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN XmlValidationTransformTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N70457);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

