(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics*)

(*jclass RealTimeStoreFrontStatisticsView extends Object implements DomNodeInterface*)
TYPE
  RealTimeStoreFrontStatisticsView* = POINTER TO RealTimeStoreFrontStatisticsViewDesc;
  RealTimeStoreFrontStatisticsViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_storeFrontStatisticsInterface*: Object;
    f_userRole*: Object;
  END;
VAR
  RealTimeStoreFrontStatisticsView__sinit: BOOLEAN;
PROCEDURE RealTimeStoreFrontStatisticsView__clinit*();
BEGIN
    IF RealTimeStoreFrontStatisticsView__sinit THEN RETURN END;
    RealTimeStoreFrontStatisticsView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RealTimeStoreFrontStatisticsView__clinit;
PROCEDURE RealTimeStoreFrontStatisticsView__initFields*(this: RealTimeStoreFrontStatisticsView);
BEGIN
END RealTimeStoreFrontStatisticsView__initFields;
PROCEDURE RealTimeStoreFrontStatisticsView__init_2__pOO*(this: RealTimeStoreFrontStatisticsView; l_storeFrontStatisticsInterface: Object; l_userRole: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RealTimeStoreFrontStatisticsView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontStatisticsInterface := l_storeFrontStatisticsInterface;
        this.f_userRole := l_userRole;
END RealTimeStoreFrontStatisticsView__init_2__pOO;
PROCEDURE RealTimeStoreFrontStatisticsView__new_2__pOO*(l_storeFrontStatisticsInterface: Object; l_userRole: Object): Object;
  VAR this: RealTimeStoreFrontStatisticsView;
BEGIN
    RealTimeStoreFrontStatisticsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RealTimeStoreFrontStatisticsView__init_2__pOO(this, l_storeFrontStatisticsInterface, l_userRole);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RealTimeStoreFrontStatisticsView__new_2__pOO;
PROCEDURE (VAR this: RealTimeStoreFrontStatisticsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_storeFrontAdvertisementsStatisticsInterface: Object;
    l_storeFrontAdvertisementsStatisticsDomNodeInterface: Object;
    l_storeFrontInventoryStatisticsInterface: Object;
    l_storeFrontInventoryStatisticsDomNodeInterface: Object;
    l_storeFrontOrdersHistoryStatisticsInterface: Object;
    l_storeFrontOrdersHistoryStatisticsDomNodeInterface: Object;
    l_storeFrontUsersStatisticsInterface: Object;
    l_storeFrontUsersStatisticsDomNodeInterface: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cStoreFrontStatisticsData(StoreFrontStatisticsData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontAdvertisementsStatisticsInterface := jm_getAdvertisements_0__h__cStoreFrontStatisticsInterface(this.f_storeFrontStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontAdvertisementsStatisticsDomNodeInterface := StoreFrontAdvertisementsStatisticsView__new_1__hO(l_storeFrontAdvertisementsStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cDomNodeInterface(l_storeFrontAdvertisementsStatisticsDomNodeInterface, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontInventoryStatisticsInterface := jm_getInventory_0__h__cStoreFrontStatisticsInterface(this.f_storeFrontStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontInventoryStatisticsDomNodeInterface := StoreFrontInventoryStatisticsView__new_1__hO(l_storeFrontInventoryStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cDomNodeInterface(l_storeFrontInventoryStatisticsDomNodeInterface, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontOrdersHistoryStatisticsInterface := jm_getOrders_0__h__cStoreFrontStatisticsInterface(this.f_storeFrontStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontOrdersHistoryStatisticsDomNodeInterface := StoreFrontOrdersHistoryStatisticsView__new_1__hO(l_storeFrontOrdersHistoryStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cDomNodeInterface(l_storeFrontOrdersHistoryStatisticsDomNodeInterface, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_userRole = jgetf_ADMINISTRATOR__cUserRoleFactory(UserRoleFactory__s_getInstance_0__h())) THEN
            l_storeFrontUsersStatisticsInterface := jm_getUsers_0__h__cStoreFrontStatisticsInterface(this.f_storeFrontStatisticsInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_storeFrontUsersStatisticsDomNodeInterface := StoreFrontUsersStatisticsView__new_1__hO(l_storeFrontUsersStatisticsInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cDomNodeInterface(l_storeFrontUsersStatisticsDomNodeInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

