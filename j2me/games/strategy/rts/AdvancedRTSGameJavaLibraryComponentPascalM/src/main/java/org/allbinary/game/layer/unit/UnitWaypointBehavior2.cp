(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass UnitWaypointBehavior2 extends UnitWaypointBehavior*)
TYPE
  UnitWaypointBehavior2* = POINTER TO UnitWaypointBehavior2Desc;
  UnitWaypointBehavior2Desc* = EXTENSIBLE RECORD (UnitWaypointBehaviorDesc)
    f_logUtil*: Object;
    f_unitWaypointStrings*: Object;
    f_basicColorFactory*: Object;
    f_layerDistanceUtil*: Object;
    f_pathFindingThreadPool*: Object;
    f_progressTimeDelayHelper*: Object;
    f_wanderPathsList*: Object;
    f_waypointPathRunnable*: Object;
    f_sensorRange*: INTEGER;
    f_closeRange*: INTEGER;
    f_nextUnvisitedPathGeographicMapCellPosition*: Object;
    f_afterNextUnvisitedPathGeographicMapCellPosition*: Object;
    f_waitingOnTargetPath*: BOOLEAN;
    f_waitingOnWaypointPath*: BOOLEAN;
    f_targetWithoutCachedPathLayerInterface*: Object;
    f_buildingSteeringVisitor*: Object;
  END;
VAR
  UnitWaypointBehavior2__sinit: BOOLEAN;
  UnitWaypointBehavior2__sv_runningWaypointPathList*: Object;
  UnitWaypointBehavior2__sv_TARGET_DISTANCE*: Object;
  UnitWaypointBehavior2__sv_TARGET_LAYER*: Object;
PROCEDURE UnitWaypointBehavior2__sget_runningWaypointPathList*(): Object; BEGIN UnitWaypointBehavior2__clinit(); RETURN UnitWaypointBehavior2__sv_runningWaypointPathList END UnitWaypointBehavior2__sget_runningWaypointPathList;
PROCEDURE UnitWaypointBehavior2__sset_runningWaypointPathList*(v: Object): Object; BEGIN UnitWaypointBehavior2__clinit(); UnitWaypointBehavior2__sv_runningWaypointPathList := v; RETURN v END UnitWaypointBehavior2__sset_runningWaypointPathList;
PROCEDURE UnitWaypointBehavior2__sget_TARGET_DISTANCE*(): Object; BEGIN UnitWaypointBehavior2__clinit(); RETURN UnitWaypointBehavior2__sv_TARGET_DISTANCE END UnitWaypointBehavior2__sget_TARGET_DISTANCE;
PROCEDURE UnitWaypointBehavior2__sset_TARGET_DISTANCE*(v: Object): Object; BEGIN UnitWaypointBehavior2__clinit(); UnitWaypointBehavior2__sv_TARGET_DISTANCE := v; RETURN v END UnitWaypointBehavior2__sset_TARGET_DISTANCE;
PROCEDURE UnitWaypointBehavior2__sget_TARGET_LAYER*(): Object; BEGIN UnitWaypointBehavior2__clinit(); RETURN UnitWaypointBehavior2__sv_TARGET_LAYER END UnitWaypointBehavior2__sget_TARGET_LAYER;
PROCEDURE UnitWaypointBehavior2__sset_TARGET_LAYER*(v: Object): Object; BEGIN UnitWaypointBehavior2__clinit(); UnitWaypointBehavior2__sv_TARGET_LAYER := v; RETURN v END UnitWaypointBehavior2__sset_TARGET_LAYER;
PROCEDURE UnitWaypointBehavior2__clinit*();
BEGIN
    IF UnitWaypointBehavior2__sinit THEN RETURN END;
    UnitWaypointBehavior2__sinit := TRUE;
    UnitWaypointBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UnitWaypointBehavior2__sv_runningWaypointPathList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    UnitWaypointBehavior2__sv_TARGET_DISTANCE := jr_str("Target Distance");
    IF jr_exc # NIL THEN RETURN END;
    UnitWaypointBehavior2__sv_TARGET_LAYER := jr_str("Target Layer");
    IF jr_exc # NIL THEN RETURN END;
END UnitWaypointBehavior2__clinit;
PROCEDURE UnitWaypointBehavior2__initFields*(this: UnitWaypointBehavior2);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_unitWaypointStrings := UnitWaypointStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layerDistanceUtil := LayerDistanceUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_pathFindingThreadPool := PathFindingThreadPool__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sensorRange := 0;
    this.f_closeRange := 0;
    this.f_nextUnvisitedPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_afterNextUnvisitedPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_targetWithoutCachedPathLayerInterface := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_buildingSteeringVisitor := BuildingSteeringVisitor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
