(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass TimeIntervalActionScriptCondition extends BasicProfileActionScriptCondition implements TimeIntervalActionScriptConditionInterface*)
TYPE
  TimeIntervalActionScriptCondition* = POINTER TO TimeIntervalActionScriptConditionDesc;
  TimeIntervalActionScriptConditionDesc* = EXTENSIBLE RECORD (BasicProfileActionScriptConditionDesc)
    f_logUtil*: Object;
    f_timeIntervalActionScriptConditionJPanel*: Object;
    f_timeHelper*: Object;
  END;
VAR
  TimeIntervalActionScriptCondition__sinit: BOOLEAN;
  TimeIntervalActionScriptCondition__sv_NAME*: Object;
PROCEDURE TimeIntervalActionScriptCondition__sget_NAME*(): Object; BEGIN TimeIntervalActionScriptCondition__clinit(); RETURN TimeIntervalActionScriptCondition__sv_NAME END TimeIntervalActionScriptCondition__sget_NAME;
PROCEDURE TimeIntervalActionScriptCondition__sset_NAME*(v: Object): Object; BEGIN TimeIntervalActionScriptCondition__clinit(); TimeIntervalActionScriptCondition__sv_NAME := v; RETURN v END TimeIntervalActionScriptCondition__sset_NAME;
PROCEDURE TimeIntervalActionScriptCondition__clinit*();
BEGIN
    IF TimeIntervalActionScriptCondition__sinit THEN RETURN END;
    TimeIntervalActionScriptCondition__sinit := TRUE;
    BasicProfileActionScriptCondition__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TimeIntervalActionScriptCondition__sv_NAME := jr_str("Time Interval");
    IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptCondition__clinit;
PROCEDURE TimeIntervalActionScriptCondition__initFields*(this: TimeIntervalActionScriptCondition);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptCondition__initFields;
PROCEDURE TimeIntervalActionScriptCondition__init_1__pO*(this: TimeIntervalActionScriptCondition; l_node: Object);
  VAR
    l_actionNode: Object;
    l_nodeList: Object;
    l_childNode: Object;
    l_interval: Object;
    l_index: INTEGER;
BEGIN
        BasicProfileActionScriptCondition__init_2__hTO(this, TimeIntervalActionScriptCondition__sget_NAME(), l_node);
        IF jr_exc # NIL THEN RETURN END;
        TimeIntervalActionScriptCondition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(TimeIntervalActionScriptConditionData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_actionNode # NIL) THEN
            l_nodeList := jm_getChildNodes_0__h__cNode(l_actionNode);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_childNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), TimeIntervalActionScriptConditionData__sget_TIME()) = 0) THEN
                    l_interval := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    TimeIntervalActionScriptCondition__u_setTimeDelayHelper_1__hO(this, TimeDelayHelper__new_1__hO(Integer__s_valueOf_1__hT(l_interval)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_str("Time Interval Action Script Condition Unknown Node")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Time Interval Action Script Condition Node Null")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TimeIntervalActionScriptCondition__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptCondition__init_1__pO;
PROCEDURE TimeIntervalActionScriptCondition__new_1__pO*(l_node: Object): Object;
  VAR this: TimeIntervalActionScriptCondition;
BEGIN
    TimeIntervalActionScriptCondition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeIntervalActionScriptCondition__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeIntervalActionScriptCondition__new_1__pO;
PROCEDURE TimeIntervalActionScriptCondition__init_0__p*(this: TimeIntervalActionScriptCondition);
BEGIN
        BasicProfileActionScriptCondition__init_1__hT(this, TimeIntervalActionScriptCondition__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        TimeIntervalActionScriptCondition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        TimeIntervalActionScriptCondition__u_setTimeDelayHelper_1__hO(this, TimeDelayHelper__new_1__hI(0));
        IF jr_exc # NIL THEN RETURN END;
        TimeIntervalActionScriptCondition__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptCondition__init_0__p;
PROCEDURE TimeIntervalActionScriptCondition__new_0__p*(): Object;
  VAR this: TimeIntervalActionScriptCondition;
BEGIN
    TimeIntervalActionScriptCondition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeIntervalActionScriptCondition__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeIntervalActionScriptCondition__new_0__p;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_timeIntervalActionScriptConditionJPanel := TimeIntervalActionScriptConditionJPanel__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionDesc) m_showDialog_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(jm_getTimeIntervalActionJDialog_0__h__cTimeIntervalActionScriptConditionJPanel(this.f_timeIntervalActionScriptConditionJPanel), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_showDialog_0__p_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, TimeIntervalActionScriptConditionData__sget_TIME(), Integer__s_toString_1__hI(jgetf_delay__cTimeDelayHelper(this.f_timeHelper)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := TimeIntervalActionScriptCondition__super_toXmlNode_1__hO(this.jself, l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, TimeIntervalActionScriptConditionData__sget_NAME(), TimeIntervalActionScriptCondition__u_toHashMap_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionDesc) m_log_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Time Interval: "), jr_strI(jgetf_delay__cTimeDelayHelper(this.f_timeHelper))), this.jself, jr_str("log"));
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionDesc) m_getTimeDelayHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeHelper;
    RETURN NIL;
END m_getTimeDelayHelper_0__p_rO;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionDesc) m_setTimeDelayHelper_1__pO_rV*(l_timeHelper: Object), EXTENSIBLE;
BEGIN
        this.f_timeHelper := l_timeHelper;
END m_setTimeDelayHelper_1__pO_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionDesc) m_shouldProcess_1__pO_rZ*(l_frame: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_timeHelper: Object;
BEGIN
        l_timeHelper := TimeIntervalActionScriptCondition__u_getTimeDelayHelper_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(l_timeHelper) THEN
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TimeIntervalActionScriptCondition__super_shouldProcess_1__hO(this.jself, l_frame);
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_shouldProcess_1__pO_rZ;

