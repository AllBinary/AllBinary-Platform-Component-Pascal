(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFindingNodeCost extends PathFindingNode implements Comparable*)
TYPE
  PathFindingNodeCost* = POINTER TO PathFindingNodeCostDesc;
  PathFindingNodeCostDesc* = EXTENSIBLE RECORD (PathFindingNodeDesc)
    f_commonSeps*: Object;
    f_pathFindingNodeCostInfoP*: Object;
  END;
VAR
  PathFindingNodeCost__sinit: BOOLEAN;
  PathFindingNodeCost__sv_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY*: JObjArray;
PROCEDURE PathFindingNodeCost__sget_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY*(): JObjArray; BEGIN PathFindingNodeCost__clinit(); RETURN PathFindingNodeCost__sv_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY END PathFindingNodeCost__sget_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY;
PROCEDURE PathFindingNodeCost__sset_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY*(v: JObjArray): JObjArray; BEGIN PathFindingNodeCost__clinit(); PathFindingNodeCost__sv_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY := v; RETURN v END PathFindingNodeCost__sset_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY;
PROCEDURE PathFindingNodeCost__clinit*();
BEGIN
    IF PathFindingNodeCost__sinit THEN RETURN END;
    PathFindingNodeCost__sinit := TRUE;
    PathFindingNode__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNodeCost__sv_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY := jr_newObjArray2(0, 0);
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCost__clinit;
PROCEDURE PathFindingNodeCost__initFields*(this: PathFindingNodeCost);
BEGIN
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCost__initFields;
PROCEDURE PathFindingNodeCost__init_3__pOOO*(this: PathFindingNodeCost; l_parent: Object; l_geographicMapCellPosition: Object; l_pathFindingNodeCostInfo: Object);
BEGIN
        PathFindingNode__init_2__hOO(this, l_parent, l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        PathFindingNodeCost__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_pathFindingNodeCostInfoP := l_pathFindingNodeCostInfo;
        IF (this.f_geographicMapCellPosition = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("No GeographicMapCellPosition")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (PathFindingNodeCost__u_getPathFindingNodeCostInfo_0__h(this) = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("No PathFindingNodeCostInfo")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCost__init_3__pOOO;
PROCEDURE PathFindingNodeCost__new_3__pOOO*(l_parent: Object; l_geographicMapCellPosition: Object; l_pathFindingNodeCostInfo: Object): Object;
  VAR this: PathFindingNodeCost;
BEGIN
    PathFindingNodeCost__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingNodeCost__init_3__pOOO(this, l_parent, l_geographicMapCellPosition, l_pathFindingNodeCostInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingNodeCost__new_3__pOOO;
PROCEDURE (VAR this: PathFindingNodeCostDesc) m_getPathFindingNodeCostInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pathFindingNodeCostInfoP;
    RETURN NIL;
END m_getPathFindingNodeCostInfo_0__p_rO;
PROCEDURE (VAR this: PathFindingNodeCostDesc) m_setPathFindingNodeCostInfo_1__pO_rV*(l_pathFindingNodeCostInfo: Object), EXTENSIBLE;
BEGIN
        this.f_pathFindingNodeCostInfoP := l_pathFindingNodeCostInfo;
END m_setPathFindingNodeCostInfo_1__pO_rV;
PROCEDURE (VAR this: PathFindingNodeCostDesc) m_compareTo_1__pO_rI*(l_pathFindingNodeCost: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_compareTo_1__hO__cPathFindingNodeCostInfo(this.f_pathFindingNodeCostInfoP, jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_pathFindingNodeCost));
    RETURN 0;
END m_compareTo_1__pO_rI;
PROCEDURE (VAR this: PathFindingNodeCostDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_pathFindingNode: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLON_SEP__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPathFindingNodeCostInfo(PathFindingNodeCost__u_getPathFindingNodeCostInfo_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Path: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGeographicMapCellPosition(this.f_geographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pathFindingNode := jcast_PathFindingNode(this.f_parent);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_pathFindingNode # NIL) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNode(l_pathFindingNode)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_pathFindingNode := jcast_PathFindingNode(jgetf_parent__cPathFindingNode(l_pathFindingNode));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