END UnitWaypointBehavior2__initFields;
PROCEDURE UnitWaypointBehavior2__init_2__pOO*(this: UnitWaypointBehavior2; l_ownerAdvancedRTSGameLayer: Object; l_fakeWaypoint: Object);
  VAR
    l_features: Object;
  PROCEDURE jif_N84254(): Object;
  BEGIN
    IF J2MEUtil__s_isHTML_0__h() THEN RETURN MultipassWaypointPathRunnable__new_0__h() ELSE RETURN WaypointPathRunnable__new_0__h() END;
  END jif_N84254;
BEGIN
        UnitWaypointBehavior__init_2__hOO(this, l_ownerAdvancedRTSGameLayer, l_fakeWaypoint);
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_progressTimeDelayHelper := TimeDelayHelper__new_1__hI(5000);
        IF jr_exc # NIL THEN RETURN END;
        this.f_wanderPathsList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_waypointPathRunnable := jif_N84254();
        IF jr_exc # NIL THEN RETURN END;
END UnitWaypointBehavior2__init_2__pOO;
PROCEDURE UnitWaypointBehavior2__new_2__pOO*(l_ownerAdvancedRTSGameLayer: Object; l_fakeWaypoint: Object): Object;
  VAR this: UnitWaypointBehavior2;
BEGIN
    UnitWaypointBehavior2__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitWaypointBehavior2__init_2__pOO(this, l_ownerAdvancedRTSGameLayer, l_fakeWaypoint);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitWaypointBehavior2__new_2__pOO;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_initRange_1__pI_rV*(l_weaponRange: INTEGER), EXTENSIBLE;
BEGIN
        UnitWaypointBehavior2__super_initRange_1__hI(this.jself, l_weaponRange);
        IF jr_exc # NIL THEN RETURN END;
        this.f_closeRange := l_weaponRange;
        this.f_sensorRange := (l_weaponRange * 4);
        IF jr_exc # NIL THEN RETURN END;
        jm_initRange_3__hUII__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.f_closeRange, this.f_sensorRange);
        IF jr_exc # NIL THEN RETURN END;
END m_initRange_1__pI_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_getNextUnvisitedPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_nextUnvisitedPathGeographicMapCellPosition;
    RETURN NIL;
