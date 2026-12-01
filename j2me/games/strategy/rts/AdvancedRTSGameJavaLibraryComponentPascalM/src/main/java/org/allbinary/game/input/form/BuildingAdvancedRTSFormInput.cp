(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass BuildingAdvancedRTSFormInput extends BuildingRTSFormInput*)
TYPE
  BuildingAdvancedRTSFormInput* = POINTER TO BuildingAdvancedRTSFormInputDesc;
  BuildingAdvancedRTSFormInputDesc* = EXTENSIBLE RECORD (BuildingRTSFormInputDesc)
    f_atLeastOneHouseGameNotificationEvent*: Object;
    f_BUILD_BUILDING_RTS_LAYER_EVENT*: Object;
  END;
VAR
  BuildingAdvancedRTSFormInput__sinit: BOOLEAN;
PROCEDURE BuildingAdvancedRTSFormInput__clinit*();
BEGIN
    IF BuildingAdvancedRTSFormInput__sinit THEN RETURN END;
    BuildingAdvancedRTSFormInput__sinit := TRUE;
    BuildingRTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BuildingAdvancedRTSFormInput__clinit;
PROCEDURE BuildingAdvancedRTSFormInput__initFields*(this: BuildingAdvancedRTSFormInput);
BEGIN
    this.f_BUILD_BUILDING_RTS_LAYER_EVENT := RTSLayerEvent__new_1__hO(NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER());
    IF jr_exc # NIL THEN RETURN END;
END BuildingAdvancedRTSFormInput__initFields;
PROCEDURE BuildingAdvancedRTSFormInput__init_2__pAOZ*(this: BuildingAdvancedRTSFormInput; l_groupInterface: JObjArray; l_isUnitProducer: BOOLEAN);
  VAR
    l_basicColorFactory: Object;
BEGIN
        BuildingRTSFormInput__init_2__hAOZ(this, l_groupInterface, l_isUnitProducer);
        IF jr_exc # NIL THEN RETURN END;
        BuildingAdvancedRTSFormInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_atLeastOneHouseGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jr_str("Build At Least One House First"), jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 2), jgetf_WHITE__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END BuildingAdvancedRTSFormInput__init_2__pAOZ;
PROCEDURE BuildingAdvancedRTSFormInput__new_2__pAOZ*(l_groupInterface: JObjArray; l_isUnitProducer: BOOLEAN): Object;
  VAR this: BuildingAdvancedRTSFormInput;
BEGIN
    BuildingAdvancedRTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingAdvancedRTSFormInput__init_2__pAOZ(this, l_groupInterface, l_isUnitProducer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingAdvancedRTSFormInput__new_2__pAOZ;
PROCEDURE (VAR this: BuildingAdvancedRTSFormInputDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        BuildingAdvancedRTSFormInput__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_atLeastOneHouseGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: BuildingAdvancedRTSFormInputDesc) m_isPositionBlocked_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_isCellPositionWithDrop_1__hO__cDropCellPositionHistory(DropCellPositionHistory__s_getInstance_0__h(), BuildingAdvancedRTSFormInput__u_getSelectedGeographicCellPosition_0__h(this.jself)) OR jm_isCellPositionWithDrop_1__hO__cWaypointCellPositionHistory(WaypointCellPositionHistory__s_getInstance_0__h(), BuildingAdvancedRTSFormInput__u_getSelectedGeographicCellPosition_0__h(this.jself))) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPositionBlocked_0__p_rZ;
PROCEDURE (VAR this: BuildingAdvancedRTSFormInputDesc) m_isBuildAttemptValid_2__pOO_rZ*(l_rtsPlayerLayerInterface: Object; l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_advancedRTSPlayerLayerInterface: Object;
    l_advancedPlayerOwnedRTSLayers: Object;
    l_totalHouses: INTEGER;
BEGIN
        l_advancedRTSPlayerLayerInterface := jcast_AdvancedRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_advancedPlayerOwnedRTSLayers := jm_getAdvancedPlayerOwnedRTSLayers_0__h__cAdvancedRTSPlayerLayerInterface(l_advancedRTSPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_totalHouses := jm_size_0__h__cBasicArrayList(jm_getHouseList_0__h__cAdvancedPlayerOwnedRTSLayers(l_advancedPlayerOwnedRTSLayers));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_totalHouses < 1) & (jm_indexOf_1__hT__cString(jm_getName_0__h__cRTSLayer(l_layerInterface), jr_str(" House")) < 0)) THEN
            jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_atLeastOneHouseGameNotificationEvent);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN BuildingAdvancedRTSFormInput__super_isBuildAttemptValid_2__hOO(this.jself, l_rtsPlayerLayerInterface, l_layerInterface);
    RETURN FALSE;
END m_isBuildAttemptValid_2__pOO_rZ;
PROCEDURE (VAR this: BuildingAdvancedRTSFormInputDesc) m_add_3__pOOO_rV*(l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_layerInterface: Object), EXTENSIBLE;
BEGIN
        jm_setRtsLayer_1__hO__cRTSLayerEvent(this.f_BUILD_BUILDING_RTS_LAYER_EVENT, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cBuildingEventHandler(BuildingEventHandler__s_getInstance_0__h(), this.f_BUILD_BUILDING_RTS_LAYER_EVENT);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isLocalPlayer_0__h__cAdvancedRTSPlayerLayerInterface((jcast_AdvancedRTSPlayerLayerInterface(l_rtsPlayerLayerInterface))) THEN
            jm_fireEvent_1__hO__cLocalPlayerBuildingEventHandler(LocalPlayerBuildingEventHandler__s_getInstance_0__h(), this.f_BUILD_BUILDING_RTS_LAYER_EVENT);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BuildingAdvancedRTSFormInput__super_add_3__hOOO(this.jself, l_rtsPlayerLayerInterface, l_layerManager, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_3__pOOO_rV;

