(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.orders.history*)

(*jclass StoreFrontOrdersHistoryStatisticsView extends Object implements DomNodeInterface*)
TYPE
  StoreFrontOrdersHistoryStatisticsView* = POINTER TO StoreFrontOrdersHistoryStatisticsViewDesc;
  StoreFrontOrdersHistoryStatisticsViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_storeFrontOrdersHistoryStatisticsInterface*: Object;
  END;
VAR
  StoreFrontOrdersHistoryStatisticsView__sinit: BOOLEAN;
PROCEDURE StoreFrontOrdersHistoryStatisticsView__clinit*();
BEGIN
    IF StoreFrontOrdersHistoryStatisticsView__sinit THEN RETURN END;
    StoreFrontOrdersHistoryStatisticsView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontOrdersHistoryStatisticsView__clinit;
PROCEDURE StoreFrontOrdersHistoryStatisticsView__initFields*(this: StoreFrontOrdersHistoryStatisticsView);
BEGIN
END StoreFrontOrdersHistoryStatisticsView__initFields;
PROCEDURE StoreFrontOrdersHistoryStatisticsView__init_1__pO*(this: StoreFrontOrdersHistoryStatisticsView; l_storeFrontOrdersHistoryStatisticsInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontOrdersHistoryStatisticsView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontOrdersHistoryStatisticsInterface := l_storeFrontOrdersHistoryStatisticsInterface;
END StoreFrontOrdersHistoryStatisticsView__init_1__pO;
PROCEDURE StoreFrontOrdersHistoryStatisticsView__new_1__pO*(l_storeFrontOrdersHistoryStatisticsInterface: Object): Object;
  VAR this: StoreFrontOrdersHistoryStatisticsView;
BEGIN
    StoreFrontOrdersHistoryStatisticsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontOrdersHistoryStatisticsView__init_1__pO(this, l_storeFrontOrdersHistoryStatisticsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontOrdersHistoryStatisticsView__new_1__pO;
PROCEDURE (VAR this: StoreFrontOrdersHistoryStatisticsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_hashMap := jm_toHashMap_0__h__cStoreFrontOrdersHistoryStatisticsInterface(this.f_storeFrontOrdersHistoryStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, jgetf_NAME__cStoreFrontOrdersHistoryStatisticsData(StoreFrontOrdersHistoryStatisticsData__s_getInstance_0__h()), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