END m_getNextUnvisitedPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_isRunning_0__h__cWaypointPathRunnableBase(this.f_waypointPathRunnable) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        IF jm_isRunning_0__h__cWaypointPathRunnableBase(this.f_waypointPathRunnable) THEN
            IF (this.f_waypointPathsListP # UnitWaypointBehavior2__sget_runningWaypointPathList()) THEN
                jm_setRunning_1__hZ__cWaypointPathRunnableBase(this.f_waypointPathRunnable, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                IF this.f_waitingOnTargetPath THEN
                    UnitWaypointBehavior2__u_setTargetPath_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF this.f_waitingOnWaypointPath THEN
                    UnitWaypointBehavior2__u_setWaypointPath_1__hO(this.jself, jcast_AdvancedRTSGameLayer(jm_getTargetLayer_0__h__cWaypointPathRunnableBase(this.f_waypointPathRunnable)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_str("Should not happen")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
            ELSE
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_processTargetList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isRunning_0__h__cWaypointPathRunnableBase(this.f_waypointPathRunnable)) THEN
            UnitWaypointBehavior2__u_processWaypoint_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isRunning_0__h__cWaypointPathRunnableBase(this.f_waypointPathRunnable)) THEN
            UnitWaypointBehavior2__u_processTargeting_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isRunning_0__h__cWaypointPathRunnableBase(this.f_waypointPathRunnable)) THEN
            UnitWaypointBehavior2__u_teleportIfNoProgress_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_onEnemyMovement_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_anotherTargetDistance: INTEGER;
BEGIN
        l_anotherTargetDistance := jm_getDistance_2__hUO__cLayerDistanceUtil(this.f_layerDistanceUtil, this.f_associatedAdvancedRTSGameLayer, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_layerInterface = this.f_currentTargetLayerInterfaceP) THEN
            UnitWaypointBehavior2__u_setCurrentTargetDistance_1__hI(this.jself, l_anotherTargetDistance);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            UnitWaypointBehavior2__u_processPossibleTarget_2__hOI(this.jself, l_layerInterface, l_anotherTargetDistance);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onEnemyMovement_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_processPossibleTarget_2__pOI_rV*(l_layerInterface: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
  VAR
    l_isShorterThanCurrentTargetDistance: BOOLEAN;
    l_isCurrentTargetDestroyed: BOOLEAN;
BEGIN
        l_isShorterThanCurrentTargetDistance := (UnitWaypointBehavior2__u_getCurrentTargetDistance_0__h(this.jself) > l_anotherTargetDistance);
        IF jr_exc # NIL THEN RETURN END;
        l_isCurrentTargetDestroyed := ((this.f_currentTargetLayerInterfaceP # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) & jm_isDestroyed_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP));
        IF jr_exc # NIL THEN RETURN END;
        jm_processPossibleTarget_6__hUOOIZZ__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself, l_layerInterface, l_anotherTargetDistance, l_isShorterThanCurrentTargetDistance, l_isCurrentTargetDestroyed);
        IF jr_exc # NIL THEN RETURN END;
        IF ((UnitWaypointBehavior2__u_isWaypointListEmptyOrOnlyTargets_0__h(this.jself) & UnitWaypointBehavior2__u_isInSensorRange_2__hOI(this.jself, l_layerInterface, l_anotherTargetDistance)) & ((l_isShorterThanCurrentTargetDistance OR l_isCurrentTargetDestroyed))) THEN
            jm_processSetTarget_4__hUOOI__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself, l_layerInterface, l_anotherTargetDistance);
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_setTarget_2__hOI(this.jself, l_layerInterface, l_anotherTargetDistance);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (UnitWaypointBehavior2__u_isCloseRange_2__hOI(this.jself, l_layerInterface, l_anotherTargetDistance) & ((l_isShorterThanCurrentTargetDistance OR l_isCurrentTargetDestroyed))) THEN
            jm_processPossibleTargetCloser_4__hUOOI__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself, l_layerInterface, l_anotherTargetDistance);
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_setTarget_2__hOI(this.jself, l_layerInterface, l_anotherTargetDistance);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processPossibleTarget_2__pOI_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_teleportIfNoProgress_0__p_rV*(), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
BEGIN
        IF (UnitWaypointBehavior2__u_isTrackingWaypoint_0__h(this.jself) OR jm_isDestroyed_0__h__cPathFindingLayerInterface(jm_getParentLayer_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer))) THEN
            IF (jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_progressTimeDelayHelper) & (this.f_nextUnvisitedPathGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION())) THEN
                jm_teleportTo_1__hO__cUnitLayer(this.f_associatedAdvancedRTSGameLayer, this.f_nextUnvisitedPathGeographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isTimeTNT_0__h__cTimeDelayHelper(UnitWaypointBehavior2__u_getCompleteTimeDelayHelper_0__h(this.jself)) THEN
                l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(jm_getTracked_0__h__cGeographicMapCellHistory(this.f_currentGeographicMapCellHistoryP), (jm_getSize_0__h__cGeographicMapCellHistory(this.f_currentGeographicMapCellHistoryP) - 1)));
                IF jr_exc # NIL THEN RETURN END;
                jm_teleportTo_1__hO__cUnitLayer(this.f_associatedAdvancedRTSGameLayer, l_geographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_teleportIfNoProgress_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_setTarget_2__pOI_rV*(l_layerInterface: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_pathFindingLayerInterface: Object;
    l_waypoint: Object;
    l_list: Object;
BEGIN
        jm_setTarget_4__hUOOI__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself, l_layerInterface, l_anotherTargetDistance);
        IF jr_exc # NIL THEN RETURN END;
        jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_TARGET__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_GREEN__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLoad_1__hI__cUnitLayer(this.f_associatedAdvancedRTSGameLayer, 0);
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_setCurrentTargetDistance_1__hI(this.jself, l_anotherTargetDistance);
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_setCurrentTargetLayerInterface_1__hO(this.jself, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_setTrackingWaypoint_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_targetList);
        IF jr_exc # NIL THEN RETURN END;
        IF ((~UnitWaypointBehavior2__u_isCloseRange_2__hOI(this.jself, l_layerInterface, l_anotherTargetDistance)) & UnitWaypointBehavior2__u_canInsertWaypoint_2__hIU(this.jself, 0, this.f_currentTargetLayerInterfaceP)) THEN
            l_geographicMapCellPosition := jm_getCurrentGeographicMapCellPosition_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_pathFindingLayerInterface := (jcast_PathFindingLayerInterface(this.f_currentTargetLayerInterfaceP));
            IF jr_exc # NIL THEN RETURN END;
            l_waypoint := jm_getWaypoint_0__h(jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getPathsListFromCacheOnly_1__hO__cWaypointBase(l_waypoint, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_setWaypointPathsList_1__hO(this.jself, l_list);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_waypointPathsListP = NIL) THEN
                this.f_targetWithoutCachedPathLayerInterface := this.f_currentTargetLayerInterfaceP;
            ELSIF (jm_size_0__h__cBasicArrayList(this.f_waypointPathsListP) # 0) THEN
                UnitWaypointBehavior2__u_setTargetPath_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setTarget_2__pOI_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_setTargetPath_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_currentTargetLayerInterfaceP # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            IF jm_isDestroyed_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP) THEN
                jm_setTargetPath_1__hU__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_KILL__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_ORANGE__cBasicColorFactory(this.f_basicColorFactory));
                IF jr_exc # NIL THEN RETURN END;
                UnitWaypointBehavior2__u_clearTarget_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_currentTargetLayerInterfaceP = jm_getTargetLayer_0__h__cWaypointPathRunnableBase(this.f_waypointPathRunnable)) THEN
                jm_setTargetPathIgnoreNewPath_2__hUO__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself);
                IF jr_exc # NIL THEN RETURN END;
                UnitWaypointBehavior2__u_insertWaypoint_2__hIU(this.jself, 0, this.f_currentTargetLayerInterfaceP);
                IF jr_exc # NIL THEN RETURN END;
                UnitWaypointBehavior2__u_setRandomGeographicMapCellHistory_1__hU(this.jself, this.f_waypointPathsListP);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setTargetPath_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_setGeographicMapCellHistoryPath_1__pO_rV*(l_geographicMapCellPositionBasicArrayList: Object), EXTENSIBLE;
