(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.order*)

(*jclass OrderHistory extends Order implements OrderHistoryInterface*)
TYPE
  OrderHistory* = POINTER TO OrderHistoryDesc;
  OrderHistoryDesc* = EXTENSIBLE RECORD (OrderDesc)
    f_userName*: Object;
    f_shippingAddress*: Object;
    f_billingAddress*: Object;
    f_payment*: Object;
    f_shipDate*: Object;
    f_orderDate*: Object;
    f_transDate*: Object;
    f_cancelDate*: Object;
    f_status*: Object;
    f_subTotal*: Object;
    f_shippingCost*: Object;
    f_taxes*: Object;
    f_total*: Object;
  END;
VAR
  OrderHistory__sinit: BOOLEAN;
PROCEDURE OrderHistory__clinit*();
BEGIN
    IF OrderHistory__sinit THEN RETURN END;
    OrderHistory__sinit := TRUE;
    Order__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistory__clinit;
PROCEDURE OrderHistory__initFields*(this: OrderHistory);
BEGIN
END OrderHistory__initFields;
PROCEDURE OrderHistory__init_1__pO*(this: OrderHistory; l_basketInterface: Object);
BEGIN
        Order__init_1__hO(this, l_basketInterface);
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OrderHistory__init_1__pO;
PROCEDURE OrderHistory__new_1__pO*(l_basketInterface: Object): Object;
  VAR this: OrderHistory;
BEGIN
    OrderHistory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistory__init_1__pO(this, l_basketInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistory__new_1__pO;
PROCEDURE OrderHistory__init_2__pOO*(this: OrderHistory; l_basketInterface: Object; l_orderHistory: Object);
BEGIN
        Order__init_6__hTOTTTO(this, jm_getStoreName_0__h__cOrderHistory(l_orderHistory), l_basketInterface, jm_getId_0__h__cOrderHistory(l_orderHistory), jm_getShippingMethod_0__h__cOrderHistory(l_orderHistory), jm_getSpecial_0__h__cOrderHistory(l_orderHistory), jm_getPaymentMethod_0__h__cOrderHistory(l_orderHistory));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_userName := jm_getUserName_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingAddress := jm_getShippingAddress_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_billingAddress := jm_getBillingAddress_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_payment := jm_getPaymentInfo_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_shipDate := jm_getShipDate_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_orderDate := jm_getOrderDate_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_transDate := jm_getTransDate_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_cancelDate := jm_getCancelDate_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_status := jm_getStatus_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_subTotal := jm_getSubTotal_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingCost := jm_getShippingCost_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_taxes := jm_getTaxes_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_total := jm_getTotal_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__super_setUserComments_1__hT(this, jcast_String(jm_getUserComments_0__h__cOrderHistory(l_orderHistory)));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__super_setUserCancelComments_1__hT(this, jcast_String(jm_getUserCancelComments_0__h__cOrderHistory(l_orderHistory)));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__super_setStoreComments_1__hT(this, jcast_String(jm_getStoreComments_0__h__cOrderHistory(l_orderHistory)));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__super_setStoreCancelComments_1__hT(this, jcast_String(jm_getStoreCancelComments_0__h__cOrderHistory(l_orderHistory)));
        IF jr_exc # NIL THEN RETURN END;
END OrderHistory__init_2__pOO;
PROCEDURE OrderHistory__new_2__pOO*(l_basketInterface: Object; l_orderHistory: Object): Object;
  VAR this: OrderHistory;
BEGIN
    OrderHistory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistory__init_2__pOO(this, l_basketInterface, l_orderHistory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistory__new_2__pOO;
PROCEDURE OrderHistory__init_b_2__pOO*(this: OrderHistory; l_basketInterface: Object; l_orderHistoryHashMap: Object);
BEGIN
        Order__init_6__hTOTTTT(this, jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()))), l_basketInterface, jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderData__sget_ID())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, ShippingMethodData__sget_NAME())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, jgetf_SPECIAL__cEntryData(EntryData__s_getInstance_0__h()))), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, PaymentData__sget_METHOD())));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingAddress := StreetAddress__new_6__hTTTTTT(jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, ShippingAddressData__sget_NAME())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, ShippingAddressData__sget_STREET())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, ShippingAddressData__sget_CITY())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, ShippingAddressData__sget_STATE())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, ShippingAddressData__sget_CODE())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, ShippingAddressData__sget_COUNTRY())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_billingAddress := StreetAddress__new_6__hTTTTTT(jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, BillingAddressData__sget_NAME())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, BillingAddressData__sget_STREET())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, BillingAddressData__sget_CITY())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, BillingAddressData__sget_STATE())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, BillingAddressData__sget_CODE())), jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, BillingAddressData__sget_COUNTRY())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_payment := Payment__new_1__hO(l_orderHistoryHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_userName := jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, UserData__sget_USERNAME()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_orderDate := jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_ORDERDATE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_shipDate := jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_SHIPPEDDATE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_transDate := jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_TRANSDATE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_cancelDate := jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_CANCELDATE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_status := jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_STATUS()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_subTotal := Money__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_SUBTOTAL())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_total := Money__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_TOTAL())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingCost := Money__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_SHIPPINGCOST())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_taxes := Money__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderHistoryData__sget_TAX())));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__super_setUserComments_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderData__sget_CUSTOMERCOMMENT())));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__super_setUserCancelComments_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderData__sget_CUSTOMERCANCELCOMMENT())));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__super_setStoreComments_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderData__sget_STORECOMMENT())));
        IF jr_exc # NIL THEN RETURN END;
        OrderHistory__super_setStoreCancelComments_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_orderHistoryHashMap, OrderData__sget_STORECANCELCOMMENT())));
        IF jr_exc # NIL THEN RETURN END;
