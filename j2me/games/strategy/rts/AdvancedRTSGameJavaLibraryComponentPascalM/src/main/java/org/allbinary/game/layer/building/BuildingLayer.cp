(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.building*)

(*jclass BuildingLayer extends AdvancedRTSGameLayer implements RotationAnimationInterfaceCompositeInterface TrackingEventListenerInterface*)
TYPE
  BuildingLayer* = POINTER TO BuildingLayerDesc;
  BuildingLayerDesc* = EXTENSIBLE RECORD (AdvancedRTSGameLayerDesc)
    f_buildingLevelCost*: INTEGER;
    f_productivity*: INTEGER;
    f_efficiency*: INTEGER;
    f_efficiencyPerLevel*: INTEGER;
    f_trackingEvent*: Object;
    f_damageFloaters*: Object;
    f_damageFloatersPaintableInterface*: Object;
    f_healthBar*: Object;
    f_pathsHashtable*: Object;
    f_local*: BOOLEAN;
    f_timeDelayHelper*: Object;
  END;
VAR
  BuildingLayer__sinit: BOOLEAN;
PROCEDURE BuildingLayer__clinit*();
BEGIN
    IF BuildingLayer__sinit THEN RETURN END;
    BuildingLayer__sinit := TRUE;
    AdvancedRTSGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BuildingLayer__clinit;
PROCEDURE BuildingLayer__initFields*(this: BuildingLayer);
BEGIN
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(3000);
    IF jr_exc # NIL THEN RETURN END;
END BuildingLayer__initFields;
PROCEDURE BuildingLayer__s_createSimulated_0__p*(): Object;
  VAR
    l_nullAnimationInterfaceFactoryInterface: Object;
    l_nullIndexedAnimationInterfaceFactoryInterface: Object;
