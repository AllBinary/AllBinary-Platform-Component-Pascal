(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway.processor*)

(*jclass PaymentProcessorInterfaceFactory extends Object*)
TYPE
  PaymentProcessorInterfaceFactory* = POINTER TO PaymentProcessorInterfaceFactoryDesc;
  PaymentProcessorInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentProcessorInterfaceFactory__sinit: BOOLEAN;
  PaymentProcessorInterfaceFactory__sv_instance*: Object;
PROCEDURE PaymentProcessorInterfaceFactory__sget_instance*(): Object; BEGIN PaymentProcessorInterfaceFactory__clinit(); RETURN PaymentProcessorInterfaceFactory__sv_instance END PaymentProcessorInterfaceFactory__sget_instance;
PROCEDURE PaymentProcessorInterfaceFactory__sset_instance*(v: Object): Object; BEGIN PaymentProcessorInterfaceFactory__clinit(); PaymentProcessorInterfaceFactory__sv_instance := v; RETURN v END PaymentProcessorInterfaceFactory__sset_instance;
PROCEDURE PaymentProcessorInterfaceFactory__clinit*();
BEGIN
    IF PaymentProcessorInterfaceFactory__sinit THEN RETURN END;
    PaymentProcessorInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentProcessorInterfaceFactory__sv_instance := PaymentProcessorInterfaceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessorInterfaceFactory__clinit;
PROCEDURE PaymentProcessorInterfaceFactory__initFields*(this: PaymentProcessorInterfaceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessorInterfaceFactory__initFields;
PROCEDURE PaymentProcessorInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    PaymentProcessorInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PaymentProcessorInterfaceFactory__sget_instance();
    RETURN NIL;
END PaymentProcessorInterfaceFactory__s_getInstance_0__p;
PROCEDURE PaymentProcessorInterfaceFactory__init_0__p*(this: PaymentProcessorInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentProcessorInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessorInterfaceFactory__init_0__p;
PROCEDURE PaymentProcessorInterfaceFactory__new_0__p*(): Object;
  VAR this: PaymentProcessorInterfaceFactory;
BEGIN
    PaymentProcessorInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentProcessorInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentProcessorInterfaceFactory__new_0__p;
PROCEDURE (VAR this: PaymentProcessorInterfaceFactoryDesc) m_getInstance_1__pO_rO*(l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_paymentTransactionInterface: Object;
    l_gatewayName: Object;
    l_paymentType: Object;
    l_paymentProcessorInterfaceFactoryInterface: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71006: Object;
    jexc_N71006: Object;
    jtbrk_N71006: BOOLEAN;
    jtcont_N71006: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71006();
  BEGIN
            l_paymentTransactionInterface := jm_getInstance_1__hO__cPaymentTransactionInterfaceRequestFactory(PaymentTransactionInterfaceRequestFactory__s_getInstance_0__h(), l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_gatewayName := jm_getPaymentMethod_0__h__cOrderHistory(jm_getOrderHistory_0__h__cPaymentTransactionInterface(l_paymentTransactionInterface));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_gatewayName)) THEN
                l_paymentType := jm_get_1__hT__cPaymentTypeUtil(PaymentTypeUtil__s_getInstance_0__h(), l_gatewayName);
                IF jr_exc # NIL THEN RETURN END;
                l_paymentProcessorInterfaceFactoryInterface := jm_getPaymentProcessorInterfaceFactoryInterface_0__h__cPaymentType(l_paymentType);
                IF jr_exc # NIL THEN RETURN END;
                jretv := jcast_PaymentProcessorInterface(jm_getInstance_2__hOO__cPaymentProcessorInterfaceFactoryInterface(l_paymentProcessorInterfaceFactoryInterface, l_transformInfoInterface, l_paymentTransactionInterface)); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Error Getting PaymentProcessorInterface")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71006;
BEGIN
        jtbrk_N71006 := FALSE; jtcont_N71006 := FALSE; jres_N71006 := NIL;
        jtry_N71006(); jres_N71006 := jr_takeExc();
        IF jres_N71006 # NIL THEN
            jexc_N71006 := jr_excObj(jres_N71006);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71006) THEN
                l_e := jexc_N71006;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENTERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71006);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pO_rO;

