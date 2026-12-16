(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFinder extends GeographicPathFinderBase*)
TYPE
  PathFinder* = POINTER TO PathFinderDesc;
  PathFinderDesc* = EXTENSIBLE RECORD (GeographicPathFinderBaseDesc)
    f_logUtil*: Object;
    f_basicArrayListUtil*: Object;
    f_mathUtil*: Object;
    f_openPriorityQueue*: Object;
    f_closedSet*: Object;
    f_geographicMapInterface*: Object;
    f_costArray*: JObjArray;
  END;
VAR
  PathFinder__sinit: BOOLEAN;
PROCEDURE PathFinder__clinit*();
BEGIN
    IF PathFinder__sinit THEN RETURN END;
    PathFinder__sinit := TRUE;
    GeographicPathFinderBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFinder__clinit;
PROCEDURE PathFinder__initFields*(this: PathFinder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_mathUtil := MathUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openPriorityQueue := ABPriorityQueue__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_closedSet := ABHashSet__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_geographicMapInterface := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_costArray := PathFindingNodeCost__sget_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
END PathFinder__initFields;
PROCEDURE PathFinder__init_0__p*(this: PathFinder);
BEGIN
    GeographicPathFinderBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFinder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathFinder__init_0__p;
PROCEDURE PathFinder__new_0__p*(): Object;
  VAR this: PathFinder;
BEGIN
    PathFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFinder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFinder__new_0__p;
PROCEDURE (VAR this: PathFinderDesc) m_init_1__pO_rV*(l_geographicMapInterface_j1: Object), EXTENSIBLE;
  VAR
    l_tiledLayer: Object;
    l_basicGeographicMapCellPositionFactory: Object;
    l_node: Object;
    l_sizeX: INTEGER;
    l_sizeY: INTEGER;
    l_geographicMapCellType: Object;
    l_raceTrackGeographicMapCellType: Object;
    l_row: INTEGER;
    l_column: INTEGER;
BEGIN
        this.f_geographicMapInterface := l_geographicMapInterface_j1;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface_j1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_costArray := jr_newObjArray2(jm_getColumns_0__h__cAllBinaryTiledLayer(l_tiledLayer), jm_getRows_0__h__cAllBinaryTiledLayer(l_tiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        l_basicGeographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface_j1);
        IF jr_exc # NIL THEN RETURN END;
        
        l_sizeX := jr_alen(this.f_costArray);
        IF jr_exc # NIL THEN RETURN END;
        l_sizeY := jr_alen(jr_toObjArray(this.f_costArray.a[0]));
        IF jr_exc # NIL THEN RETURN END;
        l_column := 0;
        WHILE (l_column < l_sizeX) DO
            IF jr_exc # NIL THEN RETURN END;
            l_row := 0;
        WHILE (l_row < l_sizeY) DO
            IF jr_exc # NIL THEN RETURN END;
                l_geographicMapCellType := jm_getCellTypeAt_1__hO__cBasicGeographicMap(l_geographicMapInterface_j1, jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_basicGeographicMapCellPositionFactory, l_column, l_row));
                IF jr_exc # NIL THEN RETURN END;
                l_raceTrackGeographicMapCellType := jcast_RaceTrackGeographicMapCellType(l_geographicMapCellType);
                IF jr_exc # NIL THEN RETURN END;
                l_node := PathFindingNodeCost__new_3__hOOO(jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()), jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_basicGeographicMapCellPositionFactory, l_column, l_row), PathFindingNodeCostInfo__new_2__hJJ(jm_getTravelCost_0__h__cRaceTrackGeographicMapCellType(l_raceTrackGeographicMapCellType), (-1)));
                IF jr_exc # NIL THEN RETURN END;
                this.f_costArray.a[l_column](JObjArray).a[l_row] := l_node;
                IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_column := l_column + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: PathFinderDesc) m_searchTotalPath_3__pOOI_rO*(l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object; l_totalPaths: INTEGER): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N74641: Object;
    jexc_N74641: Object;
    jtbrk_N74641: BOOLEAN;
    jtcont_N74641: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74641();
  BEGIN
            jretv := PathFinder__u_search_2__hOO(this.jself, jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_startPathFindingNodeList, 0)), jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_endPathFindingNodeList, 0))); jret := TRUE; RETURN;
  END jtry_N74641;
