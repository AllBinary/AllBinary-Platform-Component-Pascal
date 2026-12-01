(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.orders*)

(*jclass StoreFrontOrdersStatisticsData extends Object*)
TYPE
  StoreFrontOrdersStatisticsData* = POINTER TO StoreFrontOrdersStatisticsDataDesc;
  StoreFrontOrdersStatisticsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  StoreFrontOrdersStatisticsData__sinit: BOOLEAN;
  StoreFrontOrdersStatisticsData__sv_instance*: Object;
PROCEDURE StoreFrontOrdersStatisticsData__sget_instance*(): Object; BEGIN StoreFrontOrdersStatisticsData__clinit(); RETURN StoreFrontOrdersStatisticsData__sv_instance END StoreFrontOrdersStatisticsData__sget_instance;
PROCEDURE StoreFrontOrdersStatisticsData__sset_instance*(v: Object): Object; BEGIN StoreFrontOrdersStatisticsData__clinit(); StoreFrontOrdersStatisticsData__sv_instance := v; RETURN v END StoreFrontOrdersStatisticsData__sset_instance;
PROCEDURE StoreFrontOrdersStatisticsData__clinit*();
BEGIN
    IF StoreFrontOrdersStatisticsData__sinit THEN RETURN END;
    StoreFrontOrdersStatisticsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontOrdersStatisticsData__sv_instance := StoreFrontOrdersStatisticsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersStatisticsData__clinit;
PROCEDURE StoreFrontOrdersStatisticsData__initFields*(this: StoreFrontOrdersStatisticsData);
BEGIN
    this.f_NAME := jr_str("STOREFRONT_ORDERS_STATISTICS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersStatisticsData__initFields;
PROCEDURE StoreFrontOrdersStatisticsData__s_getInstance_0__p*(): Object;
BEGIN
    StoreFrontOrdersStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreFrontOrdersStatisticsData__sget_instance();
    RETURN NIL;
END StoreFrontOrdersStatisticsData__s_getInstance_0__p;
PROCEDURE StoreFrontOrdersStatisticsData__init_0__p*(this: StoreFrontOrdersStatisticsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontOrdersStatisticsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersStatisticsData__init_0__p;
PROCEDURE StoreFrontOrdersStatisticsData__new_0__p*(): Object;
  VAR this: StoreFrontOrdersStatisticsData;
BEGIN
    StoreFrontOrdersStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontOrdersStatisticsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontOrdersStatisticsData__new_0__p;