BEGIN
        UnitWaypointBehavior2__u_setCurrentPathGeographicMapCellPosition_1__hO(this.jself, SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION());
        IF jr_exc # NIL THEN RETURN END;
        this.f_nextUnvisitedPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__super_setGeographicMapCellHistoryPath_1__hO(this.jself, l_geographicMapCellPositionBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
END m_setGeographicMapCellHistoryPath_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_processWaypoint_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_targetLayer: Object;
    l_geographicMapCellPosition: Object;
    l_list: Object;
    l_oldWaypointLayer: Object;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_targetList);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 0) THEN
            l_targetLayer := jcast_AdvancedRTSGameLayer(jm_get_1__hI__cBasicArrayList(this.f_targetList, 0));
            IF jr_exc # NIL THEN RETURN END;
            jm_processWaypoint_4__hUOOI__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself, l_targetLayer, l_size);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isDestroyed_0__h__cAdvancedRTSGameLayer(l_targetLayer) THEN
                jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_WAYPOINT_DESTROYED_SHORT__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_YELLOW__cBasicColorFactory(this.f_basicColorFactory));
                IF jr_exc # NIL THEN RETURN END;
                UnitWaypointBehavior2__u_removeWaypoint_2__hOT(this.jself, l_targetLayer, jgetf_WAYPOINT_DESTROYED__cUnitWaypointStrings(this.f_unitWaypointStrings));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_geographicMapCellPosition := jm_getCurrentGeographicMapCellPosition_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer);
                IF jr_exc # NIL THEN RETURN END;
                IF UnitWaypointBehavior2__u_isTrackingWaypoint_0__h(this.jself) THEN
                    jm_processWaypointTracked_2__hUO__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    IF UnitWaypointBehavior2__u_visitIfAtMidPoint_1__hO(this.jself, l_geographicMapCellPosition) THEN
                        jm_processWaypointTrackedVisit_2__hUO__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_geographicMapCellPosition);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_isAllVisited2_0__h__cGeographicMapCellHistory(this.f_currentGeographicMapCellHistoryP) & (this.f_currentTargetLayerInterfaceP # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h())) THEN
                        l_oldWaypointLayer := jcast_AdvancedRTSGameLayer(this.f_currentTargetLayerInterfaceP);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_visit_1__hU__cWaypointBase(jm_getWaypoint_0__h__cWaypointBehaviorBase(jm_getWaypointBehavior_0__h__cAdvancedRTSGameLayer(l_oldWaypointLayer)), this.f_associatedAdvancedRTSGameLayer);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_ALL_VISITED_SHORT__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_GREEN__cBasicColorFactory(this.f_basicColorFactory));
                        IF jr_exc # NIL THEN RETURN END;
                        UnitWaypointBehavior2__u_removeWaypoint_2__hOT(this.jself, jcast_AdvancedRTSGameLayer(this.f_currentTargetLayerInterfaceP), jgetf_ALL_VISITED__cUnitWaypointStrings(this.f_unitWaypointStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF ((this.f_currentTargetLayerInterfaceP = NIL) OR this.f_waypointOverridesAttacking) THEN
                    l_list := jm_getPathsListFromCacheOnly_1__hO__cWaypointBase(jm_getWaypoint_0__h__cWaypointBehaviorBase(jm_getWaypointBehavior_0__h__cAdvancedRTSGameLayer(l_targetLayer)), l_geographicMapCellPosition);
                    IF jr_exc # NIL THEN RETURN END;
                    UnitWaypointBehavior2__u_setWaypointPathsList_1__hO(this.jself, l_list);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (this.f_waypointPathsListP = NIL) THEN
                        this.f_waitingOnWaypointPath := TRUE;
                        jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_THINKING__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_GREEN__cBasicColorFactory(this.f_basicColorFactory));
                        IF jr_exc # NIL THEN RETURN END;
                        UnitWaypointBehavior2__u_runWaypointPathTask_1__hO(this.jself, l_targetLayer);
                        IF jr_exc # NIL THEN RETURN END;
                        RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    UnitWaypointBehavior2__u_setWaypointPath_1__hO(this.jself, l_targetLayer);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processWaypoint_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_wander_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isAllVisited2_0__h__cGeographicMapCellHistory(this.f_currentGeographicMapCellHistoryP) THEN
            jm_wander_1__hU__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_WANDERING__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_RED__cBasicColorFactory(this.f_basicColorFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(this.f_wanderPathsList);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_wanderPathsList, jm_getSurroundingGeographicMapCellPositionList_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer));
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_setRandomGeographicMapCellHistory_1__hO(this.jself, this.f_wanderPathsList);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_visitIfAtMidPoint_1__hO(this.jself, UnitWaypointBehavior2__u_getCurrentPathGeographicMapCellPosition_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_updateCurrentPathGeographicMapCellPosition_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_trackTo_1__hT__cUnitLayer(this.f_associatedAdvancedRTSGameLayer, jgetf_NEXT_PATH_NODE__cUnitWaypointStrings(this.f_unitWaypointStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_wander_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_visitIfAtMidPoint_1__pO_rZ*(l_geographicMapCellPosition: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_unitLayer: Object;
    l_point: Object;
    l_afterNextPoint: Object;
    l_beyondMidPoint: BOOLEAN;
BEGIN
        l_unitLayer := this.f_associatedAdvancedRTSGameLayer;
        IF ((l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) & (this.f_nextUnvisitedPathGeographicMapCellPosition = l_geographicMapCellPosition)) THEN
            l_point := jm_getMidPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_afterNextPoint := jm_getMidPoint_0__h__cGeographicMapCellPosition(this.f_afterNextUnvisitedPathGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_beyondMidPoint := TRUE;
            IF (jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition) = jm_getColumn_0__h__cGeographicMapCellPosition(this.f_afterNextUnvisitedPathGeographicMapCellPosition)) THEN
            ELSIF (jm_getX_0__h__cGPoint(l_point) < jm_getX_0__h__cGPoint(l_afterNextPoint)) THEN
                IF ((jm_getXP_0__h__cUnitLayer(l_unitLayer) + jm_getHalfWidth_0__h__cUnitLayer(l_unitLayer)) < jm_getX_0__h__cGPoint(l_point)) THEN
                    l_beyondMidPoint := FALSE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                IF ((jm_getXP_0__h__cUnitLayer(l_unitLayer) + jm_getHalfWidth_0__h__cUnitLayer(l_unitLayer)) > jm_getX_0__h__cGPoint(l_point)) THEN
                    l_beyondMidPoint := FALSE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition) = jm_getRow_0__h__cGeographicMapCellPosition(this.f_afterNextUnvisitedPathGeographicMapCellPosition)) THEN
            ELSIF (jm_getY_0__h__cGPoint(l_point) < jm_getY_0__h__cGPoint(l_afterNextPoint)) THEN
                IF ((jm_getYP_0__h__cUnitLayer(l_unitLayer) + jm_getHalfHeight_0__h__cUnitLayer(l_unitLayer)) < jm_getY_0__h__cGPoint(l_point)) THEN
                    l_beyondMidPoint := FALSE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                IF ((jm_getYP_0__h__cUnitLayer(l_unitLayer) + jm_getHalfHeight_0__h__cUnitLayer(l_unitLayer)) > jm_getY_0__h__cGPoint(l_point)) THEN
                    l_beyondMidPoint := FALSE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF l_beyondMidPoint THEN
                RETURN jm_visit_1__hO__cGeographicMapCellHistory(this.f_currentGeographicMapCellHistoryP, l_geographicMapCellPosition);
            END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_visitIfAtMidPoint_1__pO_rZ;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_processTargetList_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_index: INTEGER;
BEGIN
        this.f_targetWithoutCachedPathLayerInterface := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(UnitWaypointBehavior2__u_getPossibleTargetList_0__h(this.jself)) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerInterface := jcast_AdvancedRTSGameLayer(jm_get_1__hI__cBasicArrayList(UnitWaypointBehavior2__u_getPossibleTargetList_0__h(this.jself), l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isDestroyed_0__h__cAdvancedRTSGameLayer(l_layerInterface) THEN
                jm_remove_1__hO__cBasicArrayList(UnitWaypointBehavior2__u_getPossibleTargetList_0__h(this.jself), l_layerInterface);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                UnitWaypointBehavior2__u_onEnemyMovement_1__hO(this.jself, l_layerInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_targetWithoutCachedPathLayerInterface # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            this.f_waitingOnTargetPath := TRUE;
            jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_THINKING_ABOUT_TARGET__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_GREEN__cBasicColorFactory(this.f_basicColorFactory));
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_runWaypointPathTask_1__hO(this.jself, jcast_AdvancedRTSGameLayer(this.f_currentTargetLayerInterfaceP));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(UnitWaypointBehavior2__u_getPossibleTargetList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_processTargetList_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_processTargeting_0__p_rV*(), EXTENSIBLE;
  VAR
    l_dx: INTEGER;
    l_dy: INTEGER;
    l_point: Object;
BEGIN
        IF ((this.f_currentTargetLayerInterfaceP # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) & ((UnitWaypointBehavior2__u_isInSensorRange_2__hUI(this.jself, this.f_currentTargetLayerInterfaceP, UnitWaypointBehavior2__u_getCurrentTargetDistance_0__h(this.jself)) OR UnitWaypointBehavior2__u_isTrackingWaypoint_0__h(this.jself)))) THEN
            IF jm_isDestroyed_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP) THEN
                jm_targetDestroyed_1__hU__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_KILL__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_ORANGE__cBasicColorFactory(this.f_basicColorFactory));
                IF jr_exc # NIL THEN RETURN END;
                UnitWaypointBehavior2__u_clearTarget_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_dx := 0;
            l_dy := 0;
            IF UnitWaypointBehavior2__u_isTrackingWaypoint_0__h(this.jself) THEN
                UnitWaypointBehavior2__u_updateCurrentPathGeographicMapCellPosition_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_point := jm_getMidPoint_0__h__cGeographicMapCellPosition(this.f_nextUnvisitedPathGeographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN END;
                l_dx := ((jm_getXP_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer) + jm_getHalfWidth_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer)) - jm_getX_0__h__cGPoint(l_point));
                IF jr_exc # NIL THEN RETURN END;
                l_dy := ((jm_getYP_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer) + jm_getHalfHeight_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer)) - jm_getY_0__h__cGPoint(l_point));
                IF jr_exc # NIL THEN RETURN END;
                jm_processTargeting_3__hUII__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_dx, l_dy);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_processTargetingNonWayPoint_3__hUII__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_dx, l_dy);
                IF jr_exc # NIL THEN RETURN END;
                l_dx := (((jm_getXP_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer) + jm_getHalfWidth_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer))) - ((jm_getXP_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP) + jm_getHalfWidth_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP))));
                IF jr_exc # NIL THEN RETURN END;
                l_dy := (((jm_getYP_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer) + jm_getHalfHeight_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer))) - ((jm_getYP_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP) + jm_getHalfHeight_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_trackToDXY_2__hII__cUnitLayer(this.f_associatedAdvancedRTSGameLayer, l_dx, l_dy);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF jm_isDestroyed_0__h__cPathFindingLayerInterface(jm_getParentLayer_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer)) THEN
                UnitWaypointBehavior2__u_wander_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jgetf_showMoreCaptionStates__cUnitLayer(this.f_associatedAdvancedRTSGameLayer) THEN
                    jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_STOP__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_YELLOW__cBasicColorFactory(this.f_basicColorFactory));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_allStop_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processTargeting_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_updateCurrentPathGeographicMapCellPosition_0__p_rV*(), EXTENSIBLE;
