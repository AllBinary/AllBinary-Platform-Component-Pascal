(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass Waypoint extends WaypointBase implements BuildingEventListenerInterface*)
TYPE
  Waypoint* = POINTER TO WaypointDesc;
  WaypointDesc* = EXTENSIBLE RECORD (WaypointBaseDesc)
    f_logUtil*: Object;
    f_basicArrayListUtil*: Object;
    f_ownerLayer*: Object;
    f_endList*: Object;
    f_paths*: JObjArray;
  END;
VAR
  Waypoint__sinit: BOOLEAN;
PROCEDURE Waypoint__clinit*();
BEGIN
    IF Waypoint__sinit THEN RETURN END;
    Waypoint__sinit := TRUE;
    WaypointBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Waypoint__clinit;
PROCEDURE Waypoint__initFields*(this: Waypoint);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_endList := jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_paths := jgetf_NULL_ARRAY_OF_ARRAY__cBasicArrayListUtil(this.f_basicArrayListUtil);
    IF jr_exc # NIL THEN RETURN END;
END Waypoint__initFields;
PROCEDURE Waypoint__init_2__pOO*(this: Waypoint; l_ownerLayer: Object; l_sound: Object);
BEGIN
        WaypointBase__init_1__hO(this, l_sound);
        IF jr_exc # NIL THEN RETURN END;
        Waypoint__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_ownerLayer := l_ownerLayer;
END Waypoint__init_2__pOO;
PROCEDURE Waypoint__new_2__pOO*(l_ownerLayer: Object; l_sound: Object): Object;
  VAR this: Waypoint;
BEGIN
    Waypoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Waypoint__init_2__pOO(this, l_ownerLayer, l_sound);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Waypoint__new_2__pOO;
PROCEDURE (VAR this: WaypointDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_tiledLayer: Object;
BEGIN
        Waypoint__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_paths # jgetf_NULL_ARRAY_OF_ARRAY__cBasicArrayListUtil(this.f_basicArrayListUtil)) THEN
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_endList := jm_getEndGeographicMapCellPositionList_0__h__cPathFindingLayerInterface(this.f_ownerLayer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paths := jr_newObjArray2(jm_getColumns_0__h__cAllBinaryTiledLayer(l_tiledLayer), jm_getRows_0__h__cAllBinaryTiledLayer(l_tiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        Waypoint__u_clearPaths_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: WaypointDesc) m_releaseCachedPaths_0__p_rV*(), EXTENSIBLE;
  VAR
    l_pathsList: Object;
    l_rowIndex: INTEGER;
    l_columnIndex: INTEGER;
BEGIN
        l_columnIndex := jr_alen(this.f_paths);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_columnIndex) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rowIndex := jr_alen(this.f_paths);
            IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_rowIndex) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
                l_pathsList := this.f_paths.a[l_columnIndex](JObjArray).a[l_rowIndex];
                IF jr_exc # NIL THEN RETURN END;
                IF (l_pathsList # jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil)) THEN
                    jm_release_1__hO__cBasicGeographicMapExtractedPathsCacheFactory(BasicGeographicMapExtractedPathsCacheFactory__s_getInstance_0__h(), l_pathsList);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_releaseCachedPaths_0__p_rV;
PROCEDURE (VAR this: WaypointDesc) m_getPathsListFromCacheOnly_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_paths.a[jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition)](JObjArray).a[jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition)];
    RETURN NIL;
END m_getPathsListFromCacheOnly_1__pO_rO;
PROCEDURE (VAR this: WaypointDesc) m_getPathsListRunnable_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_pathsList: Object;
BEGIN
        l_pathsList := this.f_paths.a[jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition)](JObjArray).a[jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition)];
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_pathsList = jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil)) THEN
            l_pathsList := Waypoint__u_createPaths_1__hO(this.jself, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_paths.a[jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition)](JObjArray).a[jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition)] := l_pathsList;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathsList;
    RETURN NIL;
