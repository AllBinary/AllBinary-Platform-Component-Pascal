(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass BuildingRTSFormInput extends RTSFormInput*)
TYPE
  BuildingRTSFormInput* = POINTER TO BuildingRTSFormInputDesc;
  BuildingRTSFormInputDesc* = EXTENSIBLE RECORD (RTSFormInputDesc)
    f_isUnitProducer*: BOOLEAN;
    f_buildOnPathGameNotificationEvent*: Object;
    f_spotTakenGameNotificationEvent*: Object;
    f_selectBuildSpotGameNotificationEvent*: Object;
    f_roadCollisionGameNotificationEvent*: Object;
    f_noMoneyGameNotificationEvent*: Object;
    f_buildingCollisionGameNotificationEvent*: Object;
    f_structureToCloseCollisionGameNotificationEvent*: Object;
    f_buildingGameNotificationEvent*: Object;
    f_mapEdgeGameNotificationEvent*: Object;
    f_dropCellPositionHistory*: Object;
  END;
VAR
  BuildingRTSFormInput__sinit: BOOLEAN;
PROCEDURE BuildingRTSFormInput__clinit*();
BEGIN
    IF BuildingRTSFormInput__sinit THEN RETURN END;
    BuildingRTSFormInput__sinit := TRUE;
    RTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BuildingRTSFormInput__clinit;
PROCEDURE BuildingRTSFormInput__initFields*(this: BuildingRTSFormInput);
BEGIN
    this.f_dropCellPositionHistory := DropCellPositionHistory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BuildingRTSFormInput__initFields;
PROCEDURE BuildingRTSFormInput__init_2__pAOZ*(this: BuildingRTSFormInput; l_groupInterface: JObjArray; l_isUnitProducer: BOOLEAN);
  VAR
    l_smallIntegerSingletonFactory: Object;
    l_basicColorFactory: Object;
BEGIN
        RTSFormInput__init_1__hAO(this, l_groupInterface);
        IF jr_exc # NIL THEN RETURN END;
        BuildingRTSFormInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_isUnitProducer := l_isUnitProducer;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_buildOnPathGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_BUILD_ON_PATH__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_spotTakenGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_SPOT_TAKEN__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_selectBuildSpotGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_SELECT_BUILD_SPOT__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_roadCollisionGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_ROAD_COLLISION__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_noMoneyGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_NO_MONEY__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_buildingCollisionGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_BUILDING_COLLISION__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_structureToCloseCollisionGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_STRUCTURE_TO_CLOSE__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_buildingGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_BUILDING__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_mapEdgeGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_MAP_EDGE__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END BuildingRTSFormInput__init_2__pAOZ;
PROCEDURE BuildingRTSFormInput__new_2__pAOZ*(l_groupInterface: JObjArray; l_isUnitProducer: BOOLEAN): Object;
  VAR this: BuildingRTSFormInput;
BEGIN
    BuildingRTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingRTSFormInput__init_2__pAOZ(this, l_groupInterface, l_isUnitProducer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingRTSFormInput__new_2__pAOZ;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        BuildingRTSFormInput__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_buildOnPathGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_spotTakenGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_selectBuildSpotGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_roadCollisionGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_noMoneyGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_buildingCollisionGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_structureToCloseCollisionGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_buildingGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_mapEdgeGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_processGameSpecific_5__pOOOOI_rV*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_item: Object; l_itemIndex: INTEGER), EXTENSIBLE;
BEGIN
        BuildingRTSFormInput__super_process_1__hO(this.jself, l_layerManager);
        IF jr_exc # NIL THEN RETURN END;
        BuildingRTSFormInput__u_buildFromMotionInput_4__hOOOI(this.jself, l_rtsPlayerLayerInterface, l_layerManager, l_item, l_itemIndex);
        IF jr_exc # NIL THEN RETURN END;
END m_processGameSpecific_5__pOOOOI_rV;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_isPositionBlocked_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isCellPositionWithDrop_1__hO__cDropCellPositionHistory(this.f_dropCellPositionHistory, BuildingRTSFormInput__u_getSelectedGeographicCellPosition_0__h(this.jself));
    RETURN FALSE;
