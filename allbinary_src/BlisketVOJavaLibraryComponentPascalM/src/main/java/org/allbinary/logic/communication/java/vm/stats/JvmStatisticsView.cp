(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.java.vm.stats*)

(*jclass JvmStatisticsView extends JvmStatisticsMapping implements DomNodeInterface*)
TYPE
  JvmStatisticsView* = POINTER TO JvmStatisticsViewDesc;
  JvmStatisticsViewDesc* = EXTENSIBLE RECORD (JvmStatisticsMappingDesc)
  END;
VAR
  JvmStatisticsView__sinit: BOOLEAN;
PROCEDURE JvmStatisticsView__clinit*();
BEGIN
    IF JvmStatisticsView__sinit THEN RETURN END;
    JvmStatisticsView__sinit := TRUE;
    JvmStatisticsMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
END JvmStatisticsView__clinit;
PROCEDURE JvmStatisticsView__initFields*(this: JvmStatisticsView);
BEGIN
END JvmStatisticsView__initFields;
PROCEDURE JvmStatisticsView__init_0__p*(this: JvmStatisticsView);
BEGIN
        JvmStatisticsMapping__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        JvmStatisticsView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END JvmStatisticsView__init_0__p;
PROCEDURE JvmStatisticsView__new_0__p*(): Object;
  VAR this: JvmStatisticsView;
BEGIN
    JvmStatisticsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JvmStatisticsView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JvmStatisticsView__new_0__p;
PROCEDURE (VAR this: JvmStatisticsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_hashMap := JvmStatisticsView__u_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, JvmStatisticsData__sget_NAME(), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

