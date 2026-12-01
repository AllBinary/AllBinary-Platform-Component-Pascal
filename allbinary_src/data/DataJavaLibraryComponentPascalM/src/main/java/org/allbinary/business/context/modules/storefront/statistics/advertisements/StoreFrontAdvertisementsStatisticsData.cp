(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.advertisements*)

(*jclass StoreFrontAdvertisementsStatisticsData extends Object*)
TYPE
  StoreFrontAdvertisementsStatisticsData* = POINTER TO StoreFrontAdvertisementsStatisticsDataDesc;
  StoreFrontAdvertisementsStatisticsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  StoreFrontAdvertisementsStatisticsData__sinit: BOOLEAN;
  StoreFrontAdvertisementsStatisticsData__sv_instance*: Object;
PROCEDURE StoreFrontAdvertisementsStatisticsData__sget_instance*(): Object; BEGIN StoreFrontAdvertisementsStatisticsData__clinit(); RETURN StoreFrontAdvertisementsStatisticsData__sv_instance END StoreFrontAdvertisementsStatisticsData__sget_instance;
PROCEDURE StoreFrontAdvertisementsStatisticsData__sset_instance*(v: Object): Object; BEGIN StoreFrontAdvertisementsStatisticsData__clinit(); StoreFrontAdvertisementsStatisticsData__sv_instance := v; RETURN v END StoreFrontAdvertisementsStatisticsData__sset_instance;
PROCEDURE StoreFrontAdvertisementsStatisticsData__clinit*();
BEGIN
    IF StoreFrontAdvertisementsStatisticsData__sinit THEN RETURN END;
    StoreFrontAdvertisementsStatisticsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontAdvertisementsStatisticsData__sv_instance := StoreFrontAdvertisementsStatisticsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontAdvertisementsStatisticsData__clinit;
PROCEDURE StoreFrontAdvertisementsStatisticsData__initFields*(this: StoreFrontAdvertisementsStatisticsData);
BEGIN
    this.f_NAME := jr_str("STOREFRONT_ADVERTISEMENTS_STATISTICS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontAdvertisementsStatisticsData__initFields;
PROCEDURE StoreFrontAdvertisementsStatisticsData__s_getInstance_0__p*(): Object;
BEGIN
    StoreFrontAdvertisementsStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreFrontAdvertisementsStatisticsData__sget_instance();
    RETURN NIL;
END StoreFrontAdvertisementsStatisticsData__s_getInstance_0__p;
PROCEDURE StoreFrontAdvertisementsStatisticsData__init_0__p*(this: StoreFrontAdvertisementsStatisticsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontAdvertisementsStatisticsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontAdvertisementsStatisticsData__init_0__p;
PROCEDURE StoreFrontAdvertisementsStatisticsData__new_0__p*(): Object;
  VAR this: StoreFrontAdvertisementsStatisticsData;
BEGIN
    StoreFrontAdvertisementsStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontAdvertisementsStatisticsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontAdvertisementsStatisticsData__new_0__p;

