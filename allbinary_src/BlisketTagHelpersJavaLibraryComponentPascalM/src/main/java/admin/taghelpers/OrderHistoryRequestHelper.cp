(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderHistoryRequestHelper extends TagHelper*)
TYPE
  OrderHistoryRequestHelper* = POINTER TO OrderHistoryRequestHelperDesc;
  OrderHistoryRequestHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_request*: Object;
    f_id*: Object;
    f_groupId*: Object;
    f_status*: Object;
  END;
VAR
  OrderHistoryRequestHelper__sinit: BOOLEAN;
PROCEDURE OrderHistoryRequestHelper__clinit*();
BEGIN
    IF OrderHistoryRequestHelper__sinit THEN RETURN END;
    OrderHistoryRequestHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryRequestHelper__clinit;
PROCEDURE OrderHistoryRequestHelper__initFields*(this: OrderHistoryRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryRequestHelper__initFields;
PROCEDURE OrderHistoryRequestHelper__init_2__pOO*(this: OrderHistoryRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistoryRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END OrderHistoryRequestHelper__init_2__pOO;
PROCEDURE OrderHistoryRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: OrderHistoryRequestHelper;
BEGIN
    OrderHistoryRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryRequestHelper__new_2__pOO;
PROCEDURE (VAR this: OrderHistoryRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderData__sget_ID());
        IF jr_exc # NIL THEN RETURN END;
        this.f_groupId := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, ShippingMethodData__sget_GROUP());
        IF jr_exc # NIL THEN RETURN END;
        this.f_status := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_STATUS());
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: OrderHistoryRequestHelperDesc) m_setOrderStatus_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N74419: Object;
    jexc_N74419: Object;
    jtbrk_N74419: BOOLEAN;
    jtcont_N74419: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74419();
  BEGIN
            IF (jm_compareTo_1__hT__cString(this.f_groupId, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h())) # 0) THEN
                IF jm_isEverythingShipped_1__hT__cOrderItemsEntity(OrderItemsEntityFactory__s_getInstance_0__h(), this.f_id) THEN
                    this.f_status := OrderHistoryData__sget_SHIPPED();
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    this.f_status := OrderHistoryData__sget_PARTIALLYSHIPPED();
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_str("Status successfully set to: "), this.f_status);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStatus_2__hTT__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h(), this.f_id, this.f_status);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Success"), this.jself, jr_str("setOrderStatus()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N74419;
BEGIN
        jtbrk_N74419 := FALSE; jtcont_N74419 := FALSE; jres_N74419 := NIL;
        jtry_N74419(); jres_N74419 := jr_takeExc();
        IF jres_N74419 # NIL THEN
            jexc_N74419 := jr_excObj(jres_N74419);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74419) THEN
                l_e := jexc_N74419;
            l_error := jr_str("Failed to set order status");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setOrderStatus()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74419);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setOrderStatus_0__p_rT;
PROCEDURE (VAR this: OrderHistoryRequestHelperDesc) m_setOrderStatus_1__pT_rT*(l_newStatus: Object): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_orderHistory: Object;
    l_error: Object;
    l_e: Object;
    jres_N75065: Object;
    jexc_N75065: Object;
    jtbrk_N75065: BOOLEAN;
    jtcont_N75065: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75065();
  BEGIN
            IF (l_newStatus = NIL) THEN
                l_newStatus := this.f_status;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_str("Status successfully set to: "), l_newStatus);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStatus_2__hTT__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h(), this.f_id, l_newStatus);
            IF jr_exc # NIL THEN RETURN END;
            l_orderHistory := jm_getOrder_1__hT__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h(), this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            jm_process_0__h__cOrderStatusEmail(OrderStatusEmail__new_2__hOO(this.f_abeClientInformation, l_orderHistory));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Success"), this.jself, jr_str("setOrderStatus()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N75065;
BEGIN
        jtbrk_N75065 := FALSE; jtcont_N75065 := FALSE; jres_N75065 := NIL;
        jtry_N75065(); jres_N75065 := jr_takeExc();
        IF jres_N75065 # NIL THEN
            jexc_N75065 := jr_excObj(jres_N75065);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75065) THEN
                l_e := jexc_N75065;
            l_error := jr_str("Failed to view order table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setOrderStatus(newStatus)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75065);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setOrderStatus_1__pT_rT;

