(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.orders.history*)

(*jclass StoreFrontOrdersHistoryStatistics extends Object implements StoreFrontOrdersHistoryStatisticsInterface*)
TYPE
  StoreFrontOrdersHistoryStatistics* = POINTER TO StoreFrontOrdersHistoryStatisticsDesc;
  StoreFrontOrdersHistoryStatisticsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_numberOfOrdersLong*: Object;
    f_subTotalMoney*: Object;
    f_shippingCostMoney*: Object;
    f_taxesMoney*: Object;
    f_totalMoney*: Object;
  END;
VAR
  StoreFrontOrdersHistoryStatistics__sinit: BOOLEAN;
PROCEDURE StoreFrontOrdersHistoryStatistics__clinit*();
BEGIN
    IF StoreFrontOrdersHistoryStatistics__sinit THEN RETURN END;
    StoreFrontOrdersHistoryStatistics__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersHistoryStatistics__clinit;
PROCEDURE StoreFrontOrdersHistoryStatistics__initFields*(this: StoreFrontOrdersHistoryStatistics);
BEGIN
END StoreFrontOrdersHistoryStatistics__initFields;
PROCEDURE StoreFrontOrdersHistoryStatistics__init_1__pO*(this: StoreFrontOrdersHistoryStatistics; l_storeFrontInterface: Object);
  VAR
    l_orderHistoryEntityInterface: Object;
    l_orderHistoryInterfaceVector: Object;
    l_numberOfOrders: LONGINT;
    l_orderHistoryInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontOrdersHistoryStatistics__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_subTotalMoney := Money__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingCostMoney := Money__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_taxesMoney := Money__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalMoney := Money__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_orderHistoryEntityInterface := OrderHistoryEntityFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_orderHistoryInterfaceVector := jm_getStoreOrders_1__hO__cOrderHistoryEntityInterface(l_orderHistoryEntityInterface, l_storeFrontInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_numberOfOrders := 0;
        
        l_size := jm_size_0__h__cBasicArrayList(l_orderHistoryInterfaceVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_orderHistoryInterface := jcast_OrderHistoryInterface(jm_get_1__hI__cBasicArrayList(l_orderHistoryInterfaceVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_numberOfOrders := (l_numberOfOrders + 1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cMoney(this.f_subTotalMoney, jm_getSubTotal_0__h__cOrderHistoryInterface(l_orderHistoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cMoney(this.f_shippingCostMoney, jm_getShippingCost_0__h__cOrderHistoryInterface(l_orderHistoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cMoney(this.f_taxesMoney, jm_getTaxes_0__h__cOrderHistoryInterface(l_orderHistoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cMoney(this.f_totalMoney, jm_getTotal_0__h__cOrderHistoryInterface(l_orderHistoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_numberOfOrdersLong := Long__new_1__hJ(l_numberOfOrders);
        IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersHistoryStatistics__init_1__pO;
PROCEDURE StoreFrontOrdersHistoryStatistics__new_1__pO*(l_storeFrontInterface: Object): Object;
  VAR this: StoreFrontOrdersHistoryStatistics;
BEGIN
    StoreFrontOrdersHistoryStatistics__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontOrdersHistoryStatistics__init_1__pO(this, l_storeFrontInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontOrdersHistoryStatistics__new_1__pO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsDesc) m_getNumberOfOrders_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_numberOfOrdersLong;
    RETURN NIL;
END m_getNumberOfOrders_0__p_rO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsDesc) m_getSubTotal_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_subTotalMoney;
    RETURN NIL;
END m_getSubTotal_0__p_rO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsDesc) m_getShippingCost_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingCostMoney;
    RETURN NIL;
END m_getShippingCost_0__p_rO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsDesc) m_getTaxes_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_taxesMoney;
    RETURN NIL;
END m_getTaxes_0__p_rO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsDesc) m_getTotal_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_totalMoney;
    RETURN NIL;
END m_getTotal_0__p_rO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_storeFrontOrdersHistoryStatisticsData: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontOrdersHistoryStatisticsData := StoreFrontOrdersHistoryStatisticsData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_NUMBEROFORDERS__cStoreFrontOrdersHistoryStatisticsData(l_storeFrontOrdersHistoryStatisticsData), jm_toString_0__h__cLong(StoreFrontOrdersHistoryStatistics__u_getNumberOfOrders_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_SUBTOTAL__cStoreFrontOrdersHistoryStatisticsData(l_storeFrontOrdersHistoryStatisticsData), jm_toString_0__h__cMoney(StoreFrontOrdersHistoryStatistics__u_getSubTotal_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_SHIPPINGCOST__cStoreFrontOrdersHistoryStatisticsData(l_storeFrontOrdersHistoryStatisticsData), jm_toString_0__h__cMoney(StoreFrontOrdersHistoryStatistics__u_getShippingCost_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TAXES__cStoreFrontOrdersHistoryStatisticsData(l_storeFrontOrdersHistoryStatisticsData), jm_toString_0__h__cMoney(StoreFrontOrdersHistoryStatistics__u_getTaxes_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TOTAL__cStoreFrontOrdersHistoryStatisticsData(l_storeFrontOrdersHistoryStatisticsData), jm_toString_0__h__cMoney(StoreFrontOrdersHistoryStatistics__u_getTotal_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getKey_0__p_rO;

