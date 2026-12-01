(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.users*)

(*jclass StoreFrontUsersStatisticsView extends Object implements DomNodeInterface*)
TYPE
  StoreFrontUsersStatisticsView* = POINTER TO StoreFrontUsersStatisticsViewDesc;
  StoreFrontUsersStatisticsViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_storeFrontUsersStatisticsInterface*: Object;
  END;
VAR
  StoreFrontUsersStatisticsView__sinit: BOOLEAN;
PROCEDURE StoreFrontUsersStatisticsView__clinit*();
BEGIN
    IF StoreFrontUsersStatisticsView__sinit THEN RETURN END;
    StoreFrontUsersStatisticsView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontUsersStatisticsView__clinit;
PROCEDURE StoreFrontUsersStatisticsView__initFields*(this: StoreFrontUsersStatisticsView);
BEGIN
END StoreFrontUsersStatisticsView__initFields;
PROCEDURE StoreFrontUsersStatisticsView__init_1__pO*(this: StoreFrontUsersStatisticsView; l_storeFrontUsersStatisticsInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontUsersStatisticsView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontUsersStatisticsInterface := l_storeFrontUsersStatisticsInterface;
END StoreFrontUsersStatisticsView__init_1__pO;
PROCEDURE StoreFrontUsersStatisticsView__new_1__pO*(l_storeFrontUsersStatisticsInterface: Object): Object;
  VAR this: StoreFrontUsersStatisticsView;
BEGIN
    StoreFrontUsersStatisticsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontUsersStatisticsView__init_1__pO(this, l_storeFrontUsersStatisticsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontUsersStatisticsView__new_1__pO;
PROCEDURE (VAR this: StoreFrontUsersStatisticsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_hashMap := jm_toHashMap_0__h__cStoreFrontUsersStatisticsInterface(this.f_storeFrontUsersStatisticsInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, jgetf_NAME__cStoreFrontUsersStatisticsData(StoreFrontUsersStatisticsData__s_getInstance_0__h()), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

