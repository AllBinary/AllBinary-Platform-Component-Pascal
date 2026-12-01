(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass UnitWaypointBehavior extends WaypointBehaviorBase implements WaypointEventListenerInterface*)
TYPE
  UnitWaypointBehavior* = POINTER TO UnitWaypointBehaviorDesc;
  UnitWaypointBehaviorDesc* = EXTENSIBLE RECORD (WaypointBehaviorBaseDesc)
    f_commonSeps*: Object;
    f_unitWaypointStrings*: Object;
    f_longWeaponRange*: INTEGER;
    f_sensorAction*: Object;
    f_completeTimeDelayHelper*: Object;
    f_currentGeographicMapCellHistoryP*: Object;
    f_lastPathGeographicMapCellPosition*: Object;
    f_currentPathGeographicMapCellPosition*: Object;
    f_FAKE_WAYPOINT_LAYER*: Object;
    f_targetList*: Object;
    f_possibleTargetList*: Object;
    f_associatedAdvancedRTSGameLayer*: Object;
    f_moving*: BOOLEAN;
    f_movingFromStopped*: BOOLEAN;
    f_waypointPathsListP*: Object;
    f_currentTargetDistance*: INTEGER;
    f_currentTargetLayerInterfaceP*: Object;
    f_trackingWaypoint*: BOOLEAN;
    f_repeatedToLong*: Object;
  END;
VAR
  UnitWaypointBehavior__sinit: BOOLEAN;
PROCEDURE UnitWaypointBehavior__clinit*();
BEGIN
    IF UnitWaypointBehavior__sinit THEN RETURN END;
    UnitWaypointBehavior__sinit := TRUE;
    WaypointBehaviorBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UnitWaypointBehavior__clinit;
