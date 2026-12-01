(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFindingNodeCostInfoFactory extends PathFindingNodeCostInfoFactoryBase*)
TYPE
  PathFindingNodeCostInfoFactory* = POINTER TO PathFindingNodeCostInfoFactoryDesc;
  PathFindingNodeCostInfoFactoryDesc* = EXTENSIBLE RECORD (PathFindingNodeCostInfoFactoryBaseDesc)
    f_pathFindingNodeCostInfoAdjacencyList*: JObjArray;
  END;
VAR
  PathFindingNodeCostInfoFactory__sinit: BOOLEAN;
PROCEDURE PathFindingNodeCostInfoFactory__clinit*();
BEGIN
    IF PathFindingNodeCostInfoFactory__sinit THEN RETURN END;
    PathFindingNodeCostInfoFactory__sinit := TRUE;
    PathFindingNodeCostInfoFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoFactory__clinit;
PROCEDURE PathFindingNodeCostInfoFactory__initFields*(this: PathFindingNodeCostInfoFactory);
BEGIN
END PathFindingNodeCostInfoFactory__initFields;
PROCEDURE PathFindingNodeCostInfoFactory__init_1__pI*(this: PathFindingNodeCostInfoFactory; l_max: INTEGER);
BEGIN
    PathFindingNodeCostInfoFactoryBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNodeCostInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pathFindingNodeCostInfoAdjacencyList := jr_newObjArray2(l_max, l_max);
        IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoFactory__init_1__pI;
PROCEDURE PathFindingNodeCostInfoFactory__new_1__pI*(l_max: INTEGER): Object;
  VAR this: PathFindingNodeCostInfoFactory;
BEGIN
    PathFindingNodeCostInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingNodeCostInfoFactory__init_1__pI(this, l_max);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingNodeCostInfoFactory__new_1__pI;
PROCEDURE (VAR this: PathFindingNodeCostInfoFactoryDesc) m_create_5__pOOOJJ_rV*(l_geographicMapInterface: Object; l_goingToGeographicMapCellPosition: Object; l_geographicMapCellPosition: Object; l_costFromStart: LONGINT; l_costToEnd: LONGINT), EXTENSIBLE;
BEGIN
        PathFindingNodeCostInfoFactory__u_getInstance_4__hOOJJ(this.jself, l_goingToGeographicMapCellPosition, l_geographicMapCellPosition, l_costFromStart, l_costToEnd);
        IF jr_exc # NIL THEN RETURN END;
END m_create_5__pOOOJJ_rV;
PROCEDURE (VAR this: PathFindingNodeCostInfoFactoryDesc) m_getInstance_4__pOOJJ_rO*(l_goingToGeographicMapCellPosition: Object; l_geographicMapCellPosition: Object; l_costFromStart: LONGINT; l_costToEnd: LONGINT): Object, EXTENSIBLE;
  VAR
    l_pathFindingNodeCostInfo: Object;
BEGIN
        l_pathFindingNodeCostInfo := PathFindingNodeCostInfoFactory__u_getInstance_2__hOO(this.jself, l_goingToGeographicMapCellPosition, l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_pathFindingNodeCostInfo = NIL) THEN
            l_pathFindingNodeCostInfo := PathFindingNodeCostInfo__new_2__hJJ(l_costFromStart, l_costToEnd);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setCalculatedTotalCost_0__h__cPathFindingNodeCostInfo(l_pathFindingNodeCostInfo);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_pathFindingNodeCostInfoAdjacencyList.a[jm_getId_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition)](JObjArray).a[jm_getId_0__h__cGeographicMapCellPosition(l_goingToGeographicMapCellPosition)] := l_pathFindingNodeCostInfo;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_setCostFromStart_1__hJ__cPathFindingNodeCostInfo(l_pathFindingNodeCostInfo, l_costFromStart);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setCostToEnd_1__hJ__cPathFindingNodeCostInfo(l_pathFindingNodeCostInfo, l_costToEnd);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setCalculatedTotalCost_0__h__cPathFindingNodeCostInfo(l_pathFindingNodeCostInfo);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathFindingNodeCostInfo;
    RETURN NIL;
END m_getInstance_4__pOOJJ_rO;
PROCEDURE (VAR this: PathFindingNodeCostInfoFactoryDesc) m_getInstance_2__pOO_rO*(l_goingToFromGeographicMapCellPosition: Object; l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pathFindingNodeCostInfoAdjacencyList.a[jm_getId_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition)](JObjArray).a[jm_getId_0__h__cGeographicMapCellPosition(l_goingToFromGeographicMapCellPosition)];
    RETURN NIL;
END m_getInstance_2__pOO_rO;
PROCEDURE (VAR this: PathFindingNodeCostInfoFactoryDesc) m_getTotalCost_3__pOOO_rJ*(l_geographicMapInterface: Object; l_comingFromGeographicMapCellPosition: Object; l_geographicMapCellPosition: Object): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jgetf_totalCostP__cPathFindingNodeCostInfo(PathFindingNodeCostInfoFactory__u_getInstance_2__hOO(this.jself, l_comingFromGeographicMapCellPosition, l_geographicMapCellPosition));
    RETURN 0;
END m_getTotalCost_3__pOOO_rJ;

