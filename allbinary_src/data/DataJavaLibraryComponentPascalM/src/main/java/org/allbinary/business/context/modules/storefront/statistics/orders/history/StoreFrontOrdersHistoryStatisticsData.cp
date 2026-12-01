(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.orders.history*)

(*jclass StoreFrontOrdersHistoryStatisticsData extends Object*)
TYPE
  StoreFrontOrdersHistoryStatisticsData* = POINTER TO StoreFrontOrdersHistoryStatisticsDataDesc;
  StoreFrontOrdersHistoryStatisticsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_NUMBEROFORDERS*: Object;
    f_SUBTOTAL*: Object;
    f_SHIPPINGCOST*: Object;
    f_TAXES*: Object;
    f_TOTAL*: Object;
  END;
VAR
  StoreFrontOrdersHistoryStatisticsData__sinit: BOOLEAN;
  StoreFrontOrdersHistoryStatisticsData__sv_instance*: Object;
PROCEDURE StoreFrontOrdersHistoryStatisticsData__sget_instance*(): Object; BEGIN StoreFrontOrdersHistoryStatisticsData__clinit(); RETURN StoreFrontOrdersHistoryStatisticsData__sv_instance END StoreFrontOrdersHistoryStatisticsData__sget_instance;
PROCEDURE StoreFrontOrdersHistoryStatisticsData__sset_instance*(v: Object): Object; BEGIN StoreFrontOrdersHistoryStatisticsData__clinit(); StoreFrontOrdersHistoryStatisticsData__sv_instance := v; RETURN v END StoreFrontOrdersHistoryStatisticsData__sset_instance;
PROCEDURE StoreFrontOrdersHistoryStatisticsData__clinit*();
BEGIN
    IF StoreFrontOrdersHistoryStatisticsData__sinit THEN RETURN END;
    StoreFrontOrdersHistoryStatisticsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontOrdersHistoryStatisticsData__sv_instance := StoreFrontOrdersHistoryStatisticsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersHistoryStatisticsData__clinit;
PROCEDURE StoreFrontOrdersHistoryStatisticsData__initFields*(this: StoreFrontOrdersHistoryStatisticsData);
BEGIN
    this.f_NAME := jr_str("STOREFRONT_ORDERS_HISTORY_STATISTICS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBEROFORDERS := jr_str("STOREFRONT_ORDERS_HISTORY_STATISTICS_NUMBER_OF_ORDERS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SUBTOTAL := jr_str("STOREFRONT_ORDERS_HISTORY_STATISTICS_SUBTOTAL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHIPPINGCOST := jr_str("STOREFRONT_ORDERS_HISTORY_STATISTICS_SHIPPINGCOST");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TAXES := jr_str("STOREFRONT_ORDERS_HISTORY_STATISTICS_TAXES");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTAL := jr_str("STOREFRONT_ORDERS_HISTORY_STATISTICS_TOTAL");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersHistoryStatisticsData__initFields;
PROCEDURE StoreFrontOrdersHistoryStatisticsData__s_getInstance_0__p*(): Object;
BEGIN
    StoreFrontOrdersHistoryStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreFrontOrdersHistoryStatisticsData__sget_instance();
    RETURN NIL;
END StoreFrontOrdersHistoryStatisticsData__s_getInstance_0__p;
PROCEDURE StoreFrontOrdersHistoryStatisticsData__init_0__p*(this: StoreFrontOrdersHistoryStatisticsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontOrdersHistoryStatisticsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersHistoryStatisticsData__init_0__p;
PROCEDURE StoreFrontOrdersHistoryStatisticsData__new_0__p*(): Object;
  VAR this: StoreFrontOrdersHistoryStatisticsData;
BEGIN
    StoreFrontOrdersHistoryStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontOrdersHistoryStatisticsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontOrdersHistoryStatisticsData__new_0__p;

