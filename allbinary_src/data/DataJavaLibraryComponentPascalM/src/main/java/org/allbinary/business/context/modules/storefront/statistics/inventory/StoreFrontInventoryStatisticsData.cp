(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.inventory*)

(*jclass StoreFrontInventoryStatisticsData extends Object*)
TYPE
  StoreFrontInventoryStatisticsData* = POINTER TO StoreFrontInventoryStatisticsDataDesc;
  StoreFrontInventoryStatisticsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_NUMBEROFITEMS*: Object;
    f_TOTALVALUE*: Object;
  END;
VAR
  StoreFrontInventoryStatisticsData__sinit: BOOLEAN;
  StoreFrontInventoryStatisticsData__sv_instance*: Object;
PROCEDURE StoreFrontInventoryStatisticsData__sget_instance*(): Object; BEGIN StoreFrontInventoryStatisticsData__clinit(); RETURN StoreFrontInventoryStatisticsData__sv_instance END StoreFrontInventoryStatisticsData__sget_instance;
PROCEDURE StoreFrontInventoryStatisticsData__sset_instance*(v: Object): Object; BEGIN StoreFrontInventoryStatisticsData__clinit(); StoreFrontInventoryStatisticsData__sv_instance := v; RETURN v END StoreFrontInventoryStatisticsData__sset_instance;
PROCEDURE StoreFrontInventoryStatisticsData__clinit*();
BEGIN
    IF StoreFrontInventoryStatisticsData__sinit THEN RETURN END;
    StoreFrontInventoryStatisticsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontInventoryStatisticsData__sv_instance := StoreFrontInventoryStatisticsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontInventoryStatisticsData__clinit;
PROCEDURE StoreFrontInventoryStatisticsData__initFields*(this: StoreFrontInventoryStatisticsData);
BEGIN
    this.f_NAME := jr_str("STOREFRONT_INVENTORY_STATISTICS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBEROFITEMS := jr_str("STOREFRONT_INVENTORY_STATISTICS_NUMBER_OF_ITEMS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTALVALUE := jr_str("STOREFRONT_INVENTORY_STATISTICS_TOTAL_VALUE");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontInventoryStatisticsData__initFields;
PROCEDURE StoreFrontInventoryStatisticsData__s_getInstance_0__p*(): Object;
BEGIN
    StoreFrontInventoryStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreFrontInventoryStatisticsData__sget_instance();
    RETURN NIL;
END StoreFrontInventoryStatisticsData__s_getInstance_0__p;
PROCEDURE StoreFrontInventoryStatisticsData__init_0__p*(this: StoreFrontInventoryStatisticsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontInventoryStatisticsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontInventoryStatisticsData__init_0__p;
PROCEDURE StoreFrontInventoryStatisticsData__new_0__p*(): Object;
  VAR this: StoreFrontInventoryStatisticsData;
BEGIN
    StoreFrontInventoryStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontInventoryStatisticsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontInventoryStatisticsData__new_0__p;

