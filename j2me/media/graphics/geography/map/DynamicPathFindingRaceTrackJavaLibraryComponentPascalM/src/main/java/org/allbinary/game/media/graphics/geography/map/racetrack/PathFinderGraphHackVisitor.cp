(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass PathFinderGraphHackVisitor extends BasePathFinderGraphVisitor*)
TYPE
  PathFinderGraphHackVisitor* = POINTER TO PathFinderGraphHackVisitorDesc;
  PathFinderGraphHackVisitorDesc* = EXTENSIBLE RECORD (BasePathFinderGraphVisitorDesc)
    f_logUtil*: Object;
  END;
VAR
  PathFinderGraphHackVisitor__sinit: BOOLEAN;
PROCEDURE PathFinderGraphHackVisitor__clinit*();
BEGIN
    IF PathFinderGraphHackVisitor__sinit THEN RETURN END;
    PathFinderGraphHackVisitor__sinit := TRUE;
    BasePathFinderGraphVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphHackVisitor__clinit;
PROCEDURE PathFinderGraphHackVisitor__initFields*(this: PathFinderGraphHackVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphHackVisitor__initFields;
PROCEDURE PathFinderGraphHackVisitor__init_4__pOIII*(this: PathFinderGraphHackVisitor; l_geographicMapInterface: Object; l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER);
BEGIN
        BasePathFinderGraphVisitor__init_4__hOIII(this, l_geographicMapInterface, l_edgeMinimum, l_minPathWeight, l_maxPathWeight);
        IF jr_exc # NIL THEN RETURN END;
        PathFinderGraphHackVisitor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphHackVisitor__init_4__pOIII;
PROCEDURE PathFinderGraphHackVisitor__new_4__pOIII*(l_geographicMapInterface: Object; l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER): Object;
  VAR this: PathFinderGraphHackVisitor;
BEGIN
    PathFinderGraphHackVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFinderGraphHackVisitor__init_4__pOIII(this, l_geographicMapInterface, l_edgeMinimum, l_minPathWeight, l_maxPathWeight);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFinderGraphHackVisitor__new_4__pOIII;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_visit_3__pOOO_rV*(l_graph: Object; l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object), EXTENSIBLE;
BEGIN
        PathFinderGraphHackVisitor__u_fixStart_2__hOO(this.jself, l_graph, l_startPathFindingNodeList);
        IF jr_exc # NIL THEN RETURN END;
        PathFinderGraphHackVisitor__u_fixEnd_2__hOO(this.jself, l_graph, l_endPathFindingNodeList);
        IF jr_exc # NIL THEN RETURN END;
        PathFinderGraphHackVisitor__u_fixOverPassEdges_1__hO(this.jself, l_graph);
        IF jr_exc # NIL THEN RETURN END;
END m_visit_3__pOOO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_fixStart_2__pOO_rV*(l_graph: Object; l_startPathFindingNodeList: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionFactory: Object;
    l_tiledLayer: Object;
    l_startPathFindingNode: Object;
    l_geographicMapCellPosition: Object;
    l_column: INTEGER;
    l_row: INTEGER;
    l_nextRow: INTEGER;
    l_geographicMapCellPositionNeighbor: Object;
    l_index: INTEGER;
BEGIN
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(l_startPathFindingNodeList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_startPathFindingNode := jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_startPathFindingNodeList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode);
            IF jr_exc # NIL THEN RETURN END;
            l_column := jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_row := jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_nextRow := (l_row + 1);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isOnTileLayer_2__hII__cAllBinaryTiledLayer(l_tiledLayer, l_column, l_nextRow) THEN
                l_geographicMapCellPositionNeighbor := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_column, l_nextRow);
                IF jr_exc # NIL THEN RETURN END;
                jm_removeEdge_2__hOO__cSimpleWeightedGraph(l_graph, l_geographicMapCellPosition, l_geographicMapCellPositionNeighbor);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fixStart_2__pOO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_fixEnd_2__pOO_rV*(l_graph: Object; l_endPathFindingNodeList: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionFactory: Object;
    l_tiledLayer: Object;
    l_endPathFindingNode: Object;
    l_geographicMapCellPosition: Object;
    l_column: INTEGER;
    l_row: INTEGER;
    l_nextRow: INTEGER;
    l_geographicMapCellPositionNeighbor: Object;
    l_index: INTEGER;
BEGIN
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(l_endPathFindingNodeList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_endPathFindingNode := jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_endPathFindingNodeList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jgetf_geographicMapCellPosition__cPathFindingNode(l_endPathFindingNode);
            IF jr_exc # NIL THEN RETURN END;
            jm_addVertex_1__hO__cSimpleWeightedGraph(l_graph, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_column := jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_row := jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_nextRow := (l_row + 1);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isOnTileLayer_2__hII__cAllBinaryTiledLayer(l_tiledLayer, l_column, l_nextRow) THEN
                l_geographicMapCellPositionNeighbor := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_column, l_nextRow);
                IF jr_exc # NIL THEN RETURN END;
                jm_addEdge_2__hOO__cSimpleWeightedGraph(l_graph, l_geographicMapCellPosition, l_geographicMapCellPositionNeighbor);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fixEnd_2__pOO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_fixOverPassEdges_1__pO_rV*(l_graph: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionFactory: Object;
    l_raceTrackGeographicMap: Object;
    l_CellPositionArray: JObjArray;
    l_overPassGeographicMapCellPosition: Object;
    l_underPassGeographicMapCellPosition: Object;
    l_rightUnderPassGeographicMapCellPosition: Object;
    l_leftUnderPassGeographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_raceTrackGeographicMap := jcast_RaceTrackGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_CellPositionArray := jm_getOverPassGeographicMapCellPositionArray_0__h__cRaceTrackData(jm_getRaceTrackData_0__h__cRaceTrackGeographicMap(l_raceTrackGeographicMap));
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(l_CellPositionArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_overPassGeographicMapCellPosition := l_CellPositionArray.a[l_index];
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Fixing Over Pass: "), jr_strI(jm_getColumn_0__h__cCellPosition(l_overPassGeographicMapCellPosition))), jr_str(", ")), jr_strI(jm_getRow_0__h__cCellPosition(l_overPassGeographicMapCellPosition))), this.jself, jr_str("fixOverPassEdges"));
            IF jr_exc # NIL THEN RETURN END;
            l_underPassGeographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, jm_getColumn_0__h__cCellPosition(l_overPassGeographicMapCellPosition), jm_getRow_0__h__cCellPosition(l_overPassGeographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN END;
            l_rightUnderPassGeographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, (jm_getColumn_0__h__cCellPosition(l_overPassGeographicMapCellPosition) + 1), jm_getRow_0__h__cCellPosition(l_overPassGeographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN END;
            l_leftUnderPassGeographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, (jm_getColumn_0__h__cCellPosition(l_overPassGeographicMapCellPosition) - 1), jm_getRow_0__h__cCellPosition(l_overPassGeographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN END;
            jm_removeEdge_2__hOO__cSimpleWeightedGraph(l_graph, l_underPassGeographicMapCellPosition, l_rightUnderPassGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeEdge_2__hOO__cSimpleWeightedGraph(l_graph, l_underPassGeographicMapCellPosition, l_leftUnderPassGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            jm_addVertex_1__hO__cSimpleWeightedGraph(l_graph, l_overPassGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            jm_addEdge_2__hOO__cSimpleWeightedGraph(l_graph, l_overPassGeographicMapCellPosition, l_rightUnderPassGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            jm_addEdge_2__hOO__cSimpleWeightedGraph(l_graph, l_overPassGeographicMapCellPosition, l_leftUnderPassGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fixOverPassEdges_1__pO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_fixPath_3__pOOO_rV*(l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object; l_pathList: Object), EXTENSIBLE;
  VAR
    l_endPathFindingNode: Object;
    l_startPathFindingNode: Object;
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_startPathFindingNodeList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_endPathFindingNode := jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_endPathFindingNodeList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_startPathFindingNode := jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_startPathFindingNodeList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isSameCellPosition_2__hOO__cBasicGeographicMapUtil(BasicGeographicMapUtil__s_getInstance_0__h(), jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode), jgetf_geographicMapCellPosition__cPathFindingNode(l_endPathFindingNode)) THEN
                IF jm_remove_1__hO__cBasicArrayList(l_pathList, jgetf_geographicMapCellPosition__cPathFindingNode(l_endPathFindingNode)) THEN
                    jm_remove_1__hO__cBasicArrayList(l_pathList, jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_addAt_2__hIO__cBasicArrayList(l_pathList, 0, jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        PathFinderGraphHackVisitor__u_removeOverPassEdges_1__hO(this.jself, l_pathList);
        IF jr_exc # NIL THEN RETURN END;
END m_fixPath_3__pOOO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_removeOverPassEdges_1__pO_rV*(l_pathList: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionFactory: Object;
    l_raceTrackGeographicMap: Object;
    l_CellPositionArray: JObjArray;
    l_overPassGeographicMapCellPosition: Object;
    l_underPassGeographicMapCellPosition: Object;
    l_indexOf: INTEGER;
    l_index: INTEGER;
BEGIN
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_raceTrackGeographicMap := jcast_RaceTrackGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_CellPositionArray := jm_getOverPassGeographicMapCellPositionArray_0__h__cRaceTrackData(jm_getRaceTrackData_0__h__cRaceTrackGeographicMap(l_raceTrackGeographicMap));
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(l_CellPositionArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_overPassGeographicMapCellPosition := l_CellPositionArray.a[l_index];
            l_underPassGeographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, jm_getColumn_0__h__cCellPosition(l_overPassGeographicMapCellPosition), jm_getRow_0__h__cCellPosition(l_overPassGeographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN END;
            l_indexOf := jm_indexOf_1__hO__cBasicArrayList(l_pathList, l_overPassGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_indexOf # (-1)) THEN
                jm_set_2__hIO__cBasicArrayList(l_pathList, l_indexOf, l_underPassGeographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeOverPassEdges_1__pO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_isValid_1__pO_rZ*(l_graphPath: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (((jm_size_0__h__cBasicArrayList(jm_getEdgeList_0__h__cGraphPath(l_graphPath)) > PathFinderGraphHackVisitor__uget_edgeMinimum(this.jself)) & (jm_getWeight_0__h__cGraphPath(l_graphPath) < PathFinderGraphHackVisitor__uget_maxPathWeight(this.jself))) & (jm_getWeight_0__h__cGraphPath(l_graphPath) > PathFinderGraphHackVisitor__uget_minPathWeight(this.jself))) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValid_1__pO_rZ;