END m_getPathsListRunnable_1__pO_rO;
PROCEDURE (VAR this: WaypointDesc) m_getEndGeographicMapCellPosition_1__pO_rO*(l_startGeographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_endGeographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_endGeographicMapCellPosition := jcast_GeographicMapCellPosition(jm_getRandom_1__hO__cBasicArrayListUtil(this.f_basicArrayListUtil, this.f_endList));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_startGeographicMapCellPosition = l_endGeographicMapCellPosition) THEN
            l_index := (jm_size_0__h__cBasicArrayList(this.f_endList) - 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            LOOP
                IF ~((l_index >= 0)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_endGeographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(this.f_endList, l_index));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_startGeographicMapCellPosition # l_endGeographicMapCellPosition) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index - 1;
            END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_endGeographicMapCellPosition;
    RETURN NIL;
END m_getEndGeographicMapCellPosition_1__pO_rO;
PROCEDURE (VAR this: WaypointDesc) m_createPaths_1__pO_rO*(l_startGeographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_endGeographicMapCellPosition: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_raceTrackGeographicMap: Object;
    l_raceTrackGeographicMapCellTypeFactory: Object;
    l_customMapGenerator: Object;
    l_customMapArray: JObjArray;
    l_pathFindingInfo: Object;
    l_list: Object;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_endList) = 0) THEN
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endGeographicMapCellPosition := Waypoint__u_getEndGeographicMapCellPosition_1__hO(this.jself, l_startGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endGeographicMapCellPosition = NIL) THEN
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_startGeographicMapCellPosition = l_endGeographicMapCellPosition) THEN
            IF jm_shouldHandleStartSameAsEnd_0__h__cPathFindingLayerInterface(this.f_ownerLayer) THEN
                RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Start should not be End: "), jr_strI(jm_size_0__h__cBasicArrayList(this.f_endList)))));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(this.f_allBinaryGameLayerManagerP);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_raceTrackGeographicMap := jcast_RaceTrackGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_raceTrackGeographicMapCellTypeFactory := jm_getGeographicMapCellTypeFactory_0__h__cRaceTrackGeographicMap(l_raceTrackGeographicMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_customMapGenerator := jcast_CustomMapGenerator(jm_getCustomMapGenerator_0__h__cRaceTrackGeographicMap(l_raceTrackGeographicMap));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_copyMapIntoCustomMap_0__h__cCustomMapGenerator(l_customMapGenerator);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_customMapArray := jm_getCustomMapArray_0__h__cCustomMapGenerator(l_customMapGenerator);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_customMapArray.a[jm_getRow_0__h__cGeographicMapCellPosition(l_startGeographicMapCellPosition)](JIntArray).a[jm_getColumn_0__h__cGeographicMapCellPosition(l_startGeographicMapCellPosition)] := jm_getStartType_0__h__cGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_customMapArray.a[jm_getRow_0__h__cGeographicMapCellPosition(l_endGeographicMapCellPosition)](JIntArray).a[jm_getColumn_0__h__cGeographicMapCellPosition(l_endGeographicMapCellPosition)] := jm_getEndType_0__h__cGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pathFindingInfo := jm_getInstancePathFindingInfo_2__hOAI2__cPathFindingInfoFactory(PathFindingInfoFactory__s_getInstance_0__h(), l_raceTrackGeographicMap, l_customMapArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_list := jm_getInstanceNoCache_3__hOOI__cPathGenerator(PathGenerator__s_getInstance_0__h(), l_geographicMapInterface, l_pathFindingInfo, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_size_0__h__cBasicArrayList(l_list) < 1) THEN
            jr_throw(Exception__new_1__hT(jr_str("Path may have been cleared by clearing caching")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_createPaths_1__pO_rO;
PROCEDURE (VAR this: WaypointDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: WaypointDesc) m_onBuildingEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
BEGIN
        Waypoint__u_clearPaths_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onBuildingEvent_1__pO_rV;
PROCEDURE (VAR this: WaypointDesc) m_clearPaths_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rowIndex: INTEGER;
    l_columnIndex: INTEGER;
BEGIN
        l_columnIndex := jr_alen(this.f_paths);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_columnIndex) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rowIndex := jr_alen(this.f_paths);
            IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_rowIndex) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
                this.f_paths.a[l_columnIndex](JObjArray).a[l_rowIndex] := jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_clearPaths_0__p_rV;
PROCEDURE (VAR this: WaypointDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(Waypoint__u_getConnectedWaypointList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        Waypoint__u_releaseCachedPaths_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: WaypointDesc) m_visit_1__pO_rV*(l_unitLayer: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_unitWaypointBehavior: Object;
    l_rtsLayer: Object;
BEGIN
        IF (jr_elemObjArray(jm_getGroupInterface_0__h__cPathFindingLayerInterface(l_unitLayer), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cPathFindingLayerInterface(this.f_ownerLayer), 0)) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(Waypoint__u_getConnectedWaypointList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 0) THEN
            l_unitWaypointBehavior := jcast_UnitWaypointBehavior(jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(l_unitLayer));
            IF jr_exc # NIL THEN RETURN END;
            LOOP
                IF ~((jm_size_0__h__cBasicArrayList(Waypoint__u_getConnectedWaypointList_0__h(this.jself)) > 0)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_rtsLayer := jcast_CollidableDestroyableDamageableLayer(jm_get_1__hI__cBasicArrayList(Waypoint__u_getConnectedWaypointList_0__h(this.jself), 0));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isDestroyed_0__h__cCollidableDestroyableDamageableLayer(l_rtsLayer) THEN
                    jm_remove_1__hO__cBasicArrayList(Waypoint__u_getConnectedWaypointList_0__h(this.jself), l_rtsLayer);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_handleCost_1__hO__cPathFindingLayerInterface(l_unitLayer, this.f_ownerLayer);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_insertWaypoint_2__hIO__cUnitWaypointBehavior(l_unitWaypointBehavior, 0, l_rtsLayer);
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_visit_1__pO_rV;

