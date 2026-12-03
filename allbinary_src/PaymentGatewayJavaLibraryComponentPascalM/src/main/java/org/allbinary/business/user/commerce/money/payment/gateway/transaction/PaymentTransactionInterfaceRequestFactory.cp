(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway.transaction*)

(*jclass PaymentTransactionInterfaceRequestFactory extends Object*)
TYPE
  PaymentTransactionInterfaceRequestFactory* = POINTER TO PaymentTransactionInterfaceRequestFactoryDesc;
  PaymentTransactionInterfaceRequestFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  PaymentTransactionInterfaceRequestFactory__sinit: BOOLEAN;
  PaymentTransactionInterfaceRequestFactory__sv_instance*: Object;
PROCEDURE PaymentTransactionInterfaceRequestFactory__sget_instance*(): Object; BEGIN PaymentTransactionInterfaceRequestFactory__clinit(); RETURN PaymentTransactionInterfaceRequestFactory__sv_instance END PaymentTransactionInterfaceRequestFactory__sget_instance;
PROCEDURE PaymentTransactionInterfaceRequestFactory__sset_instance*(v: Object): Object; BEGIN PaymentTransactionInterfaceRequestFactory__clinit(); PaymentTransactionInterfaceRequestFactory__sv_instance := v; RETURN v END PaymentTransactionInterfaceRequestFactory__sset_instance;
PROCEDURE PaymentTransactionInterfaceRequestFactory__clinit*();
BEGIN
    IF PaymentTransactionInterfaceRequestFactory__sinit THEN RETURN END;
    PaymentTransactionInterfaceRequestFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionInterfaceRequestFactory__sv_instance := PaymentTransactionInterfaceRequestFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionInterfaceRequestFactory__clinit;
