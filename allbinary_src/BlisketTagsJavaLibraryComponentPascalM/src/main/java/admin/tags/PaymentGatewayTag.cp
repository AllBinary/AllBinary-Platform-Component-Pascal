(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass PaymentGatewayTag extends TableTag*)
TYPE
  PaymentGatewayTag* = POINTER TO PaymentGatewayTagDesc;
  PaymentGatewayTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentGatewayTag__sinit: BOOLEAN;
PROCEDURE PaymentGatewayTag__clinit*();
BEGIN
    IF PaymentGatewayTag__sinit THEN RETURN END;
    PaymentGatewayTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayTag__clinit;
PROCEDURE PaymentGatewayTag__initFields*(this: PaymentGatewayTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayTag__initFields;
PROCEDURE PaymentGatewayTag__init_0__p*(this: PaymentGatewayTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayTag__u_setTagHelperFactory_1__hO(this, PaymentGatewayHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayTag__u_setTagRequestHelperFactory_1__hO(this, PaymentGatewayHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayTag__init_0__p;
PROCEDURE PaymentGatewayTag__new_0__p*(): Object;
  VAR this: PaymentGatewayTag;
BEGIN
    PaymentGatewayTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayTag__new_0__p;
PROCEDURE (VAR this: PaymentGatewayTagDesc) m_process_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N70547: Object;
    jexc_N70547: Object;
    jtbrk_N70547: BOOLEAN;
    jtcont_N70547: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70547();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cPaymentGatewayHelperFactory(PaymentGatewayHelperFactory__new_0__h(), PaymentGatewayTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_PROCESS__cCommonStrings(PaymentGatewayTag__uget_commonStrings(this.jself)), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70547;
BEGIN
        jtbrk_N70547 := FALSE; jtcont_N70547 := FALSE; jres_N70547 := NIL;
        jtry_N70547(); jres_N70547 := jr_takeExc();
        IF jres_N70547 # NIL THEN
            jexc_N70547 := jr_excObj(jres_N70547);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70547) THEN
                l_e := jexc_N70547;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("LicensingException"), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70547) THEN
                l_e := jexc_N70547;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70547);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_process_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_output: Object;
    l_e: Object;
    jres_N71148: Object;
    jexc_N71148: Object;
    jtbrk_N71148: BOOLEAN;
    jtcont_N71148: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71148();
  BEGIN
            IF PaymentGatewayTag__u_isEnabled_0__h(this.jself) THEN
                IF (((jm_compareTo_1__hT__cString(PaymentGatewayTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_AUTHORIZEORDEREVALBODYONERROR()) = 0) OR (jm_compareTo_1__hT__cString(PaymentGatewayTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_AUTHORIZEORDERANDEVALBODY()) = 0)) OR (jm_compareTo_1__hT__cString(PaymentGatewayTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_AUTHORIZEFORMEVALBODYONERROR()) = 0)) THEN
                    l_output := PaymentGatewayTag__u_process_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    IF TRUE THEN
                        jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF (jm_compareTo_1__hT__cString(PaymentGatewayTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_AUTHORIZEORDEREVALBODYONERROR()) = 0) THEN
                        jretv := this.f_SKIP_BODY; jret := TRUE; RETURN;
                    ELSE
                        jretv := this.f_EVAL_BODY_INCLUDE; jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jretv := PaymentGatewayTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := PaymentGatewayTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N71148;
BEGIN
        jtbrk_N71148 := FALSE; jtcont_N71148 := FALSE; jres_N71148 := NIL;
        jtry_N71148(); jres_N71148 := jr_takeExc();
        IF jres_N71148 # NIL THEN
            jexc_N71148 := jr_excObj(jres_N71148);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N71148) THEN
                l_e := jexc_N71148;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN PaymentGatewayTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71148);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