END m_isPositionBlocked_0__p_rZ;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_isDemoLocked_1__pO_rZ*(l_item: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_factoryItem: Object;
    l_layerInterfaceFactoryInterface: Object;
BEGIN
        l_factoryItem := jcast_LayerInterfaceFactoryImageItem(l_item);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_layerInterfaceFactoryInterface := jcast_DemoLockedWithCostLayerInterfaceFactoryInterface(jm_getLayerInterfaceFactoryInterface_0__h__cLayerInterfaceFactoryImageItem(l_factoryItem));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_isLocked_0__h__cLockedUtil(LockedUtil__s_getInstance_0__h()) & jm_isDemoLocked_0__h__cDemoLockedWithCostLayerInterfaceFactoryInterface(l_layerInterfaceFactoryInterface)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDemoLocked_1__pO_rZ;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_buildFromMotionInput_4__pOOOI_rV*(l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_item: Object; l_itemIndex: INTEGER), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_geographicMapCellPosition: Object;
    l_geographicMapCellType: Object;
    l_raceTrackGeographicMapCellTypeFactory: Object;
    l_positionedLayer: Object;
    l_cellPoint: Object;
    l_rtsLayer: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this.jself, jr_str("buildFromMotionInput"));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_layerManager = NIL) THEN
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_layerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        IF BuildingRTSFormInput__u_isDemoLocked_1__hO(this.jself, l_item) THEN
            jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_fireWithColor_1__hO__cLockedFeatureNotificationUtil(LockedFeatureNotificationUtil__s_getInstance_0__h(), jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCellPosition := BuildingRTSFormInput__u_getSelectedGeographicCellPosition_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            IF (~BuildingRTSFormInput__u_isPositionBlocked_0__h(this.jself)) THEN
                l_geographicMapCellType := jm_getCellTypeAt_1__hO__cBasicGeographicMap(l_geographicMapInterface, l_geographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN END;
                l_raceTrackGeographicMapCellTypeFactory := jcast_RaceTrackGeographicMapCellTypeFactory(jm_getGeographicMapCellTypeFactory_0__h__cBasicGeographicMap(l_geographicMapInterface));
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_isPath_1__hO__cRaceTrackGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory, l_geographicMapCellType)) THEN
                    IF (this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex] = CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
                        this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex] := BuildingRTSFormInput__u_getInstance_3__hOOO(this.jself, l_layerManager, l_item, l_geographicMapCellPosition);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        l_positionedLayer := jcast_RTSLayer(this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex]);
                        IF jr_exc # NIL THEN RETURN END;
                        l_cellPoint := jm_getPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_setPosition_3__hIII__cRTSLayer(l_positionedLayer, jm_getX_0__h__cGPoint(l_cellPoint), jm_getY_0__h__cGPoint(l_cellPoint), jm_getZ_0__h__cGPoint(l_cellPoint));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_update_1__hO__cGeographicMapCellPositionAreaBase(jgetf_geographicMapCellPositionAreaBase__cRTSLayer(l_positionedLayer), l_geographicMapInterface);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_rtsLayer := jcast_RTSLayer(this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex]);
                    IF jr_exc # NIL THEN RETURN END;
                    BuildingRTSFormInput__u_attemptBuild_4__hOOOI(this.jself, l_rtsPlayerLayerInterface, l_layerManager, l_rtsLayer, l_itemIndex);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                        jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_buildOnPathGameNotificationEvent);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                    jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_spotTakenGameNotificationEvent);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_selectBuildSpotGameNotificationEvent);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_buildFromMotionInput_4__pOOOI_rV;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_attemptBuild_4__pOOOI_rZ*(l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_layerInterface: Object; l_itemIndex: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_geographicMapCellPositionArea: Object;
    l_occupyList: Object;
    l_geographicMapCellType: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_raceTrackGeographicMapCellTypeFactory: Object;
    l_index: INTEGER;
    l_cost: INTEGER;
    l_capital: Object;
    l_stringBuffer: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Layer: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_layerInterface))), this.jself, jr_str("attemptBuild"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_geographicMapCellPositionArea := jgetf_geographicMapCellPositionAreaBase__cRTSLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_occupyList := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~BuildingRTSFormInput__u_isBuildAttemptValid_2__hOO(this.jself, l_rtsPlayerLayerInterface, l_layerInterface)) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        l_index := (jm_size_0__h__cBasicArrayList(l_occupyList) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_layerManager);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_geographicMapCellType := jm_getCellTypeAt_1__hO__cBasicGeographicMap(l_geographicMapInterface, jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_occupyList, l_index)));
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_raceTrackGeographicMapCellTypeFactory := jcast_RaceTrackGeographicMapCellTypeFactory(jm_getGeographicMapCellTypeFactory_0__h__cBasicGeographicMap(l_geographicMapInterface));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isPath_1__hO__cRaceTrackGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory, l_geographicMapCellType) THEN
                jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                    jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_roadCollisionGameNotificationEvent);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_cost := jm_getCost_0__h__cRTSLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_capital := jm_getCapital_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Trying to Build: "));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cRTSLayer(l_layerInterface));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" for: $"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_cost);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" with "));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getTotalMoney_0__h__cCapital(l_capital));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("attemptBuild"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_cost <= jm_getTotalMoney_0__h__cCapital(l_capital)) THEN
            jm_construct_1__hO__cRTSLayer(l_layerInterface, l_rtsPlayerLayerInterface);
            IF jr_exc # NIL THEN RETURN FALSE END;
            this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex] := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_removeMoney_1__hI__cCapital(l_capital, l_cost);
            IF jr_exc # NIL THEN RETURN FALSE END;
            BuildingRTSFormInput__u_add_3__hOOO(this.jself, l_rtsPlayerLayerInterface, l_layerManager, l_layerInterface);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        ELSE
            jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_noMoneyGameNotificationEvent);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_attemptBuild_4__pOOOI_rZ;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_isBuildAttemptValid_2__pOO_rZ*(l_rtsPlayerLayerInterface: Object; l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_geographicMapCellPositionArea: Object;
    l_occupyList: Object;
BEGIN
        l_geographicMapCellPositionArea := jgetf_geographicMapCellPositionAreaBase__cRTSLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_occupyList := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_anyCellPositionWithDrop_1__hO__cDropCellPositionHistory(this.f_dropCellPositionHistory, l_occupyList) THEN
            jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_buildingCollisionGameNotificationEvent);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (this.f_isUnitProducer & jm_anyCellPositionWithDrop_1__hO__cDropCellPositionHistory(this.f_dropCellPositionHistory, jm_getSurroundingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea))) THEN
            jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_structureToCloseCollisionGameNotificationEvent);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        ELSE
            IF BuildingRTSFormInput__u_isSurroundingCellsOffMap_1__hO(this.jself, l_layerInterface) THEN
                jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                    jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_mapEdgeGameNotificationEvent);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isBuildAttemptValid_2__pOO_rZ;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_add_3__pOOO_rV*(l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionArea: Object;
    l_occupyList: Object;
    l_rtsPlayerGameInput: Object;
BEGIN
        l_geographicMapCellPositionArea := jgetf_geographicMapCellPositionAreaBase__cRTSLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_occupyList := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea);
        IF jr_exc # NIL THEN RETURN END;
        jm_addAll_2__hOO__cDropCellPositionHistory(this.f_dropCellPositionHistory, l_occupyList, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_rtsPlayerGameInput := jcast_RTSPlayerGameInput(jm_getPlayerGameInput_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedRTSLayer_2__hOO__cRTSPlayerGameInput(l_rtsPlayerGameInput, l_layerInterface, BuildingRTSFormInput__u_getSelectedGeographicCellPosition_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cAllBinaryLayerManager(l_layerManager, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, BuildingSound__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
            jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_buildingGameNotificationEvent);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_3__pOOO_rV;
PROCEDURE (VAR this: BuildingRTSFormInputDesc) m_isSurroundingCellsOffMap_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_geographicMapCellPositionArea: Object;
    l_occupyList: Object;
    l_surroundList: Object;
    l_occupySize: INTEGER;
    l_surroundSize: INTEGER;
    l_stringBuffer: Object;
    l_isSurroundOffMap: BOOLEAN;
BEGIN
        l_geographicMapCellPositionArea := jgetf_geographicMapCellPositionAreaBase__cRTSLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_occupyList := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_surroundList := jm_getSurroundingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_occupySize := jm_size_0__h__cBasicArrayList(l_occupyList);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_surroundSize := jm_size_0__h__cBasicArrayList(l_surroundList);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("occupySize: "));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_occupySize);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" surroundSize: "));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_surroundSize);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" surroundList: "));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_surroundList));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("isSurroundingCellsOffMap"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_isSurroundOffMap := FALSE;
        IF ((l_occupySize = 1) & (l_surroundSize # 8)) THEN
            l_isSurroundOffMap := TRUE;
        ELSIF ((l_occupySize = 4) & (l_surroundSize # 12)) THEN
            l_isSurroundOffMap := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_occupySize = 0) OR l_isSurroundOffMap) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isSurroundingCellsOffMap_1__pO_rZ;

