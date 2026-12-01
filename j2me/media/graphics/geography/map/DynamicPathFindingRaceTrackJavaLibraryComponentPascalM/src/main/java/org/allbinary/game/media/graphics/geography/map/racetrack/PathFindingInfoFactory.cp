(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass PathFindingInfoFactory extends BasePathFindingInfoFactory*)
TYPE
  PathFindingInfoFactory* = POINTER TO PathFindingInfoFactoryDesc;
  PathFindingInfoFactoryDesc* = EXTENSIBLE RECORD (BasePathFindingInfoFactoryDesc)
    f_MAX_DIRECTIONS*: INTEGER;
    f_pathFindingInfo*: Object;
    f_basicGeographicMapGraph*: Object;
    f_basicGeographicMapPathFinder*: Object;
    f_pathFinderGraphVisitorFactoryInterface*: Object;
  END;
VAR
  PathFindingInfoFactory__sinit: BOOLEAN;
  PathFindingInfoFactory__sv_instance*: Object;
PROCEDURE PathFindingInfoFactory__sget_instance*(): Object; BEGIN PathFindingInfoFactory__clinit(); RETURN PathFindingInfoFactory__sv_instance END PathFindingInfoFactory__sget_instance;
PROCEDURE PathFindingInfoFactory__sset_instance*(v: Object): Object; BEGIN PathFindingInfoFactory__clinit(); PathFindingInfoFactory__sv_instance := v; RETURN v END PathFindingInfoFactory__sset_instance;
PROCEDURE PathFindingInfoFactory__clinit*();
BEGIN
    IF PathFindingInfoFactory__sinit THEN RETURN END;
    PathFindingInfoFactory__sinit := TRUE;
    BasePathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingInfoFactory__clinit;
PROCEDURE PathFindingInfoFactory__initFields*(this: PathFindingInfoFactory);
BEGIN
    this.f_MAX_DIRECTIONS := 4;
END PathFindingInfoFactory__initFields;
PROCEDURE PathFindingInfoFactory__s_getInstance_0__p*(): Object;
BEGIN
    PathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PathFindingInfoFactory__sget_instance();
    RETURN NIL;
END PathFindingInfoFactory__s_getInstance_0__p;
PROCEDURE PathFindingInfoFactory__s_initMax_1__pI*(l_max: INTEGER);
BEGIN
    PathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(PathFindingInfoFactory__sget_instance(), PathFindingInfoFactory__new_2__hOI(SimplePathFinderGraphVisitorFactory__new_3__hIII(1, 1, Integer__sget_MAX_VALUE()), l_max));
        IF jr_exc # NIL THEN RETURN END;
END PathFindingInfoFactory__s_initMax_1__pI;
PROCEDURE PathFindingInfoFactory__init_2__pOI*(this: PathFindingInfoFactory; l_pathFinderGraphVisitorFactoryInterface: Object; l_max: INTEGER);
  VAR
    l_commonStrings: Object;