BEGIN
        jtbrk_N74641 := FALSE; jtcont_N74641 := FALSE; jres_N74641 := NIL;
        jtry_N74641(); jres_N74641 := jr_takeExc();
        IF jres_N74641 # NIL THEN
            jexc_N74641 := jr_excObj(jres_N74641);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74641) THEN
                l_e := jexc_N74641;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("search"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
            ELSE
                jr_throw(jres_N74641);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_searchTotalPath_3__pOOI_rO;
PROCEDURE (VAR this: PathFinderDesc) m_searchTotalPathN_4__pOOIO_rO*(l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object; l_totalPaths: INTEGER; l_multipassState: Object): Object, EXTENSIBLE;
BEGIN
        IF (jgetf_step__cMultipassState(l_multipassState) = 0) THEN
            jr_setget(jgetf_step__cMultipassState(l_multipassState), jgetf_step__cMultipassState(l_multipassState) + 1);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (jgetf_step__cMultipassState(l_multipassState) = 1) THEN
            PathFinder__u_searchStart_3__hOOO(this.jself, jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_startPathFindingNodeList, 0)), jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_endPathFindingNodeList, 0)), l_multipassState);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (jgetf_step__cMultipassState(l_multipassState) = 2) THEN
            RETURN PathFinder__u_searchN_3__hOOO(this.jself, jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_startPathFindingNodeList, 0)), jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_endPathFindingNodeList, 0)), l_multipassState);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
    RETURN NIL;
END m_searchTotalPathN_4__pOOIO_rO;
PROCEDURE (VAR this: PathFinderDesc) m_search_2__pOO_rO*(l_startPathFindingNode: Object; l_endPathFindingNode: Object): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_pathList: Object;
BEGIN
        l_list := PathFinder__u_findPath_2__hOO(this.jself, jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode), jgetf_geographicMapCellPosition__cPathFindingNode(l_endPathFindingNode));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pathList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_pathList, l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathList;
    RETURN NIL;
END m_search_2__pOO_rO;
PROCEDURE (VAR this: PathFinderDesc) m_searchStart_3__pOOO_rV*(l_startPathFindingNode: Object; l_endPathFindingNode: Object; l_multipassState: Object), EXTENSIBLE;
BEGIN
        PathFinder__u_findPathStart_3__hOOO(this.jself, jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode), jgetf_geographicMapCellPosition__cPathFindingNode(l_endPathFindingNode), l_multipassState);
        IF jr_exc # NIL THEN RETURN END;
