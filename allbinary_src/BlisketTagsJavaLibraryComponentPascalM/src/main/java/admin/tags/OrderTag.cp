(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass OrderTag extends CustomTagSupport*)
TYPE
  OrderTag* = POINTER TO OrderTagDesc;
  OrderTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_logUtil*: Object;
    f_command*: Object;
    f_storeName*: Object;
    f_propertiesHashMap*: Object;
  END;
VAR
  OrderTag__sinit: BOOLEAN;
PROCEDURE OrderTag__clinit*();
BEGIN
    IF OrderTag__sinit THEN RETURN END;
    OrderTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderTag__clinit;
PROCEDURE OrderTag__initFields*(this: OrderTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderTag__initFields;
PROCEDURE OrderTag__init_0__p*(this: OrderTag);
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderTag__init_0__p;
PROCEDURE OrderTag__new_0__p*(): Object;
  VAR this: OrderTag;
BEGIN
    OrderTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderTag__new_0__p;
PROCEDURE (VAR this: OrderTagDesc) m_setCommand_1__pT_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        this.f_command := l_command;
END m_setCommand_1__pT_rV;
PROCEDURE (VAR this: OrderTagDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_value;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: OrderTagDesc) m_process_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N73390: Object;
    jexc_N73390: Object;
    jtbrk_N73390: BOOLEAN;
    jtcont_N73390: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73390();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cOrderHelperFactory(OrderHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_PROCESS__cCommonStrings(OrderTag__uget_commonStrings(this.jself)), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73390;
BEGIN
        jtbrk_N73390 := FALSE; jtcont_N73390 := FALSE; jres_N73390 := NIL;
        jtry_N73390(); jres_N73390 := jr_takeExc();
        IF jres_N73390 # NIL THEN
            jexc_N73390 := jr_excObj(jres_N73390);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N73390) THEN
                l_e := jexc_N73390;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N73390) THEN
                l_e := jexc_N73390;
            l_error := jr_str("Failed to Process Order: ");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73390);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_process_0__p_rT;
PROCEDURE (VAR this: OrderTagDesc) m_setPaymentGateway_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N73954: Object;
    jexc_N73954: Object;
    jtbrk_N73954: BOOLEAN;
    jtcont_N73954: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73954();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cOrderHelperFactory(OrderHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("setPaymentGateway"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73954;
BEGIN
        jtbrk_N73954 := FALSE; jtcont_N73954 := FALSE; jres_N73954 := NIL;
        jtry_N73954(); jres_N73954 := jr_takeExc();
        IF jres_N73954 # NIL THEN
            jexc_N73954 := jr_excObj(jres_N73954);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N73954) THEN
                l_e := jexc_N73954;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N73954) THEN
                l_e := jexc_N73954;
            l_error := jr_str("Failed to setPaymentGateway for Order");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setPaymentGateway()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73954);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setPaymentGateway_0__p_rO;
PROCEDURE (VAR this: OrderTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N74499: Object;
    jexc_N74499: Object;
    jtbrk_N74499: BOOLEAN;
    jtcont_N74499: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N74499();
  BEGIN
            IF (this.f_command # NIL) THEN
                this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(this.f_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), this.f_storeName);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_PROCESS()) = 0) THEN
                    OrderTag__u_process_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(this.f_command, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME())) = 0) THEN
                    IF (OrderTag__u_setPaymentGateway_0__h(this.jself) = TRUE) THEN
                        jretv := TagSupport__sget_EVAL_BODY_INCLUDE(); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TagSupport__sget_SKIP_BODY(); jret := TRUE; RETURN;
  END jtry_N74499;
BEGIN
        jtbrk_N74499 := FALSE; jtcont_N74499 := FALSE; jres_N74499 := NIL;
        jtry_N74499(); jres_N74499 := jr_takeExc();
        IF jres_N74499 # NIL THEN
            jexc_N74499 := jr_excObj(jres_N74499);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N74499) THEN
                l_e := jexc_N74499;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN OrderTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N74499) THEN
                l_e := jexc_N74499;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN OrderTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N74499);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

