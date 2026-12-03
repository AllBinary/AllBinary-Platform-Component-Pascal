(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass PaymentProcessTag extends StoreValidationTransformTag*)
TYPE
  PaymentProcessTag* = POINTER TO PaymentProcessTagDesc;
  PaymentProcessTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentProcessTag__sinit: BOOLEAN;
PROCEDURE PaymentProcessTag__clinit*();
BEGIN
    IF PaymentProcessTag__sinit THEN RETURN END;
    PaymentProcessTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessTag__clinit;
PROCEDURE PaymentProcessTag__initFields*(this: PaymentProcessTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessTag__initFields;
PROCEDURE PaymentProcessTag__init_0__p*(this: PaymentProcessTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentProcessTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessTag__init_0__p;
PROCEDURE PaymentProcessTag__new_0__p*(): Object;
  VAR this: PaymentProcessTag;
BEGIN
    PaymentProcessTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentProcessTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentProcessTag__new_0__p;
PROCEDURE (VAR this: PaymentProcessTagDesc) m_process_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N70476: Object;
    jexc_N70476: Object;
    jtbrk_N70476: BOOLEAN;
    jtcont_N70476: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70476();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cPaymentProcessHelperFactory(PaymentProcessHelperFactory__new_0__h(), PaymentProcessTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_PROCESS__cCommonStrings(PaymentProcessTag__uget_commonStrings(this.jself)), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70476;
BEGIN
        jtbrk_N70476 := FALSE; jtcont_N70476 := FALSE; jres_N70476 := NIL;
        jtry_N70476(); jres_N70476 := jr_takeExc();
        IF jres_N70476 # NIL THEN
            jexc_N70476 := jr_excObj(jres_N70476);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70476) THEN
                l_e := jexc_N70476;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LICENSINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("LicensingException"), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70476) THEN
                l_e := jexc_N70476;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70476);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_process_0__p_rT;
PROCEDURE (VAR this: PaymentProcessTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71139: Object;
    jexc_N71139: Object;
    jtbrk_N71139: BOOLEAN;
    jtcont_N71139: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71139();
  BEGIN
            IF (((jm_compareTo_1__hT__cString(PaymentProcessTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_AUTHORIZEORDEREVALBODYONERROR()) = 0) OR (jm_compareTo_1__hT__cString(PaymentProcessTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_AUTHORIZEORDERANDEVALBODY()) = 0)) OR (jm_compareTo_1__hT__cString(PaymentProcessTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_AUTHORIZEFORMEVALBODYONERROR()) = 0)) THEN
                jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(jr_strO(PaymentProcessTag__u_process_0__h(this.jself)), jr_str("<br />")));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(PaymentProcessTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_AUTHORIZEORDEREVALBODYONERROR()) = 0) THEN
                    jretv := this.f_SKIP_BODY; jret := TRUE; RETURN;
                ELSE
                    jretv := this.f_EVAL_BODY_INCLUDE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("No Such Payment Processing Command")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71139;
BEGIN
        jtbrk_N71139 := FALSE; jtcont_N71139 := FALSE; jres_N71139 := NIL;
        jtry_N71139(); jres_N71139 := jr_takeExc();
        IF jres_N71139 # NIL THEN
            jexc_N71139 := jr_excObj(jres_N71139);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N71139) THEN
                l_e := jexc_N71139;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN PaymentProcessTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71139);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