BEGIN
        UnitWaypointBehavior2__u_setLastPathGeographicMapCellPosition_1__hO(this.jself, UnitWaypointBehavior2__u_getCurrentPathGeographicMapCellPosition_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_setCurrentPathGeographicMapCellPosition_1__hO(this.jself, this.f_nextUnvisitedPathGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        this.f_nextUnvisitedPathGeographicMapCellPosition := jm_getFirstUnvisited_0__h__cGeographicMapCellHistory(this.f_currentGeographicMapCellHistoryP);
        IF jr_exc # NIL THEN RETURN END;
        this.f_afterNextUnvisitedPathGeographicMapCellPosition := jm_getAfterIfNotLast_1__hO__cGeographicMapCellHistory(this.f_currentGeographicMapCellHistoryP, this.f_nextUnvisitedPathGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        IF (UnitWaypointBehavior2__u_getCurrentPathGeographicMapCellPosition_0__h(this.jself) # this.f_nextUnvisitedPathGeographicMapCellPosition) THEN
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_progressTimeDelayHelper);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateCurrentPathGeographicMapCellPosition_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_setWaypointPath_1__pO_rV*(l_waypointLayer: Object), EXTENSIBLE;
  VAR
    l_MAX: INTEGER;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_waypointPathsListP) # 0) THEN
            UnitWaypointBehavior2__u_setCurrentTargetLayerInterface_1__hO(this.jself, l_waypointLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_MAX := Integer__sget_MAX_VALUE();
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_setCurrentTargetDistance_1__hI(this.jself, l_MAX);
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_setRandomGeographicMapCellHistory_1__hU(this.jself, this.f_waypointPathsListP);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_visit_1__hU__cWaypointBase(jm_getWaypoint_0__h__cWaypointBehaviorBase(jm_getWaypointBehavior_0__h__cAdvancedRTSGameLayer(l_waypointLayer)), this.f_associatedAdvancedRTSGameLayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_ALREADY_THERE_SHORT__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_YELLOW__cBasicColorFactory(this.f_basicColorFactory));
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_removeWaypoint_2__hOT(this.jself, l_waypointLayer, jgetf_ALREADY_THERE__cUnitWaypointStrings(this.f_unitWaypointStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setWaypointPath_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_runWaypointPathTask_1__pO_rV*(l_waypointLayer: Object), EXTENSIBLE;
BEGIN
        UnitWaypointBehavior2__u_setWaypointPathsList_1__hO(this.jself, UnitWaypointBehavior2__sget_runningWaypointPathList());
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isRunning_0__h__cWaypointPathRunnableBase(this.f_waypointPathRunnable) THEN
            jr_throw(Exception__new_1__hT(jr_str("Should never be running here")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setRunning_1__hZ__cWaypointPathRunnableBase(this.f_waypointPathRunnable, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setUnitLayer_1__hU__cWaypointPathRunnableBase(this.f_waypointPathRunnable, this.f_associatedAdvancedRTSGameLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_setTargetLayer_1__hO__cWaypointPathRunnableBase(this.f_waypointPathRunnable, l_waypointLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_runTask_1__hO__cThreadPool(this.f_pathFindingThreadPool, this.f_waypointPathRunnable);
        IF jr_exc # NIL THEN RETURN END;
END m_runWaypointPathTask_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_removeWaypoint_2__pOT_rV*(l_waypointLayer_j1: Object; l_reason: Object), EXTENSIBLE;
BEGIN
        jm_removeWaypoint_4__hUOOT__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself, l_waypointLayer_j1, l_reason);
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hO__cBasicArrayList(this.f_targetList, l_waypointLayer_j1);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeWaypointList_3__hUOU__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself, this.f_targetList);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_currentTargetLayerInterfaceP = l_waypointLayer_j1) THEN
            jm_removeWaypointClear_1__hU__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer);
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior2__u_clearTarget_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeWaypoint_2__pOT_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_clearTarget_0__p_rV*(), EXTENSIBLE;
  VAR
    l_MAX: INTEGER;
BEGIN
        jm_clearTarget_1__hU__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer);
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_setCurrentTargetLayerInterface_1__hO(this.jself, CollidableDestroyableDamageableLayer__s_getNullInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_setTrackingWaypoint_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        l_MAX := Integer__sget_MAX_VALUE();
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_setCurrentTargetDistance_1__hI(this.jself, l_MAX);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), jm_getTrackingEvent_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
END m_clearTarget_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_isWaypointListEmptyOrOnlyTargets_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_list: Object;
    l_layerInterface: Object;
    l_index: INTEGER;
BEGIN
        l_list := this.f_targetList;
        IF (jm_size_0__h__cBasicArrayList(l_list) = 0) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_layerInterface := jcast_AdvancedRTSGameLayer(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isWaypointListEmptyOrOnlyTargets_0__h__cAdvancedRTSGameLayer(l_layerInterface) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isWaypointListEmptyOrOnlyTargets_0__p_rZ;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_isCloseRange_2__pOI_rZ*(l_layerInterface: Object; l_targetDistance: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (l_targetDistance < (this.f_closeRange + jm_getHalfHeight_0__h__cAdvancedRTSGameLayer(l_layerInterface)));
    RETURN FALSE;
END m_isCloseRange_2__pOI_rZ;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_isInSensorRange_2__pOI_rZ*(l_layerInterface_j1: Object; l_targetDistance: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (l_targetDistance < (this.f_sensorRange + jm_getHalfHeight_0__h__cCollidableDestroyableDamageableLayer(l_layerInterface_j1)));
    RETURN FALSE;
END m_isInSensorRange_2__pOI_rZ;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_getCurrentTargetingStateString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_currentTargetLayerInterfaceP # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, UnitWaypointBehavior2__sget_TARGET_LAYER());
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" with "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, UnitWaypointBehavior2__sget_TARGET_DISTANCE());
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, UnitWaypointBehavior2__u_getCurrentTargetDistance_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getCurrentTargetingStateString_0__p_rT;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_addWaypointFromUser_1__pO_rV*(l_advancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        IF jm_isDestroyed_0__h__cAdvancedRTSGameLayer(l_advancedRTSGameLayer) THEN
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("Trying to add a dead: "), jr_strO(l_advancedRTSGameLayer))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_addWaypointFromUser_2__hUO__cWaypoint2LogHelper(jgetf_waypoint2LogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_advancedRTSGameLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_targetList);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_targetList, l_advancedRTSGameLayer);
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior2__u_clearTarget_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_addWaypointFromUser_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_addBuildingChase_2__pOO_rV*(l_allbinaryLayer: Object; l_cellPosition: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(jm_getList_0__h__cBuildingSteeringVisitor(this.f_buildingSteeringVisitor), l_allbinaryLayer)) THEN
            jm_add_1__hO__cBasicArrayList(jm_getList_0__h__cBuildingSteeringVisitor(this.f_buildingSteeringVisitor), l_allbinaryLayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(jm_getPositionList_0__h__cBuildingSteeringVisitor(this.f_buildingSteeringVisitor), l_cellPosition);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_contains_1__hO__cBasicArrayList(UnitWaypointBehavior2__u_getSteeringVisitorList_0__h(this.jself), this.f_buildingSteeringVisitor)) THEN
            jm_add_1__hO__cBasicArrayList(UnitWaypointBehavior2__u_getSteeringVisitorList_0__h(this.jself), this.f_buildingSteeringVisitor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addBuildingChase_2__pOO_rV;
PROCEDURE (VAR this: UnitWaypointBehavior2Desc) m_buildingChase_2__pOO_rZ*(l_allbinaryLayer: Object; l_cellPosition: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_buildingChase_2__hOO__cUnitLayer(this.f_associatedAdvancedRTSGameLayer, l_allbinaryLayer, l_cellPosition);
    RETURN FALSE;
END m_buildingChase_2__pOO_rZ;

(*jclass BuildingSteeringVisitor extends SteeringVisitor*)
(*jouter BuildingSteeringVisitor UnitWaypointBehavior2 inner*)
TYPE
  BuildingSteeringVisitor* = POINTER TO BuildingSteeringVisitorDesc;
  BuildingSteeringVisitorDesc* = EXTENSIBLE RECORD (SteeringVisitorDesc)
    f_jouter_BuildingSteeringVisitor*: Object;
    f_positionList*: Object;
  END;
VAR
  BuildingSteeringVisitor__sinit: BOOLEAN;
PROCEDURE BuildingSteeringVisitor__clinit*();
BEGIN
    IF BuildingSteeringVisitor__sinit THEN RETURN END;
    BuildingSteeringVisitor__sinit := TRUE;
    SteeringVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BuildingSteeringVisitor__clinit;
PROCEDURE BuildingSteeringVisitor__initFields*(this: BuildingSteeringVisitor);
BEGIN
    this.f_positionList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BuildingSteeringVisitor__initFields;
PROCEDURE BuildingSteeringVisitor__init_1__pO*(this: BuildingSteeringVisitor; l_jouter: Object);
BEGIN
    this.f_jouter_BuildingSteeringVisitor := l_jouter;
    SteeringVisitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BuildingSteeringVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BuildingSteeringVisitor__init_1__pO;
PROCEDURE BuildingSteeringVisitor__new_1__pO*(l_jouter: Object): Object;
  VAR this: BuildingSteeringVisitor;
BEGIN
    BuildingSteeringVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingSteeringVisitor__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingSteeringVisitor__new_1__pO;
PROCEDURE (VAR this: BuildingSteeringVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_allbinaryLayer: Object;
    l_cellPosition: Object;
    l_clear: BOOLEAN;
    l_commonStrings: Object;
    l_e: Object;
    jres_N95337: Object;
    jexc_N95337: Object;
    jtbrk_N95337: BOOLEAN;
    jtcont_N95337: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N95337();
  BEGIN
                IF (jm_size_0__h__cBasicArrayList(BuildingSteeringVisitor__u_getList_0__h(this.jself)) > 0) THEN
                    l_allbinaryLayer := jcast_AllBinaryLayer(jm_get_1__hI__cBasicArrayList(BuildingSteeringVisitor__u_getList_0__h(this.jself), 0));
                    IF jr_exc # NIL THEN RETURN END;
                    l_cellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(BuildingSteeringVisitor__u_getPositionList_0__h(this.jself), 0));
                    IF jr_exc # NIL THEN RETURN END;
                    l_clear := jm_buildingChase_2__hOO(this.f_jouter_BuildingSteeringVisitor, l_allbinaryLayer, l_cellPosition);
                    IF jr_exc # NIL THEN RETURN END;
                    IF l_clear THEN
                        jm_clear_0__h__cBasicArrayList(BuildingSteeringVisitor__u_getList_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_clear_0__h__cBasicArrayList(this.f_positionList);
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
                    END;
                    jretv := jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N95337;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N95337 := FALSE; jtcont_N95337 := FALSE; jres_N95337 := NIL;
            jtry_N95337(); jres_N95337 := jr_takeExc();
            IF jres_N95337 # NIL THEN
                jexc_N95337 := jr_excObj(jres_N95337);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N95337) THEN
                    l_e := jexc_N95337;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("visit"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
                ELSE
                    jr_throw(jres_N95337);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: BuildingSteeringVisitorDesc) m_getPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
            RETURN this.f_positionList;
    RETURN NIL;
END m_getPositionList_0__p_rO;

