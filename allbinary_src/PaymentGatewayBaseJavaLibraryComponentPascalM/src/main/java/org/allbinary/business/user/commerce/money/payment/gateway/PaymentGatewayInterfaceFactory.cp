(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway*)

(*jclass PaymentGatewayInterfaceFactory extends Object implements PaymentGatewayInterfaceFactoryInterface*)
TYPE
  PaymentGatewayInterfaceFactory* = POINTER TO PaymentGatewayInterfaceFactoryDesc;
  PaymentGatewayInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentGatewayInterfaceFactory__sinit: BOOLEAN;
PROCEDURE PaymentGatewayInterfaceFactory__clinit*();
BEGIN
    IF PaymentGatewayInterfaceFactory__sinit THEN RETURN END;
    PaymentGatewayInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayInterfaceFactory__clinit;
PROCEDURE PaymentGatewayInterfaceFactory__initFields*(this: PaymentGatewayInterfaceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayInterfaceFactory__initFields;
PROCEDURE PaymentGatewayInterfaceFactory__init_0__p*(this: PaymentGatewayInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayInterfaceFactory__init_0__p;
PROCEDURE PaymentGatewayInterfaceFactory__new_0__p*(): Object;
  VAR this: PaymentGatewayInterfaceFactory;
BEGIN
    PaymentGatewayInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayInterfaceFactory__new_0__p;
PROCEDURE (VAR this: PaymentGatewayInterfaceFactoryDesc) m_getInstance_1__pO_rO*(l_httpServletRequest: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N72333: Object;
    jexc_N72333: Object;
    jtbrk_N72333: BOOLEAN;
    jtcont_N72333: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72333();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Getting"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := PaymentGatewayInterfaceFactory__u_getInstance_1__hO(this.jself, jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(l_httpServletRequest))); jret := TRUE; RETURN;
  END jtry_N72333;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72333 := FALSE; jtcont_N72333 := FALSE; jres_N72333 := NIL;
        jtry_N72333(); jres_N72333 := jr_takeExc();
        IF jres_N72333 # NIL THEN
            jexc_N72333 := jr_excObj(jres_N72333);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72333) THEN
                l_e := jexc_N72333;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENTERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getInstance(HttpServletRequest)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72333);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE (VAR this: PaymentGatewayInterfaceFactoryDesc) m_getInstance_1__pO_rO*(l_paymentType: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), jm_getName_0__h__cBasicPaymentType(l_paymentType));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PaymentGatewayInterfaceFactory__u_getInstance_1__hO(this.jself, l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE (VAR this: PaymentGatewayInterfaceFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_gatewayName: Object;
    l_paymentType: Object;
    l_paymentGatewayInterfaceFactoryInterface: Object;
    l_e: Object;
    jres_N72978: Object;
    jexc_N72978: Object;
    jtbrk_N72978: BOOLEAN;
    jtcont_N72978: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72978();
  BEGIN
            l_gatewayName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME())));
            IF jr_exc # NIL THEN RETURN END;
            l_paymentType := jm_get_1__hT__cBasicPaymentTypeUtil(BasicPaymentTypeUtil__s_getInstance_0__h(), l_gatewayName);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Getting PaymentGatewayInterface for PaymentType: "), jm_getName_0__h__cBasicPaymentType(l_paymentType)), jr_str(" with: ")), jr_strO(l_hashMap)), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_paymentGatewayInterfaceFactoryInterface := jm_getPaymentGatewayInterfaceFactoryInterface_0__h__cBasicPaymentType(l_paymentType);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getInstance_1__hO__cPaymentGatewayInterfaceFactoryInterface(l_paymentGatewayInterfaceFactoryInterface, l_hashMap); jret := TRUE; RETURN;
  END jtry_N72978;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72978 := FALSE; jtcont_N72978 := FALSE; jres_N72978 := NIL;
        jtry_N72978(); jres_N72978 := jr_takeExc();
        IF jres_N72978 # NIL THEN
            jexc_N72978 := jr_excObj(jres_N72978);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72978) THEN
                l_e := jexc_N72978;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENTERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72978);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pO_rO;

