(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway.transaction*)

(*jclass PaymentTransactionInterfaceFactory extends Object*)
TYPE
  PaymentTransactionInterfaceFactory* = POINTER TO PaymentTransactionInterfaceFactoryDesc;
  PaymentTransactionInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentTransactionInterfaceFactory__sinit: BOOLEAN;
  PaymentTransactionInterfaceFactory__sv_instance*: Object;
PROCEDURE PaymentTransactionInterfaceFactory__sget_instance*(): Object; BEGIN PaymentTransactionInterfaceFactory__clinit(); RETURN PaymentTransactionInterfaceFactory__sv_instance END PaymentTransactionInterfaceFactory__sget_instance;
PROCEDURE PaymentTransactionInterfaceFactory__sset_instance*(v: Object): Object; BEGIN PaymentTransactionInterfaceFactory__clinit(); PaymentTransactionInterfaceFactory__sv_instance := v; RETURN v END PaymentTransactionInterfaceFactory__sset_instance;
PROCEDURE PaymentTransactionInterfaceFactory__clinit*();
BEGIN
    IF PaymentTransactionInterfaceFactory__sinit THEN RETURN END;
    PaymentTransactionInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionInterfaceFactory__sv_instance := PaymentTransactionInterfaceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionInterfaceFactory__clinit;
PROCEDURE PaymentTransactionInterfaceFactory__initFields*(this: PaymentTransactionInterfaceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionInterfaceFactory__initFields;
PROCEDURE PaymentTransactionInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    PaymentTransactionInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PaymentTransactionInterfaceFactory__sget_instance();
    RETURN NIL;
END PaymentTransactionInterfaceFactory__s_getInstance_0__p;
PROCEDURE PaymentTransactionInterfaceFactory__init_0__p*(this: PaymentTransactionInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionInterfaceFactory__init_0__p;
PROCEDURE PaymentTransactionInterfaceFactory__new_0__p*(): Object;
  VAR this: PaymentTransactionInterfaceFactory;
BEGIN
    PaymentTransactionInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTransactionInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTransactionInterfaceFactory__new_0__p;
PROCEDURE (VAR this: PaymentTransactionInterfaceFactoryDesc) m_getInstance_1__pO_rO*(l_orderReview: Object): Object, EXTENSIBLE;
  VAR
    l_gatewayName: Object;
    l_paymentType: Object;
    l_paymentTransactionInterfaceFactoryInterface: Object;
    l_paymentTransactionInterface: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71003: Object;
    jexc_N71003: Object;
    jtbrk_N71003: BOOLEAN;
    jtcont_N71003: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71003();
  BEGIN
            l_gatewayName := jm_getPaymentMethod_0__h__cOrderHistory(l_orderReview);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gatewayName # NIL) THEN
                l_paymentType := jm_get_1__hT__cPaymentTypeUtil(PaymentTypeUtil__s_getInstance_0__h(), l_gatewayName);
                IF jr_exc # NIL THEN RETURN END;
                l_paymentTransactionInterfaceFactoryInterface := jm_getPaymentTransactionInterfaceFactoryInterface_0__h__cPaymentType(l_paymentType);
                IF jr_exc # NIL THEN RETURN END;
                l_paymentTransactionInterface := jm_getInstance_1__hO__cPaymentTransactionInterfaceFactoryInterface(l_paymentTransactionInterfaceFactoryInterface, l_orderReview);
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_paymentTransactionInterface; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_concat(jr_concat(jr_str("Failed to create PaymentTransactionInterface: "), jr_str("GatewayName is: ")), l_gatewayName)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71003;
BEGIN
        jtbrk_N71003 := FALSE; jtcont_N71003 := FALSE; jres_N71003 := NIL;
        jtry_N71003(); jres_N71003 := jr_takeExc();
        IF jres_N71003 # NIL THEN
            jexc_N71003 := jr_excObj(jres_N71003);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71003) THEN
                l_e := jexc_N71003;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENTERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate test data"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71003);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pO_rO;

