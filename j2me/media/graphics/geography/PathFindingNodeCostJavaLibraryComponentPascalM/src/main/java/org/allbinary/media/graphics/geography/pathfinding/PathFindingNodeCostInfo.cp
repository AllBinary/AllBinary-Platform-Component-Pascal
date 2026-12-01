(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFindingNodeCostInfo extends Object implements Comparable*)
TYPE
  PathFindingNodeCostInfo* = POINTER TO PathFindingNodeCostInfoDesc;
  PathFindingNodeCostInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_pathFindingNodeCostInfoData*: Object;
    f_costFromStartP*: LONGINT;
    f_costToEndP*: LONGINT;
    f_totalCostP*: LONGINT;
  END;
VAR
  PathFindingNodeCostInfo__sinit: BOOLEAN;
PROCEDURE PathFindingNodeCostInfo__clinit*();
BEGIN
    IF PathFindingNodeCostInfo__sinit THEN RETURN END;
    PathFindingNodeCostInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfo__clinit;
PROCEDURE PathFindingNodeCostInfo__initFields*(this: PathFindingNodeCostInfo);
BEGIN
    this.f_pathFindingNodeCostInfoData := PathFindingNodeCostInfoData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfo__initFields;
PROCEDURE PathFindingNodeCostInfo__init_2__pJJ*(this: PathFindingNodeCostInfo; l_costFromStart: LONGINT; l_costToGoal: LONGINT);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNodeCostInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_costFromStartP := l_costFromStart;
        this.f_costToEndP := l_costToGoal;
        PathFindingNodeCostInfo__u_setCalculatedTotalCost_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfo__init_2__pJJ;
PROCEDURE PathFindingNodeCostInfo__new_2__pJJ*(l_costFromStart: LONGINT; l_costToGoal: LONGINT): Object;
  VAR this: PathFindingNodeCostInfo;
BEGIN
    PathFindingNodeCostInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingNodeCostInfo__init_2__pJJ(this, l_costFromStart, l_costToGoal);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingNodeCostInfo__new_2__pJJ;
PROCEDURE (VAR this: PathFindingNodeCostInfoDesc) m_setCostToEnd_1__pJ_rV*(l_costToEnd: LONGINT), EXTENSIBLE;
BEGIN
        this.f_costToEndP := l_costToEnd;
END m_setCostToEnd_1__pJ_rV;
PROCEDURE (VAR this: PathFindingNodeCostInfoDesc) m_setTotalCost_1__pJ_rV*(l_totalCost: LONGINT), EXTENSIBLE;
BEGIN
        this.f_totalCostP := l_totalCost;
END m_setTotalCost_1__pJ_rV;
PROCEDURE (VAR this: PathFindingNodeCostInfoDesc) m_setCalculatedTotalCost_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_totalCostP := (this.f_costFromStartP + this.f_costToEndP);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_totalCostP > jgetf_MAX_NODE_COST__cPathFindingNodeCostInfoData(this.f_pathFindingNodeCostInfoData)) THEN
            jr_throw(Exception__new_1__hT(jr_str("Max Cost Exceeded")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setCalculatedTotalCost_0__p_rV;
PROCEDURE (VAR this: PathFindingNodeCostInfoDesc) m_setCostFromStart_1__pJ_rV*(l_cost: LONGINT), EXTENSIBLE;
BEGIN
        this.f_costFromStartP := l_cost;
END m_setCostFromStart_1__pJ_rV;
PROCEDURE (VAR this: PathFindingNodeCostInfoDesc) m_addCostFromStart_1__pJ_rV*(l_cost: LONGINT), EXTENSIBLE;
BEGIN
        this.f_costFromStartP := (this.f_costFromStartP + l_cost);
        IF jr_exc # NIL THEN RETURN END;
END m_addCostFromStart_1__pJ_rV;
PROCEDURE (VAR this: PathFindingNodeCostInfoDesc) m_compareTo_1__pO_rI*(l_pathFindingNodeCostInfo: Object): INTEGER, EXTENSIBLE;
BEGIN
        IF (this.f_totalCostP < jgetf_totalCostP__cPathFindingNodeCostInfo(l_pathFindingNodeCostInfo)) THEN
            RETURN (-1);
        ELSIF (this.f_totalCostP > jgetf_totalCostP__cPathFindingNodeCostInfo(l_pathFindingNodeCostInfo)) THEN
            RETURN 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 0;
    RETURN 0;
END m_compareTo_1__pO_rI;
PROCEDURE (VAR this: PathFindingNodeCostInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLON_SEP__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("CostFromStart: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, this.f_costFromStartP);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" CostToEnd: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, this.f_costToEndP);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" TotalCost: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, this.f_totalCostP);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

