(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics*)

(*jclass StoreFrontStatisticsData extends Object*)
TYPE
  StoreFrontStatisticsData* = POINTER TO StoreFrontStatisticsDataDesc;
  StoreFrontStatisticsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  StoreFrontStatisticsData__sinit: BOOLEAN;
  StoreFrontStatisticsData__sv_instance*: Object;
PROCEDURE StoreFrontStatisticsData__sget_instance*(): Object; BEGIN StoreFrontStatisticsData__clinit(); RETURN StoreFrontStatisticsData__sv_instance END StoreFrontStatisticsData__sget_instance;
PROCEDURE StoreFrontStatisticsData__sset_instance*(v: Object): Object; BEGIN StoreFrontStatisticsData__clinit(); StoreFrontStatisticsData__sv_instance := v; RETURN v END StoreFrontStatisticsData__sset_instance;
PROCEDURE StoreFrontStatisticsData__clinit*();
BEGIN
    IF StoreFrontStatisticsData__sinit THEN RETURN END;
    StoreFrontStatisticsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontStatisticsData__sv_instance := StoreFrontStatisticsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontStatisticsData__clinit;
PROCEDURE StoreFrontStatisticsData__initFields*(this: StoreFrontStatisticsData);
BEGIN
    this.f_NAME := jr_str("STOREFRONT_STATISTICS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontStatisticsData__initFields;
PROCEDURE StoreFrontStatisticsData__s_getInstance_0__p*(): Object;
BEGIN
    StoreFrontStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreFrontStatisticsData__sget_instance();
    RETURN NIL;
END StoreFrontStatisticsData__s_getInstance_0__p;
PROCEDURE StoreFrontStatisticsData__init_0__p*(this: StoreFrontStatisticsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontStatisticsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontStatisticsData__init_0__p;
PROCEDURE StoreFrontStatisticsData__new_0__p*(): Object;
  VAR this: StoreFrontStatisticsData;
BEGIN
    StoreFrontStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontStatisticsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontStatisticsData__new_0__p;