BEGIN
    BasePathFindingInfoFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jr_str("Using Dynamic Path Finding"), this, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicGeographicMapPathFinder := BasicGeographicMapPathFinder__new_1__hI(l_max);
        IF jr_exc # NIL THEN RETURN END;
        this.f_pathFindingInfo := PathFindingInfo__new_3__hOOO(PathFindingNodeCostInfoFactory__new_1__hI(l_max), BasicArrayListS__new_1__hI(1), BasicArrayListS__new_1__hI(1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicGeographicMapGraph := BasicGeographicMapGraph__new_1__hO(jcast_PathFindingNodeCostInfoFactory(jm_getPathFindingNodeCostInfoFactoryInterface_0__h__cPathFindingInfo(this.f_pathFindingInfo)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_pathFinderGraphVisitorFactoryInterface := l_pathFinderGraphVisitorFactoryInterface;
END PathFindingInfoFactory__init_2__pOI;
PROCEDURE PathFindingInfoFactory__new_2__pOI*(l_pathFinderGraphVisitorFactoryInterface: Object; l_max: INTEGER): Object;
  VAR this: PathFindingInfoFactory;
BEGIN
    PathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingInfoFactory__init_2__pOI(this, l_pathFinderGraphVisitorFactoryInterface, l_max);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingInfoFactory__new_2__pOI;
PROCEDURE (VAR this: PathFindingInfoFactoryDesc) m_getInstancePathFindingInfo_2__pOAI2_rO*(l_geographicMapInterface: Object; l_mapArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_pathFindingInfo: Object;
BEGIN
        l_pathFindingInfo := PathFindingInfo__new_3__hOOO(jm_getPathFindingNodeCostInfoFactoryInterface_0__h__cPathFindingInfo(this.f_pathFindingInfo), BasicArrayListS__new_1__hI(1), BasicArrayListS__new_1__hI(1));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_0__h__cGeographicMapCellHistory(RaceTrackRoadsGeographicMapCellHistoryFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        PathFindingInfoFactory__u_init_3__hOOAI2(this.jself, l_geographicMapInterface, l_pathFindingInfo, l_mapArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_3__hOOO__cBasicGeographicMapPathFinder(this.f_basicGeographicMapPathFinder, l_geographicMapInterface, this.f_basicGeographicMapGraph, jm_getInstance_1__hO__cPathFinderGraphVisitorFactoryBase(this.f_pathFinderGraphVisitorFactoryInterface, l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setPathFinder_1__hO__cPathFindingInfo(l_pathFindingInfo, this.f_basicGeographicMapPathFinder);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathFindingInfo;
    RETURN NIL;
END m_getInstancePathFindingInfo_2__pOAI2_rO;
PROCEDURE (VAR this: PathFindingInfoFactoryDesc) m_init_3__pOOAI2_rV*(l_geographicMapInterface: Object; l_pathFindingInfo: Object; l_mapArray: JObjArray), EXTENSIBLE;
BEGIN
        PathFindingInfoFactory__super_init_3__hOOAI2(this.jself, l_geographicMapInterface, l_pathFindingInfo, l_mapArray);
        IF jr_exc # NIL THEN RETURN END;
        PathFindingInfoFactory__u_buildPathFindingNodes_3__hOOAI2(this.jself, l_geographicMapInterface, l_pathFindingInfo, l_mapArray);
        IF jr_exc # NIL THEN RETURN END;
END m_init_3__pOOAI2_rV;
PROCEDURE (VAR this: PathFindingInfoFactoryDesc) m_buildPathFindingNodesForCellPosition_4__pOOAI2O_rV*(l_geographicMapInterface: Object; l_pathFindingInfo: Object; l_mapArray: JObjArray; l_cellPosition: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionFactory: Object;
    l_cellTypeId: INTEGER;
    l_geographicMapCellType: Object;
    l_raceTrackGeographicMapCellType: Object;
    l_allBinaryTiledLayer: Object;
    l_pathFindingNodeCostInfoFactoryInterface: Object;
    l_basicGeographicMapUtil: Object;
    l_row: INTEGER;
    l_column: INTEGER;
    l_goingToGeographicMapCellPosition: Object;
    l_costFromStart: INTEGER;
    l_costToEnd: INTEGER;
    l_index: INTEGER;
BEGIN
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_cellTypeId := l_mapArray.a[jm_getRow_0__h__cGeographicMapCellPosition(l_cellPosition)](JIntArray).a[jm_getColumn_0__h__cGeographicMapCellPosition(l_cellPosition)];
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCellType := jm_get_1__hI__cGeographicMapCellTypeFactory(GeographicMapCellTypeFactory__s_getInstance_0__h(), jm_getCellTypeFromMapCellTypeInt_1__hI__cBasicGeographicMap(l_geographicMapInterface, l_cellTypeId));
        IF jr_exc # NIL THEN RETURN END;
        l_raceTrackGeographicMapCellType := jcast_RaceTrackGeographicMapCellType(l_geographicMapCellType);
        IF jr_exc # NIL THEN RETURN END;
        l_allBinaryTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_pathFindingNodeCostInfoFactoryInterface := jm_getPathFindingNodeCostInfoFactoryInterface_0__h__cPathFindingInfo(l_pathFindingInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_basicGeographicMapUtil := BasicGeographicMapUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        
        l_index := 0;
        WHILE (l_index < this.f_MAX_DIRECTIONS) DO
            IF jr_exc # NIL THEN RETURN END;
            l_row := jm_getBorderingRow_2__hIO__cBasicGeographicMapUtil(l_basicGeographicMapUtil, l_index, l_cellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_column := jm_getBorderingColumn_2__hIO__cBasicGeographicMapUtil(l_basicGeographicMapUtil, l_index, l_cellPosition);
            IF jr_exc # NIL THEN RETURN END;
            IF ((((l_row < jm_getRows_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer)) & (l_column < jm_getColumns_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer))) & (l_row >= 0)) & (l_column >= 0)) THEN
                l_goingToGeographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_column, l_row);
                IF jr_exc # NIL THEN RETURN END;
                l_costFromStart := jm_getTravelCost_0__h__cRaceTrackGeographicMapCellType(l_raceTrackGeographicMapCellType);
                IF jr_exc # NIL THEN RETURN END;
                l_costToEnd := l_costFromStart;
                jm_create_5__hOOOII__cPathFindingNodeCostInfoFactoryBase(l_pathFindingNodeCostInfoFactoryInterface, l_geographicMapInterface, l_goingToGeographicMapCellPosition, l_cellPosition, l_costFromStart, l_costToEnd);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_buildPathFindingNodesForCellPosition_4__pOOAI2O_rV;
PROCEDURE (VAR this: PathFindingInfoFactoryDesc) m_buildPathFindingNodes_3__pOOAI2_rV*(l_geographicMapInterface: Object; l_pathFindingInfo: Object; l_mapArray: JObjArray), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionFactory: Object;
    l_allBinaryTiledLayer: Object;
    l_totalColumns: INTEGER;
    l_totalRows: INTEGER;
    l_row: INTEGER;
    l_column: INTEGER;
BEGIN
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_allBinaryTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_totalColumns := jm_getColumns_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_totalRows := jm_getRows_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_column := 0;
        WHILE (l_column < l_totalColumns) DO
            IF jr_exc # NIL THEN RETURN END;
            l_row := 0;
        WHILE (l_row < l_totalRows) DO
            IF jr_exc # NIL THEN RETURN END;
                PathFindingInfoFactory__u_buildPathFindingNodesForCellPosition_4__hOOAI2O(this.jself, l_geographicMapInterface, l_pathFindingInfo, l_mapArray, jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_column, l_row));
                IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_column := l_column + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_buildPathFindingNodes_3__pOOAI2_rV;