BEGIN
    BuildingLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_nullAnimationInterfaceFactoryInterface := NullAnimationFactory__s_getFactoryInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nullIndexedAnimationInterfaceFactoryInterface := NullIndexedAnimationFactory__s_getFactoryInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BuildingLayer__new_17__hOOOAOTTOOOOOOOOOII(RemoteInfo__sget_REMOTE_INFO(), SimulatedBuildingPropertiesFactory__s_getInstance_0__h(), AdvancedRTSProperties__s_createPropertiesSimulated_0__h(), jgetf_NULL_GROUP_ARRAY__cGroupFactory(GroupFactory__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Health__sget_NULL_HEALTH(), NullRTSFormInputFactory__s_getInstance_0__h(), l_nullAnimationInterfaceFactoryInterface, l_nullIndexedAnimationInterfaceFactoryInterface, l_nullAnimationInterfaceFactoryInterface, l_nullAnimationInterfaceFactoryInterface, l_nullIndexedAnimationInterfaceFactoryInterface, NullIndexedAnimationFactory__s_getFactoryInstance_0__h(), RectangleFactory__sget_SINGLETON(), 0, 0);
    RETURN NIL;
END BuildingLayer__s_createSimulated_0__p;
PROCEDURE BuildingLayer__init_17__pOOOAOTTOOOOOOOOOII*(this: BuildingLayer; l_remoteInfo: Object; l_buildingPropertiesFactory: Object; l_advancedRTSProperties: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_healthInterface: Object; l_rtsFormInput: Object; l_animationInterfaceFactoryInterface: Object; l_emptyAnimationInterfaceFactoryInterface: Object; l_baseAnimationInterfaceFactoryInterface: Object; l_buildAnimationInterfaceFactoryInterface: Object; l_verticleBuildAnimationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER);
BEGIN
        AdvancedRTSGameLayer__init_18__hOOOAOTTOOOOOOOOOIIO(this, l_remoteInfo, NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER(), l_advancedRTSProperties, l_groupInterface, l_rootName, l_name, l_healthInterface, l_rtsFormInput, l_animationInterfaceFactoryInterface, l_emptyAnimationInterfaceFactoryInterface, l_baseAnimationInterfaceFactoryInterface, l_buildAnimationInterfaceFactoryInterface, l_verticleBuildAnimationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y, TileLayerPositionIntoViewPosition__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__u_setCollidableInferface_1__hO(this, CollidableRTSBehavior__new_1__hZ(TRUE));
        IF jr_exc # NIL THEN RETURN END;
        jm_setWaypoint_1__hO__cWaypointBehaviorBase(BuildingLayer__u_getWaypointBehavior_0__h(this), Waypoint__new_2__hOO(this, SelectSound__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_damageFloaters := jm_getDamageFloaters_1__hO__cBuildingPropertiesFactory(l_buildingPropertiesFactory, this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_damageFloatersPaintableInterface := jgetf_damageFloatersPaintableInterface__cBuildingPropertiesFactory(l_buildingPropertiesFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_healthBar := jm_getHealthBar_1__hO__cBuildingPropertiesFactory(l_buildingPropertiesFactory, this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_pathsHashtable := jm_getHashtable_0__h__cBuildingPropertiesFactory(l_buildingPropertiesFactory);
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__u_setMaxLevel_1__hI(this, 30);
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__u_setProductivity_1__hI(this, 1);
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__u_setEfficiency_1__hI(this, BuildingLayer__u_calculateEfficiency_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_efficiencyPerLevel := jm_getEfficiencyPerLevel_1__hO__cBuildingPropertiesFactory(l_buildingPropertiesFactory, this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_efficiency := this.f_efficiencyPerLevel;
        BuildingLayer__u_generateMoveOutOfBuildAreaPaths_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_trackingEvent := jm_getTrackingEvent_1__hO__cBuildingPropertiesFactory(l_buildingPropertiesFactory, this);
        IF jr_exc # NIL THEN RETURN END;
END BuildingLayer__init_17__pOOOAOTTOOOOOOOOOII;
PROCEDURE BuildingLayer__new_17__pOOOAOTTOOOOOOOOOII*(l_remoteInfo: Object; l_buildingPropertiesFactory: Object; l_advancedRTSProperties: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_healthInterface: Object; l_rtsFormInput: Object; l_animationInterfaceFactoryInterface: Object; l_emptyAnimationInterfaceFactoryInterface: Object; l_baseAnimationInterfaceFactoryInterface: Object; l_buildAnimationInterfaceFactoryInterface: Object; l_verticleBuildAnimationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER): Object;
  VAR this: BuildingLayer;
BEGIN
    BuildingLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingLayer__init_17__pOOOAOTTOOOOOOOOOII(this, l_remoteInfo, l_buildingPropertiesFactory, l_advancedRTSProperties, l_groupInterface, l_rootName, l_name, l_healthInterface, l_rtsFormInput, l_animationInterfaceFactoryInterface, l_emptyAnimationInterfaceFactoryInterface, l_baseAnimationInterfaceFactoryInterface, l_buildAnimationInterfaceFactoryInterface, l_verticleBuildAnimationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingLayer__new_17__pOOOAOTTOOOOOOOOOII;
PROCEDURE (VAR this: BuildingLayerDesc) m_initVisibility_1__pO_rV*(l_rtsPlayerLayerInterface: Object), EXTENSIBLE;
  VAR
    l_advancedRTSPlayerLayerInterface: Object;
BEGIN
        l_advancedRTSPlayerLayerInterface := jcast_AdvancedRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isLocalPlayer_0__h__cAdvancedRTSPlayerLayerInterface(l_advancedRTSPlayerLayerInterface) THEN
            this.f_local := TRUE;
            BuildingLayer__u_addVisibility_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_local := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__super_initVisibility_1__hO(this.jself, l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_initVisibility_1__pO_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_construct_1__pO_rV*(l_rtsPlayerLayerInterface: Object), EXTENSIBLE;
BEGIN
        BuildingLayer__super_construct_1__hO(this.jself, l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_construct_1__pO_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_onMovement_1__pO_rV*(l_trackingEvent: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_e: Object;
    jres_N89223: Object;
    jexc_N89223: Object;
    jtbrk_N89223: BOOLEAN;
    jtcont_N89223: BOOLEAN;
  PROCEDURE jtry_N89223();
  BEGIN
            l_layerInterface := jcast_AdvancedRTSGameLayer(jm_getLayerInterface_0__h__cTrackingEvent(l_trackingEvent));
            IF jr_exc # NIL THEN RETURN END;
            IF (jr_elemObjArray(jm_getGroupInterface_0__h__cAdvancedRTSGameLayer(l_layerInterface), 0) # jr_elemObjArray(BuildingLayer__u_getGroupInterface_0__h(this.jself), 0)) THEN
                jm_onMovementFound_1__hO__cAdvancedRTSGameLayer(l_layerInterface, this.f_trackingEvent);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N89223;
BEGIN
        jtbrk_N89223 := FALSE; jtcont_N89223 := FALSE; jres_N89223 := NIL;
        jtry_N89223(); jres_N89223 := jr_takeExc();
        IF jres_N89223 # NIL THEN
            jexc_N89223 := jr_excObj(jres_N89223);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N89223) THEN
                l_e := jexc_N89223;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onMovement"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N89223);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onMovement_1__pO_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_processBuiltTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_currentFrame: INTEGER;
    l_size: INTEGER;
BEGIN
        IF jm_isDamaged_0__h__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself)) THEN
            BuildingLayer__u_setAnimationInterface_1__hU(this.jself, this.f_destroyAnimationInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isAlive_0__h__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself))) THEN
            IF BuildingLayer__u_isReadyForExplosion_0__h(this.jself) THEN
                l_currentFrame := jm_getFrame_0__h__cIndexedAnimation(this.f_destroyAnimationInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_size := (jm_getSize_0__h__cIndexedAnimation(this.f_destroyAnimationInterface) - 1);
                IF jr_exc # NIL THEN RETURN END;
                IF ((l_currentFrame = l_size) & (~jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper))) THEN
                    IF (~jm_isAlive_0__h__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself))) THEN
                        BuildingLayer__u_setDestroyed_1__hZ(this.jself, TRUE);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_nextFrame_0__h__cIndexedAnimation(this.f_destroyAnimationInterface);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                BuildingLayer__u_setAnimationInterface_1__hU(this.jself, this.f_destroyAnimationInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), ExplosionBasicSound__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_onSmallShakeEvent_0__h__cShakeAnimationListener(this.f_shakeListener);
                IF jr_exc # NIL THEN RETURN END;
                jm_vibrate_3__hUII__cAllBinaryVibrationME(this.f_vibration, this.f_duration, 0, 0);
                IF jr_exc # NIL THEN RETURN END;
                jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper);
                IF jr_exc # NIL THEN RETURN END;
                BuildingLayer__u_setReadyForExplosion_1__hZ(this.jself, TRUE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            BuildingLayer__super_processBuiltTick_1__hO(this.jself, l_allBinaryLayerManager);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_nextFrame_0__h__cIndexedAnimation(this.f_indexedButShouldBeRotationAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_processBuiltTick_1__pO_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_calculateEfficiency_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_efficiencyPerLevel;
    RETURN 0;
END m_calculateEfficiency_0__p_rI;
PROCEDURE (VAR this: BuildingLayerDesc) m_getCost_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_total: LONGINT;
BEGIN
        l_total := jm_getCostExponential_1__hJ__cRTSLayerUtil(RTSLayerUtil__s_getInstance_0__h(), ((BuildingLayer__u_getLevel_0__h(this.jself) * BuildingLayer__u_getBuildingLevelCost_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jr_l2i(l_total);
    RETURN 0;
END m_getCost_0__p_rI;
PROCEDURE (VAR this: BuildingLayerDesc) m_getDowngradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_downgradeCost: LONGINT;
BEGIN
        l_downgradeCost := jm_getCostExponential_1__hJ__cRTSLayerUtil(RTSLayerUtil__s_getInstance_0__h(), ((((BuildingLayer__u_getLevel_0__h(this.jself) - 1)) * BuildingLayer__u_getBuildingLevelCost_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Cost: "), jr_strJ(l_downgradeCost)), this.jself, jr_str("getDowngradeCost"));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jr_idiv((jr_l2i(l_downgradeCost) * 9), 10);
    RETURN 0;
END m_getDowngradeCost_0__p_rI;
PROCEDURE (VAR this: BuildingLayerDesc) m_getUpgradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_upgradeCost: LONGINT;
BEGIN
        l_upgradeCost := jm_getCostExponential_1__hJ__cRTSLayerUtil(RTSLayerUtil__s_getInstance_0__h(), ((((BuildingLayer__u_getLevel_0__h(this.jself) + 1)) * BuildingLayer__u_getBuildingLevelCost_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jr_l2i(l_upgradeCost);
    RETURN 0;
END m_getUpgradeCost_0__p_rI;
PROCEDURE (VAR this: BuildingLayerDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
        BuildingLayer__super_downgrade_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__u_setProductivity_1__hI(this.jself, (BuildingLayer__u_getProductivity_0__h(this.jself) - 1));
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__u_setEfficiency_1__hI(this.jself, (BuildingLayer__u_getEfficiency_0__h(this.jself) - BuildingLayer__u_calculateEfficiency_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMaxHealth_1__hI__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself), (jm_getMaxHealth_0__h__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself)) - ((((BuildingLayer__u_getLevel_0__h(this.jself) + 1)) * 100))));
        IF jr_exc # NIL THEN RETURN END;
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
        BuildingLayer__super_upgrade_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__u_setProductivity_1__hI(this.jself, (BuildingLayer__u_getProductivity_0__h(this.jself) + 1));
        IF jr_exc # NIL THEN RETURN END;
        BuildingLayer__u_setEfficiency_1__hI(this.jself, (BuildingLayer__u_getEfficiency_0__h(this.jself) + BuildingLayer__u_calculateEfficiency_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMaxHealth_1__hI__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself), (jm_getMaxHealth_0__h__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself)) + ((BuildingLayer__u_getLevel_0__h(this.jself) * 100))));
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_getBuildingLevelCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_buildingLevelCost;
    RETURN 0;
END m_getBuildingLevelCost_0__p_rI;
PROCEDURE (VAR this: BuildingLayerDesc) m_setBuildingLevelCost_1__pI_rV*(l_buildingLevelCost: INTEGER), EXTENSIBLE;
BEGIN
        this.f_buildingLevelCost := l_buildingLevelCost;
END m_setBuildingLevelCost_1__pI_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_getProductivity_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_productivity;
    RETURN 0;
END m_getProductivity_0__p_rI;
PROCEDURE (VAR this: BuildingLayerDesc) m_setProductivity_1__pI_rV*(l_productivity: INTEGER), EXTENSIBLE;
BEGIN
        this.f_productivity := l_productivity;
END m_setProductivity_1__pI_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_getEfficiency_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_efficiency;
    RETURN 0;
END m_getEfficiency_0__p_rI;
PROCEDURE (VAR this: BuildingLayerDesc) m_setEfficiency_1__pI_rV*(l_efficiency: INTEGER), EXTENSIBLE;
BEGIN
        this.f_efficiency := l_efficiency;
END m_setEfficiency_1__pI_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_generateMoveOutOfBuildAreaPaths_0__p_rV*(), EXTENSIBLE;
  VAR
    l_occupyList: Object;
    l_surroundList: Object;
    l_NO_DIRECTION: Object;
    l_geographicMapDirectionUtil: Object;
    l_pathsList: Object;
    l_occupyGeographicMapCellPosition: Object;
    l_surroundGeographicMapCellPosition: Object;
    l_list: Object;
    l_index: INTEGER;
    l_index2: INTEGER;
BEGIN
        l_occupyList := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase);
        IF jr_exc # NIL THEN RETURN END;
        l_surroundList := jm_getSurroundingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase);
        IF jr_exc # NIL THEN RETURN END;
        l_NO_DIRECTION := jgetf_NO_DIRECTION__cDirectionFactory(DirectionFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapDirectionUtil := GeographicMapDirectionUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        l_index2 := (jm_size_0__h__cBasicArrayList(l_occupyList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index2 >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_pathsList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_occupyGeographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_occupyList, l_index2));
            IF jr_exc # NIL THEN RETURN END;
            l_index := (jm_size_0__h__cBasicArrayList(l_surroundList) - 1);
            IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
                l_surroundGeographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_surroundList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getEightDirectionFromCellPositionToAdjacentCellPosition_2__hOO__cGeographicMapDirectionUtil(l_geographicMapDirectionUtil, l_surroundGeographicMapCellPosition, l_occupyGeographicMapCellPosition) # l_NO_DIRECTION) THEN
                    l_list := BasicArrayListS__new_1__hI(1);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_list, l_surroundGeographicMapCellPosition);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_pathsList, l_list);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hOO__cABHashtable(this.f_pathsHashtable, l_occupyGeographicMapCellPosition, l_pathsList);
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_generateMoveOutOfBuildAreaPaths_0__p_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_getMoveOutOfBuildAreaPath_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_pathsList: Object;
BEGIN
        l_pathsList := jcast_BasicArrayList(jm_get_1__hO__cABHashtable(this.f_pathsHashtable, l_geographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathsList;
    RETURN NIL;
END m_getMoveOutOfBuildAreaPath_1__pO_rO;
PROCEDURE (VAR this: BuildingLayerDesc) m_getEndGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getSurroundingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase);
    RETURN NIL;
END m_getEndGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: BuildingLayerDesc) m_shouldHandleStartSameAsEnd_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_shouldHandleStartSameAsEnd_0__p_rZ;
PROCEDURE (VAR this: BuildingLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        IF BuildingLayer__u_isVisible_0__h(this.jself) THEN
            BuildingLayer__super_paint_1__hO(this.jself, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_1__hO__cPaintable(this.f_damageFloatersPaintableInterface, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_1__hO__cPaintable(this.f_healthBar, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_damage_2__pII_rV*(l_damage: INTEGER; l_damageType: INTEGER), EXTENSIBLE;
BEGIN
        BuildingLayer__super_damage_2__hII(this.jself, l_damage, l_damageType);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hI__cDamageFloaters(this.f_damageFloaters, l_damage);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_damage > 0) THEN
            jm_damage_1__hI__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself), l_damage);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_damage_2__pII_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_getDamage_1__pI_rI*(l_damageType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDamage_1__pI_rI;
PROCEDURE (VAR this: BuildingLayerDesc) m_addVisibility_0__p_rV*(), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionArea: Object;
    l_occupyList: Object;
    l_surroundList: Object;
BEGIN
        l_geographicMapCellPositionArea := this.f_geographicMapCellPositionAreaBase;
        l_occupyList := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea);
        IF jr_exc # NIL THEN RETURN END;
        jm_addStationaryCellPositions_1__hO__cVisibleCellPositionsSingleton(VisibleCellPositionsSingleton__s_getInstance_0__h(), l_occupyList);
        IF jr_exc # NIL THEN RETURN END;
        l_surroundList := jm_getSurroundingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea);
        IF jr_exc # NIL THEN RETURN END;
        jm_addStationaryCellPositions_1__hO__cVisibleCellPositionsSingleton(VisibleCellPositionsSingleton__s_getInstance_0__h(), l_surroundList);
        IF jr_exc # NIL THEN RETURN END;
END m_addVisibility_0__p_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_removeVisibility_0__p_rV*(), EXTENSIBLE;
  VAR
    l_occupyList: Object;
    l_surroundList: Object;
BEGIN
        l_occupyList := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeStationaryCellPositions_1__hO__cVisibleCellPositionsSingleton(VisibleCellPositionsSingleton__s_getInstance_0__h(), l_occupyList);
        IF jr_exc # NIL THEN RETURN END;
        l_surroundList := jm_getSurroundingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeStationaryCellPositions_1__hO__cVisibleCellPositionsSingleton(VisibleCellPositionsSingleton__s_getInstance_0__h(), l_surroundList);
        IF jr_exc # NIL THEN RETURN END;
END m_removeVisibility_0__p_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
  VAR
    l_damage: INTEGER;
BEGIN
        BuildingLayer__super_setDestroyed_1__hZ(this.jself, l_destroyed);
        IF jr_exc # NIL THEN RETURN END;
        IF BuildingLayer__u_isDestroyed_0__h(this.jself) THEN
            jm_removeAll_1__hO__cDropCellPositionHistory(DropCellPositionHistory__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_local THEN
                BuildingLayer__u_removeVisibility_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF (~jm_isAlive_0__h__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself))) THEN
                l_damage := jm_getMaxHealth_0__h__cHealth(BuildingLayer__u_getHealthInterface_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_damage > 10) THEN
                    jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), ExplosionBasicSound__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_damage < 100) THEN
                        jm_onSmallShakeEvent_0__h__cShakeAnimationListener(this.f_shakeListener);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_vibrate_3__hUII__cAllBinaryVibrationME(this.f_vibration, this.f_duration, 0, 0);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_damage < 1000) THEN
                        jm_onMediumShakeEvent_0__h__cShakeAnimationListener(this.f_shakeListener);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_vibrate_3__hUII__cAllBinaryVibrationME(this.f_vibration, (this.f_duration * 2), 0, 0);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_damage < 3000) THEN
                        jm_onLargeShakeEvent_0__h__cShakeAnimationListener(this.f_shakeListener);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_vibrate_3__hUII__cAllBinaryVibrationME(this.f_vibration, (this.f_duration * 4), 0, 0);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDestroyed_1__pZ_rV;
PROCEDURE (VAR this: BuildingLayerDesc) m_createHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_buildingInfoHudPaintable: Object;
BEGIN
        l_buildingInfoHudPaintable := BuildingInfoHudPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setBasicColorP_1__hU__cBuildingInfoHudPaintable(l_buildingInfoHudPaintable, jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_allBinaryGameLayerManagerP));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setRtsLayer_1__hO__cBuildingInfoHudPaintable(l_buildingInfoHudPaintable, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_buildingInfoHudPaintable;
    RETURN NIL;
END m_createHudPaintable_0__p_rO;
PROCEDURE (VAR this: BuildingLayerDesc) m_getHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_buildingInfoHudPaintable: Object;
BEGIN
        l_buildingInfoHudPaintable := BuildingInfoHudPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_buildingInfoHudPaintable;
    RETURN NIL;
END m_getHudPaintable_0__p_rO;
PROCEDURE (VAR this: BuildingLayerDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN BuildingLayer__s_getStaticType_0__h();
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE BuildingLayer__s_getStaticType_0__p*(): INTEGER;
BEGIN
    BuildingLayer__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 2;
    RETURN 0;
END BuildingLayer__s_getStaticType_0__p;
PROCEDURE (VAR this: BuildingLayerDesc) m_getRotationAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN BuildingLayer__super_getRotationAnimationInterface_0__h(this.jself);
    RETURN NIL;
END m_getRotationAnimationInterface_0__p_rO;
PROCEDURE (VAR this: BuildingLayerDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        BuildingLayer__super_setFrame_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;

