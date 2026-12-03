(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderHelper extends TagHelper*)
TYPE
  OrderHelper* = POINTER TO OrderHelperDesc;
  OrderHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_weblisketSession*: Object;
    f_storeFrontInterface*: Object;
    f_propertiesHashMap*: Object;
    f_pageContext*: Object;
    f_request*: Object;
  END;
VAR
  OrderHelper__sinit: BOOLEAN;
PROCEDURE OrderHelper__clinit*();
BEGIN
    IF OrderHelper__sinit THEN RETURN END;
    OrderHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHelper__clinit;
PROCEDURE OrderHelper__initFields*(this: OrderHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderHelper__initFields;
PROCEDURE OrderHelper__init_2__pOO*(this: OrderHelper; l_propertiesHashMap: Object; l_pageContext: Object);
  VAR
    l_storeName: Object;
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_propertiesHashMap := l_propertiesHashMap;
        this.f_pageContext := l_pageContext;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        l_storeName := jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_storeName)) THEN
            this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(this.f_propertiesHashMap, this.f_pageContext);
        IF jr_exc # NIL THEN RETURN END;
END OrderHelper__init_2__pOO;
PROCEDURE OrderHelper__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: OrderHelper;
BEGIN
    OrderHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHelper__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHelper__new_2__pOO;
PROCEDURE (VAR this: OrderHelperDesc) m_setPaymentGateway_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayBoolean: Object;
    l_orderInterface: Object;
    l_requestPaymentGateway: Object;
    l_paymentGatewayEntityInterface: Object;
    l_paymentTypeVector: Object;
    l_paymentType: Object;
    l_paymentGatewayInterface: Object;
    l_paymentGateway: Object;
    l_stringBuffer: Object;
    l_ex: Object;
    l_e: Object;
    jres_N76565: Object;
    jexc_N76565: Object;
    jtbrk_N76565: BOOLEAN;
    jtcont_N76565: BOOLEAN;
    jres_N77779: Object;
    jexc_N77779: Object;
    jtbrk_N77779: BOOLEAN;
    jtcont_N77779: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N76565();
  PROCEDURE ^ jtry_N77779();
  PROCEDURE jtry_N76565();
  BEGIN
            l_paymentGatewayBoolean := FALSE;
            l_orderInterface := jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            l_requestPaymentGateway := jcast_String(jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME())));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_requestPaymentGateway)) THEN
                jm_setPaymentMethod_1__hT__cWeblisketSession(this.f_weblisketSession, l_requestPaymentGateway);
                IF jr_exc # NIL THEN RETURN END;
                jm_setPaymentMethod_1__hT__cOrderInterface(l_orderInterface, l_requestPaymentGateway);
                IF jr_exc # NIL THEN RETURN END;
                l_paymentGatewayBoolean := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_paymentGatewayEntityInterface := jcast_PaymentGatewayEntity(PaymentGatewayEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_paymentTypeVector := jm_findPaymentTypeVectorByStore_1__hT__cPaymentGatewayEntity(l_paymentGatewayEntityInterface, jm_getStoreName_0__h__cWeblisketSession(this.f_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayList(l_paymentTypeVector) = 1) THEN
                l_paymentType := jcast_BasicPaymentType(jm_get_1__hI__cBasicArrayList(l_paymentTypeVector, 0));
                IF jr_exc # NIL THEN RETURN END;
                l_paymentGatewayInterface := jcast_PaymentGatewayInterface(jm_getPaymentGatewayInterface_2__hTO__cPaymentGatewayEntity(l_paymentGatewayEntityInterface, jm_getStoreName_0__h__cWeblisketSession(this.f_weblisketSession), l_paymentType));
                IF jr_exc # NIL THEN RETURN END;
                l_paymentGateway := jm_getName_0__h__cPaymentGatewayInterface(l_paymentGatewayInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_setPaymentMethod_1__hT__cWeblisketSession(this.f_weblisketSession, l_paymentGateway);
                IF jr_exc # NIL THEN RETURN END;
                jm_setPaymentMethod_1__hT__cOrderInterface(l_orderInterface, l_paymentGateway);
                IF jr_exc # NIL THEN RETURN END;
                l_paymentGatewayBoolean := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Successfully set PaymentGateway Order: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getId_0__h__cOrderInterface(l_orderInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPaymentMethod_0__h__cOrderInterface(l_orderInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("setPaymentGateway()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_paymentGatewayBoolean; jret := TRUE; RETURN;
  END jtry_N76565;
  PROCEDURE jtry_N77779();
  BEGIN
                    l_orderInterface := jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_orderInterface # NIL) THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getId_0__h__cOrderInterface(l_orderInterface));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPaymentMethod_0__h__cOrderInterface(l_orderInterface));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N77779;
BEGIN
        jtbrk_N76565 := FALSE; jtcont_N76565 := FALSE; jres_N76565 := NIL;
        jtry_N76565(); jres_N76565 := jr_takeExc();
        IF jres_N76565 # NIL THEN
            jexc_N76565 := jr_excObj(jres_N76565);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76565) THEN
                l_e := jexc_N76565;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Failed to set PaymentGateway for Order: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jtbrk_N77779 := FALSE; jtcont_N77779 := FALSE; jres_N77779 := NIL;
                jtry_N77779(); jres_N77779 := jr_takeExc();
                IF jres_N77779 # NIL THEN
                    jexc_N77779 := jr_excObj(jres_N77779);
                    IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77779) THEN
                        l_ex := jexc_N77779;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Exception Getting"));
                    IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                        jr_throw(jres_N77779);
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("setPaymentGateway()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76565);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setPaymentGateway_0__p_rO;
PROCEDURE (VAR this: OrderHelperDesc) m_process_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_order: Object;
    l_result: Object;
    l_stringBuffer: Object;
    l_ex: Object;
    l_error: Object;
    l_e: Object;
    jres_N78158: Object;
    jexc_N78158: Object;
    jtbrk_N78158: BOOLEAN;
    jtcont_N78158: BOOLEAN;
    jres_N78560: Object;
    jexc_N78560: Object;
    jtbrk_N78560: BOOLEAN;
    jtcont_N78560: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N78158();
  PROCEDURE ^ jtry_N78560();
  PROCEDURE jtry_N78158();
  BEGIN
            l_order := jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStoreName_1__hT__cOrderInterface(l_order, jm_getName_0__h__cStoreFrontInterface(this.f_storeFrontInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_process_2__hTO__cOrderProcessorUtil(OrderProcessorUtil__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession), jcast_Order(l_order));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Successfully Processed Order: "), l_result), this.jself, jr_str("processOrder()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N78158;
  PROCEDURE jtry_N78560();
  BEGIN
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getId_0__h__cOrderInterface(jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession)));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N78560;
BEGIN
        jtbrk_N78158 := FALSE; jtcont_N78158 := FALSE; jres_N78158 := NIL;
        jtry_N78158(); jres_N78158 := jr_takeExc();
        IF jres_N78158 # NIL THEN
            jexc_N78158 := jr_excObj(jres_N78158);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78158) THEN
                l_e := jexc_N78158;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Failed to Process Order: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N78560 := FALSE; jtcont_N78560 := FALSE; jres_N78560 := NIL;
            jtry_N78560(); jres_N78560 := jr_takeExc();
            IF jres_N78560 # NIL THEN
                jexc_N78560 := jr_excObj(jres_N78560);
                IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78560) THEN
                    l_ex := jexc_N78560;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Exception Getting Id"));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                    jr_throw(jres_N78560);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            l_error := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N78158);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_process_0__p_rT;