PROCEDURE PaymentTransactionInterfaceRequestFactory__initFields*(this: PaymentTransactionInterfaceRequestFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionInterfaceRequestFactory__initFields;
PROCEDURE PaymentTransactionInterfaceRequestFactory__s_getInstance_0__p*(): Object;
BEGIN
    PaymentTransactionInterfaceRequestFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PaymentTransactionInterfaceRequestFactory__sget_instance();
    RETURN NIL;
END PaymentTransactionInterfaceRequestFactory__s_getInstance_0__p;
PROCEDURE PaymentTransactionInterfaceRequestFactory__init_0__p*(this: PaymentTransactionInterfaceRequestFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionInterfaceRequestFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionInterfaceRequestFactory__init_0__p;
PROCEDURE PaymentTransactionInterfaceRequestFactory__new_0__p*(): Object;
  VAR this: PaymentTransactionInterfaceRequestFactory;
BEGIN
    PaymentTransactionInterfaceRequestFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTransactionInterfaceRequestFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTransactionInterfaceRequestFactory__new_0__p;
PROCEDURE (VAR this: PaymentTransactionInterfaceRequestFactoryDesc) m_getInstance_1__pO_rO*(l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_httpTransformInfoInterface: Object;
    l_pageContext: Object;
    l_httpServletRequest: Object;
    l_command: Object;
    l_propertiesHashMap: Object;
    l_weblisketSession: Object;
    l_storeFrontInterface: Object;
    l_order: Object;
    l_orderId: Object;
    l_orderHistoryEntityInterface: Object;
    l_orderReview: Object;
    l_orderPaymentInfo: Object;
    l_paymentTransactionInterface: Object;
    l_e: Object;
    jres_N76870: Object;
    jexc_N76870: Object;
    jtbrk_N76870: BOOLEAN;
    jtcont_N76870: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76870();
  BEGIN
            l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_pageContext := jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_httpServletRequest := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
            IF jr_exc # NIL THEN RETURN END;
            l_command := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, GLOBALS2__sget_ADMINCOMMAND());
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_command # NIL) & (jm_compareTo_1__hT__cString(l_command, GLOBALS2__sget_AUTHORIZEFORMEVALBODYONERROR()) = 0)) THEN
                jretv := PaymentTransactionInterfaceRequestFactory__u_generateFromTestData_1__hO(this.jself, l_transformInfoInterface); jret := TRUE; RETURN;
            ELSE
                l_propertiesHashMap := jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_weblisketSession := WeblisketSession__new_2__hOO(l_propertiesHashMap, l_pageContext);
                IF jr_exc # NIL THEN RETURN END;
                l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(l_weblisketSession));
                IF jr_exc # NIL THEN RETURN END;
                l_order := jm_getOrder_0__h__cWeblisketSession(l_weblisketSession);
                IF jr_exc # NIL THEN RETURN END;
                l_orderId := jm_getId_0__h__cOrderInterface(l_order);
                IF jr_exc # NIL THEN RETURN END;
                l_orderHistoryEntityInterface := OrderHistoryEntityFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_orderReview := jm_getOrder_1__hT__cOrderHistoryEntityInterface(l_orderHistoryEntityInterface, l_orderId);
                IF jr_exc # NIL THEN RETURN END;
                l_orderPaymentInfo := jm_getPaymentInfo_0__h__cOrderHistory(l_orderReview);
                IF jr_exc # NIL THEN RETURN END;
                jm_setTransactionType_1__hT__cPayment(l_orderPaymentInfo, jm_toString_0__h__cTransactionType(jgetf_SALE__cTransactionTypeFactory(TransactionTypeFactory__s_getInstance_0__h())));
                IF jr_exc # NIL THEN RETURN END;
                jm_setTenderType_1__hT__cPayment(l_orderPaymentInfo, jm_toString_0__h__cTenderType(jgetf_CREDITCARD__cTenderTypeFactory(TenderTypeFactory__s_getInstance_0__h())));
                IF jr_exc # NIL THEN RETURN END;
                jm_setPaymentInfo_1__hO__cOrderHistory(l_orderReview, l_orderPaymentInfo);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_getId_0__h__cOrderHistory(l_orderReview), this.jself, jr_str("getPaymentTransactionInterface()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_paymentTransactionInterface := jm_getInstance_1__hO__cPaymentTransactionInterfaceFactory(PaymentTransactionInterfaceFactory__s_getInstance_0__h(), l_orderReview);
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_paymentTransactionInterface; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76870;
BEGIN
        jtbrk_N76870 := FALSE; jtcont_N76870 := FALSE; jres_N76870 := NIL;
        jtry_N76870(); jres_N76870 := jr_takeExc();
        IF jres_N76870 # NIL THEN
            jexc_N76870 := jr_excObj(jres_N76870);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76870) THEN
                l_e := jexc_N76870;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENTERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getPaymentTransactionInterface()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N76870);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE (VAR this: PaymentTransactionInterfaceRequestFactoryDesc) m_generateFromTestData_1__pO_rO*(l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_httpTransformInfoInterface: Object;
    l_propertiesHashMap: Object;
    l_pageContext: Object;
    l_weblisketSession: Object;
    l_storeFrontInterface: Object;
    l_httpServletRequest: Object;
    l_gatewayName: Object;
    l_transactionType: Object;
    l_tenderType: Object;
    l_payment: Object;
    l_orderReview: Object;
    l_orderId: Object;
    l_account: Object;
    l_expirationDate: Object;
    l_checkNumber: Object;
    l_driversLicense: Object;
    l_magneticInkCheckReader: Object;
    l_aba: Object;
    l_accountType: Object;
    l_name: Object;
    l_street: Object;
    l_city: Object;
    l_state: Object;
    l_zip: Object;
    l_streetAddress: Object;
    l_email: Object;
    l_amount: Object;
    l_paymentTransactionInterface: Object;
    l_e: Object;
    jres_N78146: Object;
    jexc_N78146: Object;
    jtbrk_N78146: BOOLEAN;
    jtcont_N78146: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78146();
  BEGIN
            l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_propertiesHashMap := jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_pageContext := jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_weblisketSession := WeblisketSession__new_2__hOO(l_propertiesHashMap, l_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(l_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            l_httpServletRequest := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
            IF jr_exc # NIL THEN RETURN END;
            l_gatewayName := jcast_String(jm_getPaymentMethod_0__h__cWeblisketSession(l_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_gatewayName) THEN
                l_gatewayName := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_transactionType := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, PaymentData__sget_TRANSACTIONTYPE());
            IF jr_exc # NIL THEN RETURN END;
            l_tenderType := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, PaymentData__sget_TENDERTYPE());
            IF jr_exc # NIL THEN RETURN END;
            l_payment := Payment__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setTransactionType_1__hT__cPayment(l_payment, l_transactionType);
            IF jr_exc # NIL THEN RETURN END;
            jm_setTenderType_1__hT__cPayment(l_payment, l_tenderType);
            IF jr_exc # NIL THEN RETURN END;
            l_orderReview := OrderHistory__new_1__hO(Basket__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setStoreName_1__hT__cOrderHistory(l_orderReview, jm_getName_0__h__cStoreFrontInterface(l_storeFrontInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_setPaymentMethod_1__hT__cOrderHistory(l_orderReview, l_gatewayName);
            IF jr_exc # NIL THEN RETURN END;
            jm_setUserName_1__hT__cOrderHistory(l_orderReview, jr_str("testing"));
            IF jr_exc # NIL THEN RETURN END;
            l_orderId := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("orderNumber"));
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_orderId = NIL) OR (jm_compareTo_1__hT__cString(l_orderId, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) = 0)) THEN
                l_orderId := jm_getNext_0__h__cOrderIdGenerator(OrderIdGenerator__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_setId_1__hT__cOrderHistory(l_orderReview, l_orderId);
                IF jr_exc # NIL THEN RETURN END;
                l_account := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("account"));
                IF jr_exc # NIL THEN RETURN END;
                l_expirationDate := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("expirationDate"));
                IF jr_exc # NIL THEN RETURN END;
                l_checkNumber := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("checkNumber"));
                IF jr_exc # NIL THEN RETURN END;
                l_driversLicense := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("driversLicense"));
                IF jr_exc # NIL THEN RETURN END;
                l_magneticInkCheckReader := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("magneticInkCheckReader"));
                IF jr_exc # NIL THEN RETURN END;
                l_aba := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("aba"));
                IF jr_exc # NIL THEN RETURN END;
                l_accountType := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("accountType"));
                IF jr_exc # NIL THEN RETURN END;
                l_name := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("name"));
                IF jr_exc # NIL THEN RETURN END;
                jm_setName_1__hT__cPayment(l_payment, l_name);
                IF jr_exc # NIL THEN RETURN END;
                jm_setNumber_1__hT__cPayment(l_payment, l_account);
                IF jr_exc # NIL THEN RETURN END;
                jm_setExpiration_1__hT__cPayment(l_payment, l_expirationDate);
                IF jr_exc # NIL THEN RETURN END;
                jm_setCheckNumber_1__hT__cPayment(l_payment, l_checkNumber);
                IF jr_exc # NIL THEN RETURN END;
                jm_setDriversLicense_1__hT__cPayment(l_payment, l_driversLicense);
                IF jr_exc # NIL THEN RETURN END;
                jm_setMagneticInkCheckReader_1__hT__cPayment(l_payment, l_magneticInkCheckReader);
                IF jr_exc # NIL THEN RETURN END;
                jm_setAba_1__hT__cPayment(l_payment, l_aba);
                IF jr_exc # NIL THEN RETURN END;
                jm_setAccountType_1__hT__cPayment(l_payment, l_accountType);
                IF jr_exc # NIL THEN RETURN END;
                l_street := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("street"));
                IF jr_exc # NIL THEN RETURN END;
                l_city := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("city"));
                IF jr_exc # NIL THEN RETURN END;
                l_state := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("state"));
                IF jr_exc # NIL THEN RETURN END;
                l_zip := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("zip"));
                IF jr_exc # NIL THEN RETURN END;
                l_streetAddress := StreetAddress__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_setName_1__hT__cStreetAddress(l_streetAddress, l_name);
                IF jr_exc # NIL THEN RETURN END;
                jm_setStreet_1__hT__cStreetAddress(l_streetAddress, l_street);
                IF jr_exc # NIL THEN RETURN END;
                jm_setCity_1__hT__cStreetAddress(l_streetAddress, l_city);
                IF jr_exc # NIL THEN RETURN END;
                jm_setState_1__hT__cStreetAddress(l_streetAddress, l_state);
                IF jr_exc # NIL THEN RETURN END;
                jm_setCode_1__hT__cStreetAddress(l_streetAddress, l_zip);
                IF jr_exc # NIL THEN RETURN END;
                l_email := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("email"));
                IF jr_exc # NIL THEN RETURN END;
                l_amount := jm_getParameter_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("amount"));
                IF jr_exc # NIL THEN RETURN END;
                jm_setTotal_1__hO__cOrderHistory(l_orderReview, Money__new_1__hT(l_amount));
                IF jr_exc # NIL THEN RETURN END;
                jm_setBillingAddress_1__hO__cOrderHistory(l_orderReview, l_streetAddress);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_setId_1__hT__cOrderHistory(l_orderReview, l_orderId);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setPaymentInfo_1__hO__cOrderHistory(l_orderReview, l_payment);
            IF jr_exc # NIL THEN RETURN END;
            l_paymentTransactionInterface := jm_getInstance_1__hO__cPaymentTransactionInterfaceFactory(PaymentTransactionInterfaceFactory__s_getInstance_0__h(), l_orderReview);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_paymentTransactionInterface; jret := TRUE; RETURN;
  END jtry_N78146;
BEGIN
        jtbrk_N78146 := FALSE; jtcont_N78146 := FALSE; jres_N78146 := NIL;
        jtry_N78146(); jres_N78146 := jr_takeExc();
        IF jres_N78146 # NIL THEN
            jexc_N78146 := jr_excObj(jres_N78146);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78146) THEN
                l_e := jexc_N78146;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENTERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generatePaymentTransactionInterfaceFromTestData()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N78146);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_generateFromTestData_1__pO_rO;