END OrderHistory__init_b_2__pOO;
PROCEDURE OrderHistory__new_b_2__pOO*(l_basketInterface: Object; l_orderHistoryHashMap: Object): Object;
  VAR this: OrderHistory;
BEGIN
    OrderHistory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistory__init_b_2__pOO(this, l_basketInterface, l_orderHistoryHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistory__new_b_2__pOO;
PROCEDURE (VAR this: OrderHistoryDesc) m_setUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_userName := l_value;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setDefaultShippingAddress_1__pO_rV*(l_shippingAddress: Object), EXTENSIBLE;
BEGIN
        this.f_shippingAddress := l_shippingAddress;
END m_setDefaultShippingAddress_1__pO_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setBillingAddress_1__pO_rV*(l_billingAddress: Object), EXTENSIBLE;
BEGIN
        this.f_billingAddress := l_billingAddress;
END m_setBillingAddress_1__pO_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setPaymentInfo_1__pO_rV*(l_payment: Object), EXTENSIBLE;
BEGIN
        this.f_payment := l_payment;
END m_setPaymentInfo_1__pO_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setShipDate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_shipDate := l_value;
END m_setShipDate_1__pT_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setOrderDate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_orderDate := l_value;
END m_setOrderDate_1__pT_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setTransDate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_transDate := l_value;
END m_setTransDate_1__pT_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setCancelDate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_cancelDate := l_value;
END m_setCancelDate_1__pT_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setStatus_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_status := l_value;
END m_setStatus_1__pT_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setSubTotal_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_subTotal := l_value;
END m_setSubTotal_1__pO_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setShippingCost_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_shippingCost := l_value;
END m_setShippingCost_1__pO_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setTaxes_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_taxes := l_value;
END m_setTaxes_1__pO_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_setTotal_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_total := l_value;
END m_setTotal_1__pO_rV;
PROCEDURE (VAR this: OrderHistoryDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userName;
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: OrderHistoryDesc) m_getShippingAddress_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingAddress;
    RETURN NIL;
END m_getShippingAddress_0__p_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_getBillingAddress_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_billingAddress;
    RETURN NIL;
END m_getBillingAddress_0__p_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_getPaymentInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_payment;
    RETURN NIL;
END m_getPaymentInfo_0__p_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_getShipDate_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shipDate;
    RETURN NIL;
END m_getShipDate_0__p_rT;
PROCEDURE (VAR this: OrderHistoryDesc) m_getOrderDate_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_orderDate;
    RETURN NIL;
END m_getOrderDate_0__p_rT;
PROCEDURE (VAR this: OrderHistoryDesc) m_getTransDate_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transDate;
    RETURN NIL;
END m_getTransDate_0__p_rT;
PROCEDURE (VAR this: OrderHistoryDesc) m_getCancelDate_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_cancelDate;
    RETURN NIL;
END m_getCancelDate_0__p_rT;
PROCEDURE (VAR this: OrderHistoryDesc) m_getStatus_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_status;
    RETURN NIL;
END m_getStatus_0__p_rT;
PROCEDURE (VAR this: OrderHistoryDesc) m_getSubTotal_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_subTotal;
    RETURN NIL;
END m_getSubTotal_0__p_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_getShippingCost_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingCost;
    RETURN NIL;
END m_getShippingCost_0__p_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_getTaxes_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_taxes;
    RETURN NIL;
END m_getTaxes_0__p_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_getTotal_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_total;
    RETURN NIL;
END m_getTotal_0__p_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, UserData__sget_USERNAME(), this.f_userName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_ORDERDATE(), this.f_orderDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_SHIPPEDDATE(), this.f_shipDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_TRANSDATE(), this.f_transDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_CANCELDATE(), this.f_cancelDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_ORDERDATEFORMATTED(), jm_toString_0__h__cDate(Date__new_1__hJ(jm_longValue_0__h__cLong(Long__new_1__hT(this.f_orderDate)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_SHIPPEDDATEFORMATTED(), jm_toString_0__h__cDate(Date__new_1__hJ(jm_longValue_0__h__cLong(Long__new_1__hT(this.f_shipDate)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_TRANSDATEFORMATTED(), jm_toString_0__h__cDate(Date__new_1__hJ(jm_longValue_0__h__cLong(Long__new_1__hT(this.f_transDate)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_CANCELDATEFORMATTED(), jm_toString_0__h__cDate(Date__new_1__hJ(jm_longValue_0__h__cLong(Long__new_1__hT(this.f_cancelDate)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_STATUS(), this.f_status);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_SUBTOTAL(), jm_toString_0__h__cMoney(this.f_subTotal));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_TOTAL(), jm_toString_0__h__cMoney(this.f_total));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_SHIPPINGCOST(), jm_toString_0__h__cMoney(this.f_shippingCost));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_TAX(), jm_toString_0__h__cMoney(this.f_taxes));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_keySet: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_node: Object;
    l_billingAddressNode: Object;
    l_shippingAddressNode: Object;
    l_name: Object;
    l_value: Object;
    l_i: INTEGER;
BEGIN
        l_hashMap := OrderHistory__u_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keySet := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keyArray := jm_toArray_0__h__cSet(l_keySet);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, OrderHistoryData__sget_ORDERHISTORY());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, OrderHistory__super_toXmlNode_1__hO(this.jself, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_billingAddressNode := jm_createElement_1__hT__cDocument(l_document, BillingAddressData__sget_BILLINGADDRESS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_billingAddressNode, jm_toXmlNode_1__hO__cStreetAddress(this.f_billingAddress, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_shippingAddressNode := jm_createElement_1__hT__cDocument(l_document, ShippingAddressData__sget_SHIPPINGADDRESS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_shippingAddressNode, jm_toXmlNode_1__hO__cStreetAddress(this.f_shippingAddress, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_billingAddressNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_shippingAddressNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cPayment(this.f_payment, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_name := jcast_String(l_keyArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, l_name));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jm_getNonNull_1__hT__cStringUtil(StringUtil__s_getInstance_0__h(), l_value);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, l_name, l_value));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: OrderHistoryDesc) m_getPaymentMethod_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN OrderHistory__super_getPaymentMethod_0__h(this.jself);
    RETURN NIL;
END m_getPaymentMethod_0__p_rT;