END m_searchStart_3__pOOO_rV;
PROCEDURE (VAR this: PathFinderDesc) m_searchN_3__pOOO_rO*(l_startPathFindingNode: Object; l_endPathFindingNode: Object; l_multipassState: Object): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_pathList: Object;
BEGIN
        l_list := PathFinder__u_findPathEnd_3__hOOO(this.jself, jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode), jgetf_geographicMapCellPosition__cPathFindingNode(l_endPathFindingNode), l_multipassState);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_list = NIL) THEN
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pathList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_pathList, l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(jgetf_iteration__cMultipassState(l_multipassState), 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(jgetf_step__cMultipassState(l_multipassState), 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathList;
    RETURN NIL;
END m_searchN_3__pOOO_rO;
PROCEDURE (VAR this: PathFinderDesc) m_findPath_2__pOO_rO*(l_start: Object; l_target: Object): Object, EXTENSIBLE;
  VAR
    l_discoveryCalculation: LONGINT;
    l_node: Object;
    l_targetColumn: INTEGER;
    l_targetRow: INTEGER;
    l_sizeX: INTEGER;
    l_sizeY: INTEGER;
    l_row: INTEGER;
    l_column: INTEGER;
    l_startNode: Object;
    l_geographicMapInterface_j1: Object;
    l_basicGeographicMapCellPositionFactory: Object;
    l_allBinaryTiledLayer: Object;
    l_targetNode: Object;
    l_current: Object;
    l_neighbor: Object;
    l_neighborInfo: Object;
    l_calculatedCost: LONGINT;
BEGIN
        jm_clear_0__h__cABPriorityQueue(this.f_openPriorityQueue);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_clear_0__h__cABHashSet(this.f_closedSet);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_targetColumn := jm_getColumn_0__h__cGeographicMapCellPosition(l_target);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_targetRow := jm_getRow_0__h__cGeographicMapCellPosition(l_target);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_sizeX := jr_alen(this.f_costArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_sizeY := jr_alen(jr_toObjArray(this.f_costArray.a[0]));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_column := 0;
        WHILE (l_column < l_sizeX) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_row := 0;
        WHILE (l_row < l_sizeY) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_discoveryCalculation := (jm_abs_1__hI__cMathUtil(this.f_mathUtil, (l_column - l_targetColumn)) + jm_abs_1__hI__cMathUtil(this.f_mathUtil, (l_row - l_targetRow)));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_node := this.f_costArray.a[l_column](JObjArray).a[l_row];
                IF jr_exc # NIL THEN RETURN NIL END;
                jr_setget(jgetf_totalCostP__cPathFindingNodeCostInfo(jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_node)), 0);
                IF jr_exc # NIL THEN RETURN NIL END;
                jr_setget(jgetf_costToEndP__cPathFindingNodeCostInfo(jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_node)), l_discoveryCalculation);
                IF jr_exc # NIL THEN RETURN NIL END;
            l_row := l_row + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_column := l_column + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_startNode := this.f_costArray.a[jm_getColumn_0__h__cGeographicMapCellPosition(l_start)](JObjArray).a[jm_getRow_0__h__cGeographicMapCellPosition(l_start)];
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cABPriorityQueue(this.f_openPriorityQueue, l_startNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapInterface_j1 := jcast_BasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_basicGeographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allBinaryTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_targetNode := this.f_costArray.a[jm_getColumn_0__h__cGeographicMapCellPosition(l_target)](JObjArray).a[jm_getRow_0__h__cGeographicMapCellPosition(l_target)];
        IF jr_exc # NIL THEN RETURN NIL END;
        
        LOOP
            l_current := jm_poll_0__h__cABPriorityQueue(this.f_openPriorityQueue);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cABHashSet(this.f_closedSet, l_current);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_equals_1__hO__cPathFindingNodeCost(l_current, l_targetNode) THEN
                RETURN PathFinder__u_extractPath_2__hOO(this.jself, l_start, l_current);
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            
            
            
            l_column := (jm_getColumn_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current)) - 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            WHILE (l_column < (jm_getColumn_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current)) + 2)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_row := (jm_getRow_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current)) - 1);
                IF jr_exc # NIL THEN RETURN NIL END;
            LOOP
                    IF ~((l_row < (jm_getRow_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current)) + 2))) THEN EXIT END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    LOOP
                    IF (((((l_column > 0) & (l_row > 0)) & (l_column < jm_getColumns_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer))) & (l_row < jm_getRows_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer))) & jm_isOnMap_1__hO__cBasicGeographicMap(l_geographicMapInterface_j1, jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_basicGeographicMapCellPositionFactory, l_column, l_row))) THEN
                        l_neighbor := this.f_costArray.a[l_column](JObjArray).a[l_row];
                        IF jr_exc # NIL THEN RETURN NIL END;
                        IF jm_contains_1__hO__cABHashSet(this.f_closedSet, l_neighbor) THEN
                            EXIT;
                        END;
                        IF jr_exc # NIL THEN RETURN NIL END;
                        l_neighborInfo := jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_neighbor);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        l_calculatedCost := ((jgetf_costToEndP__cPathFindingNodeCostInfo(l_neighborInfo) + jgetf_costFromStartP__cPathFindingNodeCostInfo(l_neighborInfo)) + jgetf_totalCostP__cPathFindingNodeCostInfo(jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_current)));
                        IF jr_exc # NIL THEN RETURN NIL END;
                        IF ((l_calculatedCost < jgetf_totalCostP__cPathFindingNodeCostInfo(l_neighborInfo)) OR (~jm_contains_1__hO__cABPriorityQueue(this.f_openPriorityQueue, l_neighbor))) THEN
                            jr_setget(jgetf_totalCostP__cPathFindingNodeCostInfo(l_neighborInfo), l_calculatedCost);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jr_setget(jgetf_parent__cPathFindingNodeCost(l_neighbor), l_current);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            IF (~jm_contains_1__hO__cABPriorityQueue(this.f_openPriorityQueue, l_neighbor)) THEN
                                IF jm_isOfFourDirections_2__hOO__cBasicGeographicMap(l_geographicMapInterface_j1, jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current), jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_neighbor)) THEN
                                    jm_add_1__hO__cABPriorityQueue(this.f_openPriorityQueue, l_neighbor);
                                    IF jr_exc # NIL THEN RETURN NIL END;
                                END;
                                IF jr_exc # NIL THEN RETURN NIL END;
                            END;
                            IF jr_exc # NIL THEN RETURN NIL END;
                        END;
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                        EXIT;
                    END;
                l_row := l_row + 1;
                END;
                l_column := l_column + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ~((~jm_isEmpty_0__h__cABPriorityQueue(this.f_openPriorityQueue))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_findPath_2__pOO_rO;
PROCEDURE (VAR this: PathFinderDesc) m_findPathStart_3__pOOO_rV*(l_start: Object; l_target: Object; l_multipassState: Object), EXTENSIBLE;
  VAR
    l_discoveryCalculation: LONGINT;
    l_node: Object;
    l_targetColumn: INTEGER;
    l_targetRow: INTEGER;
    l_sizeX: INTEGER;
    l_sizeY: INTEGER;
    l_row: INTEGER;
    l_column: INTEGER;
    l_startNode: Object;
BEGIN
        jm_clear_0__h__cABPriorityQueue(this.f_openPriorityQueue);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cABHashSet(this.f_closedSet);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_targetColumn := jm_getColumn_0__h__cGeographicMapCellPosition(l_target);
        IF jr_exc # NIL THEN RETURN END;
        l_targetRow := jm_getRow_0__h__cGeographicMapCellPosition(l_target);
        IF jr_exc # NIL THEN RETURN END;
        l_sizeX := jr_alen(this.f_costArray);
        IF jr_exc # NIL THEN RETURN END;
        l_sizeY := jr_alen(jr_toObjArray(this.f_costArray.a[0]));
        IF jr_exc # NIL THEN RETURN END;
        l_column := 0;
        WHILE (l_column < l_sizeX) DO
            IF jr_exc # NIL THEN RETURN END;
            l_row := 0;
        WHILE (l_row < l_sizeY) DO
            IF jr_exc # NIL THEN RETURN END;
                l_discoveryCalculation := (jm_abs_1__hI__cMathUtil(this.f_mathUtil, (l_column - l_targetColumn)) + jm_abs_1__hI__cMathUtil(this.f_mathUtil, (l_row - l_targetRow)));
                IF jr_exc # NIL THEN RETURN END;
                l_node := this.f_costArray.a[l_column](JObjArray).a[l_row];
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_totalCostP__cPathFindingNodeCostInfo(jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_node)), 0);
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_costToEndP__cPathFindingNodeCostInfo(jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_node)), l_discoveryCalculation);
                IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_column := l_column + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_startNode := this.f_costArray.a[jm_getColumn_0__h__cGeographicMapCellPosition(l_start)](JObjArray).a[jm_getRow_0__h__cGeographicMapCellPosition(l_start)];
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cABPriorityQueue(this.f_openPriorityQueue, l_startNode);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_step__cMultipassState(l_multipassState), jgetf_step__cMultipassState(l_multipassState) + 1);
        IF jr_exc # NIL THEN RETURN END;
