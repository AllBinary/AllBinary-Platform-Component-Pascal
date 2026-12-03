(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderItemsRequestHelper extends TagHelper*)
TYPE
  OrderItemsRequestHelper* = POINTER TO OrderItemsRequestHelperDesc;
  OrderItemsRequestHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_request*: Object;
    f_id*: Object;
    f_groupId*: Object;
    f_status*: Object;
  END;
VAR
  OrderItemsRequestHelper__sinit: BOOLEAN;
PROCEDURE OrderItemsRequestHelper__clinit*();
BEGIN
    IF OrderItemsRequestHelper__sinit THEN RETURN END;
    OrderItemsRequestHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsRequestHelper__clinit;
PROCEDURE OrderItemsRequestHelper__initFields*(this: OrderItemsRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsRequestHelper__initFields;
PROCEDURE OrderItemsRequestHelper__init_2__pOO*(this: OrderItemsRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        OrderItemsRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END OrderItemsRequestHelper__init_2__pOO;
PROCEDURE OrderItemsRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: OrderItemsRequestHelper;
BEGIN
    OrderItemsRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderItemsRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderItemsRequestHelper__new_2__pOO;
PROCEDURE (VAR this: OrderItemsRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderData__sget_ID());
        IF jr_exc # NIL THEN RETURN END;
        this.f_groupId := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, ShippingMethodData__sget_GROUP());
        IF jr_exc # NIL THEN RETURN END;
        this.f_status := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_STATUS());
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: OrderItemsRequestHelperDesc) m_setOrderStatus_1__pT_rT*(l_newStatus: Object): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N70404: Object;
    jexc_N70404: Object;
    jtbrk_N70404: BOOLEAN;
    jtcont_N70404: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70404();
  BEGIN
            IF (l_newStatus = NIL) THEN
                l_newStatus := this.f_status;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_str("Status successfully set to: "), l_newStatus);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStatus_3__hTTT__cOrderItemsEntity(OrderItemsEntityFactory__s_getInstance_0__h(), this.f_id, this.f_groupId, l_newStatus);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("setOrderStatus(newStatus)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N70404;
BEGIN
        jtbrk_N70404 := FALSE; jtcont_N70404 := FALSE; jres_N70404 := NIL;
        jtry_N70404(); jres_N70404 := jr_takeExc();
        IF jres_N70404 # NIL THEN
            jexc_N70404 := jr_excObj(jres_N70404);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70404) THEN
                l_e := jexc_N70404;
            l_error := jr_str("Failed to view order table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setOrderStatus(newStatus)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70404);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setOrderStatus_1__pT_rT;
PROCEDURE (VAR this: OrderItemsRequestHelperDesc) m_setOrderStatus_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N70929: Object;
    jexc_N70929: Object;
    jtbrk_N70929: BOOLEAN;
    jtcont_N70929: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70929();
  BEGIN
            l_success := jr_concat(jr_str("Status successfully set to: "), this.f_status);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStatus_3__hTTT__cOrderItemsEntity(OrderItemsEntityFactory__s_getInstance_0__h(), this.f_id, this.f_groupId, this.f_status);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("setOrderStatus(newStatus)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N70929;
BEGIN
        jtbrk_N70929 := FALSE; jtcont_N70929 := FALSE; jres_N70929 := NIL;
        jtry_N70929(); jres_N70929 := jr_takeExc();
        IF jres_N70929 # NIL THEN
            jexc_N70929 := jr_excObj(jres_N70929);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70929) THEN
                l_e := jexc_N70929;
            l_error := jr_str("Failed to view order table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setOrderStatus(newStatus)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70929);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setOrderStatus_0__p_rT;

