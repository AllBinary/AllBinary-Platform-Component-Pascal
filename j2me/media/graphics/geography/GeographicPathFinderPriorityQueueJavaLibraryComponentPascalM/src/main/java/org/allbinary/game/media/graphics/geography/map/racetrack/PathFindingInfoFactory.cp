(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass PathFindingInfoFactory extends BasePathFindingInfoFactory*)
TYPE
  PathFindingInfoFactory* = POINTER TO PathFindingInfoFactoryDesc;
  PathFindingInfoFactoryDesc* = EXTENSIBLE RECORD (BasePathFindingInfoFactoryDesc)
    f_pathFindingInfo*: Object;
    f_pathFinder*: Object;
  END;
VAR
  PathFindingInfoFactory__sinit: BOOLEAN;
  PathFindingInfoFactory__sv_instance*: Object;
  PathFindingInfoFactory__sv_MAX*: INTEGER;
PROCEDURE PathFindingInfoFactory__sget_instance*(): Object; BEGIN PathFindingInfoFactory__clinit(); RETURN PathFindingInfoFactory__sv_instance END PathFindingInfoFactory__sget_instance;
PROCEDURE PathFindingInfoFactory__sset_instance*(v: Object): Object; BEGIN PathFindingInfoFactory__clinit(); PathFindingInfoFactory__sv_instance := v; RETURN v END PathFindingInfoFactory__sset_instance;
PROCEDURE PathFindingInfoFactory__sget_MAX*(): INTEGER; BEGIN PathFindingInfoFactory__clinit(); RETURN PathFindingInfoFactory__sv_MAX END PathFindingInfoFactory__sget_MAX;
PROCEDURE PathFindingInfoFactory__sset_MAX*(v: INTEGER): INTEGER; BEGIN PathFindingInfoFactory__clinit(); PathFindingInfoFactory__sv_MAX := v; RETURN v END PathFindingInfoFactory__sset_MAX;
PROCEDURE PathFindingInfoFactory__clinit*();
BEGIN
    IF PathFindingInfoFactory__sinit THEN RETURN END;
    PathFindingInfoFactory__sinit := TRUE;
    BasePathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathFindingInfoFactory__sv_instance := PathFindingInfoFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    PathFindingInfoFactory__sv_MAX := 32768;
END PathFindingInfoFactory__clinit;
PROCEDURE PathFindingInfoFactory__initFields*(this: PathFindingInfoFactory);
BEGIN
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
        jr_setget(PathFindingInfoFactory__sget_MAX(), l_max);
        IF jr_exc # NIL THEN RETURN END;
END PathFindingInfoFactory__s_initMax_1__pI;
PROCEDURE PathFindingInfoFactory__init_0__p*(this: PathFindingInfoFactory);
BEGIN
    BasePathFindingInfoFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pathFindingInfo := PathFindingInfo__new_3__hOOO(PathFindingNodeCostInfoFactory__new_1__hI(PathFindingInfoFactory__sget_MAX()), BasicArrayListS__new_1__hI(1), BasicArrayListS__new_1__hI(1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_pathFinder := PathFinder__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END PathFindingInfoFactory__init_0__p;
PROCEDURE PathFindingInfoFactory__new_0__p*(): Object;
  VAR this: PathFindingInfoFactory;
BEGIN
    PathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingInfoFactory__new_0__p;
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
        jm_init_1__hO__cPathFinder(this.f_pathFinder, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setPathFinder_1__hO__cPathFindingInfo(l_pathFindingInfo, this.f_pathFinder);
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
BEGIN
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

