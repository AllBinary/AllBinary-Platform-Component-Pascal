(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.users*)

(*jclass StoreFrontUsersStatisticsData extends Object*)
TYPE
  StoreFrontUsersStatisticsData* = POINTER TO StoreFrontUsersStatisticsDataDesc;
  StoreFrontUsersStatisticsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_NUMBEROFUSERS*: Object;
  END;
VAR
  StoreFrontUsersStatisticsData__sinit: BOOLEAN;
  StoreFrontUsersStatisticsData__sv_instance*: Object;
PROCEDURE StoreFrontUsersStatisticsData__sget_instance*(): Object; BEGIN StoreFrontUsersStatisticsData__clinit(); RETURN StoreFrontUsersStatisticsData__sv_instance END StoreFrontUsersStatisticsData__sget_instance;
PROCEDURE StoreFrontUsersStatisticsData__sset_instance*(v: Object): Object; BEGIN StoreFrontUsersStatisticsData__clinit(); StoreFrontUsersStatisticsData__sv_instance := v; RETURN v END StoreFrontUsersStatisticsData__sset_instance;
PROCEDURE StoreFrontUsersStatisticsData__clinit*();
BEGIN
    IF StoreFrontUsersStatisticsData__sinit THEN RETURN END;
    StoreFrontUsersStatisticsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontUsersStatisticsData__sv_instance := StoreFrontUsersStatisticsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontUsersStatisticsData__clinit;
PROCEDURE StoreFrontUsersStatisticsData__initFields*(this: StoreFrontUsersStatisticsData);
BEGIN
    this.f_NAME := jr_str("STOREFRONT_USERS_STATISTICS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBEROFUSERS := jr_str("STOREFRONT_USERS_STATISTICS_NUMBER_OF_USERS");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontUsersStatisticsData__initFields;
PROCEDURE StoreFrontUsersStatisticsData__init_0__p*(this: StoreFrontUsersStatisticsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontUsersStatisticsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontUsersStatisticsData__init_0__p;
PROCEDURE StoreFrontUsersStatisticsData__new_0__p*(): Object;
  VAR this: StoreFrontUsersStatisticsData;
BEGIN
    StoreFrontUsersStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontUsersStatisticsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontUsersStatisticsData__new_0__p;
PROCEDURE StoreFrontUsersStatisticsData__s_getInstance_0__p*(): Object;
BEGIN
    StoreFrontUsersStatisticsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreFrontUsersStatisticsData__sget_instance();
    RETURN NIL;
END StoreFrontUsersStatisticsData__s_getInstance_0__p;

