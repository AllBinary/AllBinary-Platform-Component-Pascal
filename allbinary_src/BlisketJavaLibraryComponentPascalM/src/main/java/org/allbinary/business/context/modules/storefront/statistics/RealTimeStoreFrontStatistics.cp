(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics*)

(*jclass RealTimeStoreFrontStatistics extends Object implements StoreFrontStatisticsInterface*)
TYPE
  RealTimeStoreFrontStatistics* = POINTER TO RealTimeStoreFrontStatisticsDesc;
  RealTimeStoreFrontStatisticsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_storeFrontAdvertisementsStatisticsInterface*: Object;
    f_storeFrontUsersStatisticsInterface*: Object;
    f_storeFrontInventoryStatisticsInterface*: Object;
    f_storeFrontOrderHistoryStatisticsInterface*: Object;
  END;
VAR
  RealTimeStoreFrontStatistics__sinit: BOOLEAN;
PROCEDURE RealTimeStoreFrontStatistics__clinit*();
BEGIN
    IF RealTimeStoreFrontStatistics__sinit THEN RETURN END;
    RealTimeStoreFrontStatistics__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RealTimeStoreFrontStatistics__clinit;
PROCEDURE RealTimeStoreFrontStatistics__initFields*(this: RealTimeStoreFrontStatistics);
BEGIN
END RealTimeStoreFrontStatistics__initFields;
PROCEDURE RealTimeStoreFrontStatistics__init_1__pO*(this: RealTimeStoreFrontStatistics; l_storeFrontInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RealTimeStoreFrontStatistics__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontAdvertisementsStatisticsInterface := jcast_StoreFrontAdvertisementsStatisticsInterface(StoreFrontAdvertisementsStatistics__new_1__hO(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontUsersStatisticsInterface := jcast_StoreFrontUsersStatisticsInterface(StoreFrontUsersStatistics__new_1__hO(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontInventoryStatisticsInterface := jcast_StoreFrontInventoryStatisticsInterface(StoreFrontInventoryStatistics__new_1__hO(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontOrderHistoryStatisticsInterface := jcast_StoreFrontOrdersHistoryStatisticsInterface(StoreFrontOrdersHistoryStatistics__new_1__hO(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
END RealTimeStoreFrontStatistics__init_1__pO;
PROCEDURE RealTimeStoreFrontStatistics__new_1__pO*(l_storeFrontInterface: Object): Object;
  VAR this: RealTimeStoreFrontStatistics;
BEGIN
    RealTimeStoreFrontStatistics__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RealTimeStoreFrontStatistics__init_1__pO(this, l_storeFrontInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RealTimeStoreFrontStatistics__new_1__pO;
PROCEDURE (VAR this: RealTimeStoreFrontStatisticsDesc) m_getAdvertisements_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeFrontAdvertisementsStatisticsInterface;
    RETURN NIL;
END m_getAdvertisements_0__p_rO;
PROCEDURE (VAR this: RealTimeStoreFrontStatisticsDesc) m_getUsers_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeFrontUsersStatisticsInterface;
    RETURN NIL;
END m_getUsers_0__p_rO;
PROCEDURE (VAR this: RealTimeStoreFrontStatisticsDesc) m_getInventory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeFrontInventoryStatisticsInterface;
    RETURN NIL;
END m_getInventory_0__p_rO;
PROCEDURE (VAR this: RealTimeStoreFrontStatisticsDesc) m_getOrders_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeFrontOrderHistoryStatisticsInterface;
    RETURN NIL;
END m_getOrders_0__p_rO;

