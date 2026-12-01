(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass NoCacheWaypoint extends WaypointBase implements BuildingEventListenerInterface*)
TYPE
  NoCacheWaypoint* = POINTER TO NoCacheWaypointDesc;
  NoCacheWaypointDesc* = EXTENSIBLE RECORD (WaypointBaseDesc)
    f_ownerLayer*: Object;
  END;
VAR
  NoCacheWaypoint__sinit: BOOLEAN;
PROCEDURE NoCacheWaypoint__clinit*();
BEGIN
    IF NoCacheWaypoint__sinit THEN RETURN END;
    NoCacheWaypoint__sinit := TRUE;
    WaypointBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoCacheWaypoint__clinit;
PROCEDURE NoCacheWaypoint__initFields*(this: NoCacheWaypoint);
BEGIN
END NoCacheWaypoint__initFields;
PROCEDURE NoCacheWaypoint__init_2__pOO*(this: NoCacheWaypoint; l_ownerLayer: Object; l_sound: Object);
BEGIN
        WaypointBase__init_1__hO(this, l_sound);
        IF jr_exc # NIL THEN RETURN END;
        NoCacheWaypoint__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_ownerLayer := l_ownerLayer;
END NoCacheWaypoint__init_2__pOO;
PROCEDURE NoCacheWaypoint__new_2__pOO*(l_ownerLayer: Object; l_sound: Object): Object;
  VAR this: NoCacheWaypoint;
BEGIN
    NoCacheWaypoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoCacheWaypoint__init_2__pOO(this, l_ownerLayer, l_sound);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoCacheWaypoint__new_2__pOO;
PROCEDURE (VAR this: NoCacheWaypointDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
BEGIN
        NoCacheWaypoint__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: NoCacheWaypointDesc) m_releaseCachedPaths_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_releaseCachedPaths_0__p_rV;
PROCEDURE (VAR this: NoCacheWaypointDesc) m_getPathsListFromCacheOnly_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getPathsListFromCacheOnly_1__pO_rO;
PROCEDURE (VAR this: NoCacheWaypointDesc) m_getPathsListRunnable_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NoCacheWaypoint__u_createPaths_1__hO(this.jself, l_geographicMapCellPosition);
    RETURN NIL;
END m_getPathsListRunnable_1__pO_rO;
PROCEDURE (VAR this: NoCacheWaypointDesc) m_getEndGeographicMapCellPosition_1__pO_rO*(l_startGeographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_endList: Object;
    l_endGeographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_endList := jm_getEndGeographicMapCellPositionList_0__h__cPathFindingLayerInterface(this.f_ownerLayer);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endGeographicMapCellPosition := jcast_GeographicMapCellPosition(jm_getRandom_1__hO__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h(), l_endList));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_startGeographicMapCellPosition = l_endGeographicMapCellPosition) THEN
            l_index := (jm_size_0__h__cBasicArrayList(l_endList) - 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            LOOP
                IF ~((l_index >= 0)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_endGeographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_endList, l_index));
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
PROCEDURE (VAR this: NoCacheWaypointDesc) m_createPaths_1__pO_rO*(l_startGeographicMapCellPosition: Object): Object, EXTENSIBLE;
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
        l_endGeographicMapCellPosition := NoCacheWaypoint__u_getEndGeographicMapCellPosition_1__hO(this.jself, l_startGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endGeographicMapCellPosition = NIL) THEN
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_startGeographicMapCellPosition = l_endGeographicMapCellPosition) THEN
            IF jm_shouldHandleStartSameAsEnd_0__h__cPathFindingLayerInterface(this.f_ownerLayer) THEN
                RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Start should not be End: "), jr_strO(l_endGeographicMapCellPosition))));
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
PROCEDURE (VAR this: NoCacheWaypointDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: NoCacheWaypointDesc) m_onBuildingEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
BEGIN
END m_onBuildingEvent_1__pO_rV;
PROCEDURE (VAR this: NoCacheWaypointDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(NoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: NoCacheWaypointDesc) m_visit_1__pO_rV*(l_unitLayer: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_unitWaypointBehavior: Object;
    l_rtsLayer: Object;
BEGIN
        IF (jr_elemObjArray(jm_getGroupInterface_0__h__cPathFindingLayerInterface(l_unitLayer), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cPathFindingLayerInterface(this.f_ownerLayer), 0)) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(NoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 0) THEN
            l_unitWaypointBehavior := jcast_UnitWaypointBehavior(jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(l_unitLayer));
            IF jr_exc # NIL THEN RETURN END;
            LOOP
                IF ~((jm_size_0__h__cBasicArrayList(NoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself)) > 0)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_rtsLayer := jcast_CollidableDestroyableDamageableLayer(jm_get_1__hI__cBasicArrayList(NoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself), 0));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isDestroyed_0__h__cCollidableDestroyableDamageableLayer(l_rtsLayer) THEN
                    jm_remove_1__hO__cBasicArrayList(NoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself), l_rtsLayer);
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

