(* Generated Code Do Not Modify *)
(*jpackage views.admin.payment.gateway*)

(*jclass PaymentGatewayComponent extends HttpStoreComponentView*)
TYPE
  PaymentGatewayComponent* = POINTER TO PaymentGatewayComponentDesc;
  PaymentGatewayComponentDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_paymentGatewayInterface*: Object;
  END;
VAR
  PaymentGatewayComponent__sinit: BOOLEAN;
PROCEDURE PaymentGatewayComponent__clinit*();
BEGIN
    IF PaymentGatewayComponent__sinit THEN RETURN END;
    PaymentGatewayComponent__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayComponent__clinit;
PROCEDURE PaymentGatewayComponent__initFields*(this: PaymentGatewayComponent);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayComponent__initFields;
PROCEDURE PaymentGatewayComponent__init_2__pOO*(this: PaymentGatewayComponent; l_transformInfoInterface: Object; l_paymentGatewayInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayComponent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paymentGatewayInterface := l_paymentGatewayInterface;
END PaymentGatewayComponent__init_2__pOO;
PROCEDURE PaymentGatewayComponent__new_2__pOO*(l_transformInfoInterface: Object; l_paymentGatewayInterface: Object): Object;
  VAR this: PaymentGatewayComponent;
BEGIN
    PaymentGatewayComponent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayComponent__init_2__pOO(this, l_transformInfoInterface, l_paymentGatewayInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayComponent__new_2__pOO;
PROCEDURE (VAR this: PaymentGatewayComponentDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
  VAR
    l_paymentType: Object;
    l_paymentGatewayDomNodeFactoryInterface: Object;
    l_domNodeInterface: Object;
BEGIN
        l_paymentType := jm_get_1__hT__cBasicPaymentTypeUtil(BasicPaymentTypeUtil__s_getInstance_0__h(), jm_getName_0__h__cPaymentGatewayInterface(this.f_paymentGatewayInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_paymentGatewayDomNodeFactoryInterface := jm_getPaymentGatewayDomNodeFactoryInterface_0__h__cBasicPaymentType(l_paymentType);
        IF jr_exc # NIL THEN RETURN END;
        l_domNodeInterface := jcast_DomNodeInterface(jm_getInstance_1__hO__cPaymentGatewayDomNodeFactoryInterface(l_paymentGatewayDomNodeFactoryInterface, this.f_paymentGatewayInterface));
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayComponent__u_addDomNodeInterface_1__hO(this.jself, l_domNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: PaymentGatewayComponentDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N71003: Object;
    jexc_N71003: Object;
    jtbrk_N71003: BOOLEAN;
    jtcont_N71003: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71003();
  BEGIN
            PaymentGatewayComponent__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := PaymentGatewayComponent__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N71003;
BEGIN
        jtbrk_N71003 := FALSE; jtcont_N71003 := FALSE; jres_N71003 := NIL;
        jtry_N71003(); jres_N71003 := jr_takeExc();
        IF jres_N71003 # NIL THEN
            jexc_N71003 := jr_excObj(jres_N71003);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71003) THEN
                l_e := jexc_N71003;
            l_error := jr_str("Failed to view payment gateway");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71003);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