END m_findPathStart_3__pOOO_rV;
PROCEDURE (VAR this: PathFinderDesc) m_findPathEnd_3__pOOO_rO*(l_start: Object; l_target: Object; l_multipassState: Object): Object, EXTENSIBLE;
  VAR
    l_geographicMapInterface_j1: Object;
    l_basicGeographicMapCellPositionFactory: Object;
    l_allBinaryTiledLayer: Object;
    l_targetNode: Object;
    l_current: Object;
    l_total: INTEGER;
    l_neighbor: Object;
    l_neighborInfo: Object;
    l_calculatedCost: LONGINT;
    l_row: INTEGER;
    l_column: INTEGER;
BEGIN
        l_geographicMapInterface_j1 := jcast_BasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_basicGeographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allBinaryTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_targetNode := this.f_costArray.a[jm_getColumn_0__h__cGeographicMapCellPosition(l_target)](JObjArray).a[jm_getRow_0__h__cGeographicMapCellPosition(l_target)];
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_total := 0;
        LOOP
            l_current := jm_poll_0__h__cABPriorityQueue(this.f_openPriorityQueue);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cABHashSet(this.f_closedSet, l_current);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_equals_1__hO__cPathFindingNodeCost(l_current, l_targetNode) THEN
                RETURN PathFinder__u_extractPath_2__hOO(this.jself, l_start, l_current);
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            
            
            
            l_column := (jm_getColumn_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current)) - 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            WHILE (l_column < (jm_getColumn_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current)) + 2)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_row := (jm_getRow_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current)) - 1);
                IF jr_exc # NIL THEN RETURN NIL END;
            LOOP
                    IF ~((l_row < (jm_getRow_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current)) + 2))) THEN EXIT END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    LOOP
                    IF (((((l_column > 0) & (l_row > 0)) & (l_column < jm_getColumns_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer))) & (l_row < jm_getRows_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer))) & jm_isOnMap_1__hO__cBasicGeographicMap(l_geographicMapInterface_j1, jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_basicGeographicMapCellPositionFactory, l_column, l_row))) THEN
                        l_neighbor := this.f_costArray.a[l_column](JObjArray).a[l_row];
                        IF jr_exc # NIL THEN RETURN NIL END;
                        IF jm_contains_1__hO__cABHashSet(this.f_closedSet, l_neighbor) THEN
                            EXIT;
                        END;
                        IF jr_exc # NIL THEN RETURN NIL END;
                        l_neighborInfo := jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_neighbor);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        l_calculatedCost := ((jgetf_costToEndP__cPathFindingNodeCostInfo(l_neighborInfo) + jgetf_costFromStartP__cPathFindingNodeCostInfo(l_neighborInfo)) + jgetf_totalCostP__cPathFindingNodeCostInfo(jgetf_pathFindingNodeCostInfoP__cPathFindingNodeCost(l_current)));
                        IF jr_exc # NIL THEN RETURN NIL END;
                        IF ((l_calculatedCost < jgetf_totalCostP__cPathFindingNodeCostInfo(l_neighborInfo)) OR (~jm_contains_1__hO__cABPriorityQueue(this.f_openPriorityQueue, l_neighbor))) THEN
                            jr_setget(jgetf_totalCostP__cPathFindingNodeCostInfo(l_neighborInfo), l_calculatedCost);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jr_setget(jgetf_parent__cPathFindingNodeCost(l_neighbor), l_current);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            IF (~jm_contains_1__hO__cABPriorityQueue(this.f_openPriorityQueue, l_neighbor)) THEN
                                IF jm_isOfFourDirections_2__hOO__cBasicGeographicMap(l_geographicMapInterface_j1, jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current), jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_neighbor)) THEN
                                    jm_add_1__hO__cABPriorityQueue(this.f_openPriorityQueue, l_neighbor);
                                    IF jr_exc # NIL THEN RETURN NIL END;
                                END;
                                IF jr_exc # NIL THEN RETURN NIL END;
                            END;
                            IF jr_exc # NIL THEN RETURN NIL END;
                        END;
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                        EXIT;
                    END;
                l_row := l_row + 1;
                END;
                l_column := l_column + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_total := l_total + 1;
            IF (l_total > 10) THEN
                RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ~((~jm_isEmpty_0__h__cABPriorityQueue(this.f_openPriorityQueue))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_findPathEnd_3__pOOO_rO;
PROCEDURE (VAR this: PathFinderDesc) m_extractPath_2__pOO_rO*(l_start: Object; l_current: Object): Object, EXTENSIBLE;
  VAR
    l_path: Object;
BEGIN
        l_path := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (jgetf_parent__cPathFindingNodeCost(l_current) # jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_path, jgetf_geographicMapCellPosition__cPathFindingNodeCost(l_current));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_current := jcast_PathFindingNodeCost(jgetf_parent__cPathFindingNodeCost(l_current));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_path, l_start);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_reverse_1__hO__cBasicArrayListUtil(this.f_basicArrayListUtil, l_path);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_path;
    RETURN NIL;
END m_extractPath_2__pOO_rO;