PROCEDURE UnitWaypointBehavior__initFields*(this: UnitWaypointBehavior);
BEGIN
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_unitWaypointStrings := UnitWaypointStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_longWeaponRange := 0;
    this.f_sensorAction := jgetf_ATTACK__cSensorActionFactory(SensorActionFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_moving := FALSE;
    this.f_movingFromStopped := FALSE;
    this.f_waypointPathsListP := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentTargetDistance := Integer__sget_MAX_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentTargetLayerInterfaceP := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_repeatedToLong := TimeDelayHelper__new_1__hI(22000);
    IF jr_exc # NIL THEN RETURN END;
END UnitWaypointBehavior__initFields;
PROCEDURE UnitWaypointBehavior__init_2__pOO*(this: UnitWaypointBehavior; l_associatedAdvancedRTSGameLayer: Object; l_fakeWaypoint: Object);
BEGIN
    WaypointBehaviorBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UnitWaypointBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_associatedAdvancedRTSGameLayer := l_associatedAdvancedRTSGameLayer;
        this.f_completeTimeDelayHelper := TimeDelayHelper__new_1__hI(30000);
        IF jr_exc # NIL THEN RETURN END;
        this.f_targetList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_possibleTargetList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior__u_setWaypointPathsList_1__hO(this, jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentGeographicMapCellHistoryP := GeographicMapCellHistory__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_FAKE_WAYPOINT_LAYER := l_fakeWaypoint;
END UnitWaypointBehavior__init_2__pOO;
PROCEDURE UnitWaypointBehavior__new_2__pOO*(l_associatedAdvancedRTSGameLayer: Object; l_fakeWaypoint: Object): Object;
  VAR this: UnitWaypointBehavior;
BEGIN
    UnitWaypointBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitWaypointBehavior__init_2__pOO(this, l_associatedAdvancedRTSGameLayer, l_fakeWaypoint);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitWaypointBehavior__new_2__pOO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_initRange_1__pI_rV*(l_weaponRange: INTEGER), EXTENSIBLE;
BEGIN
        this.f_longWeaponRange := jr_idiv(l_weaponRange, 2);
        IF jr_exc # NIL THEN RETURN END;
END m_initRange_1__pI_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_onWaypointEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
  VAR
    l_advancedRTSGameLayer: Object;
BEGIN
        l_advancedRTSGameLayer := jcast_AdvancedRTSGameLayer(jm_getRtsLayer_0__h__cRTSLayerEvent(l_event));
        IF jr_exc # NIL THEN RETURN END;
        jm_onWaypointEvent_2__hOO__cWaypointLogHelper(jgetf_waypointLogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_advancedRTSGameLayer);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isSelected_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer) THEN
            UnitWaypointBehavior__u_addWaypointFromUser_1__hO(this.jself, l_advancedRTSGameLayer);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_shouldAddWaypointFromBuilding_0__h__cAdvancedRTSGameLayer(l_advancedRTSGameLayer) THEN
            UnitWaypointBehavior__u_addWaypointFromBuilding_1__hO(this.jself, l_advancedRTSGameLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onWaypointEvent_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_addWaypointFromUser_1__pO_rV*(l_advancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_addWaypointFromUser_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_addWaypointFromBuilding_1__pO_rV*(l_advancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        IF ((l_advancedRTSGameLayer = jm_getWaypointLayer_0__h__cPrimaryWaypointHelper(PrimaryWaypointHelper__s_getInstance_0__h())) OR (jm_getParentLayer_0__h__cAdvancedRTSGameLayer(l_advancedRTSGameLayer) = jm_getParentLayer_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer))) THEN
            IF (~jm_contains_1__hO__cBasicArrayList(this.f_targetList, l_advancedRTSGameLayer)) THEN
                jm_addWaypointFromBuilding_2__hOO__cWaypointLogHelper(jgetf_waypointLogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_advancedRTSGameLayer);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isDestroyed_0__h__cAdvancedRTSGameLayer(l_advancedRTSGameLayer) THEN
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("Trying to add a dead: "), jr_strO(l_advancedRTSGameLayer))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(this.f_targetList, l_advancedRTSGameLayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_addWaypointFromBuildingList_3__hOOO__cWaypointLogHelper(jgetf_waypointLogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_advancedRTSGameLayer, this.f_targetList);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addWaypointFromBuilding_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_isWaypointListEmptyOrOnlyTargets_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isWaypointListEmptyOrOnlyTargets_0__p_rZ;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_insertWaypoint_2__pIO_rZ*(l_index: INTEGER; l_rtsLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF UnitWaypointBehavior__u_canInsertWaypoint_2__hIO(this.jself, l_index, l_rtsLayer) THEN
            jm_insertWaypoint_4__hOIOT__cWaypointLogHelper(jgetf_waypointLogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_index, l_rtsLayer, UnitWaypointBehavior__u_getName_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isDestroyed_0__h__cCollidableDestroyableDamageableLayer(l_rtsLayer) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Trying to add a dead: "), jr_strO(l_rtsLayer))));
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_addAt_2__hIO__cBasicArrayList(this.f_targetList, l_index, l_rtsLayer);
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_insertWaypointList_5__hOIOTO__cWaypointLogHelper(jgetf_waypointLogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_index, l_rtsLayer, UnitWaypointBehavior__u_getName_0__h(this.jself), this.f_targetList);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_insertWaypoint_2__pIO_rZ;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_move_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF UnitWaypointBehavior__u_isMoving_0__h(this.jself) THEN
            UnitWaypointBehavior__u_setMovingFromStopped_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            UnitWaypointBehavior__u_setMovingFromStopped_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior__u_setMoving_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_move_0__p_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setRandomGeographicMapCellHistory_1__pO_rV*(l_pathsList: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_geographicMapCellPositionBasicArrayList: Object;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_pathsList);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRandomGeographicMapCellHistoryList_2__hOO__cWaypointLogHelper(jgetf_waypointLogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, l_pathsList);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 0) THEN
            l_geographicMapCellPositionBasicArrayList := jcast_BasicArrayList(jm_getRandom_1__hO__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h(), l_pathsList));
            IF jr_exc # NIL THEN RETURN END;
            UnitWaypointBehavior__u_setGeographicMapCellHistoryPath_1__hO(this.jself, l_geographicMapCellPositionBasicArrayList);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setRandomGeographicMapCellHistory_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setGeographicMapCellHistoryPath_1__pO_rV*(l_geographicMapCellPositionBasicArrayList: Object), EXTENSIBLE;
BEGIN
        this.f_lastPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
        IF jr_exc # NIL THEN RETURN END;
        IF jgetf_showMoreCaptionStates__cUnitLayer(this.f_associatedAdvancedRTSGameLayer) THEN
            jm_update_2__hTO__cCaptionAnimationHelperBase(jm_getCaptionAnimationHelper_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), jgetf_PATHING__cUnitWaypointStrings(this.f_unitWaypointStrings), jgetf_GREEN__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cGeographicMapCellHistory(this.f_currentGeographicMapCellHistoryP);
        IF jr_exc # NIL THEN RETURN END;
        jm_init_2__hOO__cUnitLayer(this.f_associatedAdvancedRTSGameLayer, this.f_currentGeographicMapCellHistoryP, l_geographicMapCellPositionBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        UnitWaypointBehavior__u_setTrackingWaypoint_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setStartTimeTNT_0__h__cTimeDelayHelper(UnitWaypointBehavior__u_getCompleteTimeDelayHelper_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setGeographicMapCellHistoryPath_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_canInsertWaypoint_2__pIO_rZ*(l_index: INTEGER; l_rtsLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_targetList) > 4) THEN
        ELSIF jm_contains_1__hO__cBasicArrayList(this.f_targetList, l_rtsLayer) THEN
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_canInsertWaypoint_2__pIO_rZ;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_addBuildingChase_2__pOO_rV*(l_allbinaryLayer: Object; l_cellPosition: Object), EXTENSIBLE;
BEGIN
END m_addBuildingChase_2__pOO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_moveAwayFromBuilding_1__pO_rV*(l_buildingLayer: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_list: Object;
    l_pathsList: Object;
BEGIN
        l_geographicMapCellPosition := jm_getCurrentGeographicMapCellPosition_0__h__cUnitLayer(this.f_associatedAdvancedRTSGameLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_list := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(jgetf_geographicMapCellPositionAreaBase__cBuildingLayer(l_buildingLayer));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(l_list, l_geographicMapCellPosition) THEN
            IF UnitWaypointBehavior__u_insertWaypoint_2__hIO(this.jself, 0, this.f_FAKE_WAYPOINT_LAYER) THEN
                jm_moveAwayFromBuilding_1__hO__cWaypointLogHelper(jgetf_waypointLogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer);
                IF jr_exc # NIL THEN RETURN END;
                UnitWaypointBehavior__u_setCurrentTargetLayerInterface_1__hO(this.jself, jcast_CollidableDestroyableDamageableLayer(this.f_FAKE_WAYPOINT_LAYER));
                IF jr_exc # NIL THEN RETURN END;
                l_pathsList := jm_getMoveOutOfBuildAreaPath_1__hO__cBuildingLayer(l_buildingLayer, l_geographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN END;
                jm_setClosestGeographicMapCellHistory_1__hO__cUnitLayer(this.f_associatedAdvancedRTSGameLayer, l_pathsList);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_moveAwayFromBuilding_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_needToMove_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_message: Object;
BEGIN
        jm_needToMove_2__hOO__cWaypointLogHelper(jgetf_waypointLogHelperP__cUnitLayer(this.f_associatedAdvancedRTSGameLayer), this.f_associatedAdvancedRTSGameLayer, this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((UnitWaypointBehavior__u_isTrackingWaypoint_0__h(this.jself) OR (this.f_sensorAction = jgetf_EVADE__cSensorActionFactory(SensorActionFactory__s_getInstance_0__h()))) OR (((this.f_currentTargetLayerInterfaceP # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) & (UnitWaypointBehavior__u_getCurrentTargetDistance_0__h(this.jself) >= (this.f_longWeaponRange + jm_getHalfHeight_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP)))))) THEN
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_repeatedToLong);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_repeatedToLong) THEN
            l_message := jr_concat(jr_str("Repeating too long: "), jr_strO(UnitWaypointBehavior__u_getMovementLogicAsString_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN FALSE END;
            ForcedLogUtil__s_log_2__hTO(l_message, this.f_associatedAdvancedRTSGameLayer);
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_needToMove_0__p_rZ;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getMovementLogicAsString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("isTrackingWaypoint: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, UnitWaypointBehavior__u_isTrackingWaypoint_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" sensorAction: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_name__cSensorAction(this.f_sensorAction));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" getCurrentTargetLayerInterface: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), this.f_currentTargetLayerInterfaceP));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_currentTargetLayerInterfaceP # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Target Range: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, UnitWaypointBehavior__u_getCurrentTargetDistance_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" >= "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, (this.f_longWeaponRange + jm_getHalfHeight_0__h__cCollidableDestroyableDamageableLayer(this.f_currentTargetLayerInterfaceP)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getMovementLogicAsString_0__p_rT;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_isMovingFromStopped_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_movingFromStopped;
    RETURN FALSE;
END m_isMovingFromStopped_0__p_rZ;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setMovingFromStopped_1__pZ_rV*(l_movingFromStopped: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_movingFromStopped := l_movingFromStopped;
END m_setMovingFromStopped_1__pZ_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setWaypointPathsList_1__pO_rV*(l_waypointPathsList: Object), EXTENSIBLE;
BEGIN
        this.f_waypointPathsListP := l_waypointPathsList;
END m_setWaypointPathsList_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getWaypointPathsList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypointPathsListP;
    RETURN NIL;
END m_getWaypointPathsList_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_isMoving_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_moving;
    RETURN FALSE;
END m_isMoving_0__p_rZ;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setMoving_1__pZ_rV*(l_moving: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_moving := l_moving;
END m_setMoving_1__pZ_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_isTrackingWaypoint_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_trackingWaypoint;
    RETURN FALSE;
END m_isTrackingWaypoint_0__p_rZ;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getPossibleTargetList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_possibleTargetList;
    RETURN NIL;
END m_getPossibleTargetList_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setLastPathGeographicMapCellPosition_1__pO_rV*(l_lastPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        this.f_lastPathGeographicMapCellPosition := l_lastPathGeographicMapCellPosition;
END m_setLastPathGeographicMapCellPosition_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getLastPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_lastPathGeographicMapCellPosition;
    RETURN NIL;
END m_getLastPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setCurrentPathGeographicMapCellPosition_1__pO_rV*(l_currentPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        this.f_currentPathGeographicMapCellPosition := l_currentPathGeographicMapCellPosition;
END m_setCurrentPathGeographicMapCellPosition_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getCurrentPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_currentPathGeographicMapCellPosition;
    RETURN NIL;
END m_getCurrentPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setSensorAction_1__pO_rV*(l_sensorAction: Object), EXTENSIBLE;
BEGIN
        this.f_sensorAction := l_sensorAction;
END m_setSensorAction_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getSensorAction_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_sensorAction;
    RETURN NIL;
END m_getSensorAction_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setCurrentTargetLayerInterface_1__pO_rV*(l_currentTargetLayerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_currentTargetLayerInterfaceP := l_currentTargetLayerInterface;
END m_setCurrentTargetLayerInterface_1__pO_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getCurrentTargetLayerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_currentTargetLayerInterfaceP;
    RETURN NIL;
END m_getCurrentTargetLayerInterface_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setCurrentTargetDistance_1__pI_rV*(l_currentTargetDistance: INTEGER), EXTENSIBLE;
BEGIN
        this.f_currentTargetDistance := l_currentTargetDistance;
END m_setCurrentTargetDistance_1__pI_rV;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getCurrentTargetDistance_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_currentTargetDistance;
    RETURN 0;
END m_getCurrentTargetDistance_0__p_rI;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getCompleteTimeDelayHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_completeTimeDelayHelper;
    RETURN NIL;
END m_getCompleteTimeDelayHelper_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_getCurrentGeographicMapCellHistory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_currentGeographicMapCellHistoryP;
    RETURN NIL;
END m_getCurrentGeographicMapCellHistory_0__p_rO;
PROCEDURE (VAR this: UnitWaypointBehaviorDesc) m_setTrackingWaypoint_1__pZ_rV*(l_trackingWaypoint: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_trackingWaypoint := l_trackingWaypoint;
END m_setTrackingWaypoint_1__pZ_rV;

