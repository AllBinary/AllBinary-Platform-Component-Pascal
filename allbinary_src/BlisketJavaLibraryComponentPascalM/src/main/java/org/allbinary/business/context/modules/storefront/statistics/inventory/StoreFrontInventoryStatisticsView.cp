(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.inventory*)

(*jclass StoreFrontInventoryStatisticsView extends Object implements DomNodeInterface*)
TYPE
  StoreFrontInventoryStatisticsView* = POINTER TO StoreFrontInventoryStatisticsViewDesc;
  StoreFrontInventoryStatisticsViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_storeFrontInventoryStatisticsInterface*: Object;
  END;
VAR
  StoreFrontInventoryStatisticsView__sinit: BOOLEAN;
PROCEDURE StoreFrontInventoryStatisticsView__clinit*();
BEGIN
    IF StoreFrontInventoryStatisticsView__sinit THEN RETURN END;
    StoreFrontInventoryStatisticsView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontInventoryStatisticsView__clinit;
PROCEDURE StoreFrontInventoryStatisticsView__initFields*(this: StoreFrontInventoryStatisticsView);
BEGIN
END StoreFrontInventoryStatisticsView__initFields;
PROCEDURE StoreFrontInventoryStatisticsView__init_1__pO*(this: StoreFrontInventoryStatisticsView; l_storeFrontInventoryStatisticsInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontInventoryStatisticsView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontInventoryStatisticsInterface := l_storeFrontInventoryStatisticsInterface;
END StoreFrontInventoryStatisticsView__init_1__pO;
PROCEDURE StoreFrontInventoryStatisticsView__new_1__pO*(l_storeFrontInventoryStatisticsInterface: Object): Object;
  VAR this: StoreFrontInventoryStatisticsView;
BEGIN
    StoreFrontInventoryStatisticsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontInventoryStatisticsView__init_1__pO(this, l_storeFrontInventoryStatisticsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontInventoryStatisticsView__new_1__pO;
PROCEDURE (VAR this: StoreFrontInventoryStatisticsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_hashMap := jm_toHashMap_0__h__cStoreFrontInventoryStatisticsInterface(this.f_storeFrontInventoryStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, jgetf_NAME__cStoreFrontInventoryStatisticsData(StoreFrontInventoryStatisticsData__s_getInstance_0__h()), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

