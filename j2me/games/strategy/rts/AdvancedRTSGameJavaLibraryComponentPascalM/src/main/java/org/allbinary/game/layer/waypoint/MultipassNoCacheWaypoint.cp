(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass MultipassNoCacheWaypoint extends WaypointBase implements BuildingEventListenerInterface*)
TYPE
  MultipassNoCacheWaypoint* = POINTER TO MultipassNoCacheWaypointDesc;
  MultipassNoCacheWaypointDesc* = EXTENSIBLE RECORD (WaypointBaseDesc)
    f_logUtil*: Object;
    f_ownerLayer*: Object;
  END;
VAR
  MultipassNoCacheWaypoint__sinit: BOOLEAN;
PROCEDURE MultipassNoCacheWaypoint__clinit*();
BEGIN
    IF MultipassNoCacheWaypoint__sinit THEN RETURN END;
    MultipassNoCacheWaypoint__sinit := TRUE;
    WaypointBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultipassNoCacheWaypoint__clinit;
PROCEDURE MultipassNoCacheWaypoint__initFields*(this: MultipassNoCacheWaypoint);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MultipassNoCacheWaypoint__initFields;
PROCEDURE MultipassNoCacheWaypoint__init_2__pOO*(this: MultipassNoCacheWaypoint; l_ownerLayer: Object; l_sound: Object);
BEGIN
        WaypointBase__init_1__hO(this, l_sound);
        IF jr_exc # NIL THEN RETURN END;
        MultipassNoCacheWaypoint__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_ownerLayer := l_ownerLayer;
END MultipassNoCacheWaypoint__init_2__pOO;
PROCEDURE MultipassNoCacheWaypoint__new_2__pOO*(l_ownerLayer: Object; l_sound: Object): Object;
  VAR this: MultipassNoCacheWaypoint;
BEGIN
    MultipassNoCacheWaypoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipassNoCacheWaypoint__init_2__pOO(this, l_ownerLayer, l_sound);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipassNoCacheWaypoint__new_2__pOO;
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
BEGIN
        MultipassNoCacheWaypoint__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_releaseCachedPaths_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_releaseCachedPaths_0__p_rV;
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_getPathFindingInfo_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_startGeographicMapCellPosition: Object;
    l_endGeographicMapCellPosition: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_raceTrackGeographicMap: Object;
    l_raceTrackGeographicMapCellTypeFactory: Object;
    l_customMapGenerator: Object;
    l_customMapArray: JObjArray;
    l_pathFindingInfo: Object;
BEGIN
        l_startGeographicMapCellPosition := l_geographicMapCellPosition;
        l_endGeographicMapCellPosition := MultipassNoCacheWaypoint__u_getEndGeographicMapCellPosition_1__hO(this.jself, l_startGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endGeographicMapCellPosition = NIL) THEN
            RETURN PathFindingInfo__sget_NULL_PATH_FINDING_INFO();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_startGeographicMapCellPosition = l_endGeographicMapCellPosition) THEN
            IF jm_shouldHandleStartSameAsEnd_0__h__cPathFindingLayerInterface(this.f_ownerLayer) THEN
                RETURN PathFindingInfo__sget_NULL_PATH_FINDING_INFO();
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
        RETURN l_pathFindingInfo;
    RETURN NIL;
END m_getPathFindingInfo_1__pO_rO;
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_getPathsList_3__pOOO_rO*(l_geographicMapCellPosition: Object; l_pathFindingInfo: Object; l_multipassState: Object): Object, EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_list: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N82700: Object;
    jexc_N82700: Object;
    jtbrk_N82700: BOOLEAN;
    jtcont_N82700: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N82700();
  BEGIN
            IF (l_pathFindingInfo = NIL) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("pathFindingInfo: "), jr_strO(l_pathFindingInfo)), this.jself, jr_str("getPathsList"));
                IF jr_exc # NIL THEN RETURN END;
                jretv := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(this.f_allBinaryGameLayerManagerP);
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_createN_4__hOOIO__cPathGenerator(PathGenerator__s_getInstance_0__h(), l_geographicMapInterface, l_pathFindingInfo, 2, l_multipassState);
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_list # NIL) & (l_list # jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()))) THEN
                IF (jm_size_0__h__cBasicArrayList(l_list) < 1) THEN
                    jr_throw(Exception__new_1__hT(jr_str("Path may have been cleared by clearing caching")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_list; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N82700;
BEGIN
        jtbrk_N82700 := FALSE; jtcont_N82700 := FALSE; jres_N82700 := NIL;
        jtry_N82700(); jres_N82700 := jr_takeExc();
        IF jres_N82700 # NIL THEN
            jexc_N82700 := jr_excObj(jres_N82700);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N82700) THEN
                l_e := jexc_N82700;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getPathsList"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N82700);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getPathsList_3__pOOO_rO;
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_getEndGeographicMapCellPosition_1__pO_rO*(l_startGeographicMapCellPosition: Object): Object, EXTENSIBLE;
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
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_onBuildingEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
BEGIN
END m_onBuildingEvent_1__pO_rV;
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(MultipassNoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: MultipassNoCacheWaypointDesc) m_visit_1__pO_rV*(l_unitLayer: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_unitWaypointBehavior: Object;
    l_rtsLayer: Object;
BEGIN
        IF (jr_elemObjArray(jm_getGroupInterface_0__h__cPathFindingLayerInterface(l_unitLayer), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cPathFindingLayerInterface(this.f_ownerLayer), 0)) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(MultipassNoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 0) THEN
            l_unitWaypointBehavior := jcast_UnitWaypointBehavior(jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(l_unitLayer));
            IF jr_exc # NIL THEN RETURN END;
            LOOP
                IF ~((jm_size_0__h__cBasicArrayList(MultipassNoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself)) > 0)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_rtsLayer := jcast_CollidableDestroyableDamageableLayer(jm_get_1__hI__cBasicArrayList(MultipassNoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself), 0));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isDestroyed_0__h__cCollidableDestroyableDamageableLayer(l_rtsLayer) THEN
                    jm_remove_1__hO__cBasicArrayList(MultipassNoCacheWaypoint__u_getConnectedWaypointList_0__h(this.jself), l_rtsLayer);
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

