(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AdvancedRTSGameLayer extends RTSLayer implements DestroyedEventListenerInterface*)
TYPE
  AdvancedRTSGameLayer* = POINTER TO AdvancedRTSGameLayerDesc;
  AdvancedRTSGameLayerDesc* = EXTENSIBLE RECORD (RTSLayerDesc)
    f_shakeListener*: Object;
    f_vibration*: Object;
    f_duration*: INTEGER;
    f_parentLayer*: Object;
    f_waypointBehaviorBase*: Object;
  END;
VAR
  AdvancedRTSGameLayer__sinit: BOOLEAN;
PROCEDURE AdvancedRTSGameLayer__clinit*();
BEGIN
    IF AdvancedRTSGameLayer__sinit THEN RETURN END;
    AdvancedRTSGameLayer__sinit := TRUE;
    RTSLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSGameLayer__clinit;
PROCEDURE AdvancedRTSGameLayer__initFields*(this: AdvancedRTSGameLayer);
BEGIN
    this.f_parentLayer := NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_waypointBehaviorBase := NullTickable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSGameLayer__initFields;
PROCEDURE AdvancedRTSGameLayer__s_createSimulated_0__p*(): Object;
  VAR
    l_nullAnimationInterfaceFactoryInterface: Object;
    l_nullIndexedAnimationInterfaceFactoryInterface: Object;
BEGIN
    AdvancedRTSGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_nullAnimationInterfaceFactoryInterface := NullAnimationFactory__s_getFactoryInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nullIndexedAnimationInterfaceFactoryInterface := NullIndexedAnimationFactory__s_getFactoryInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdvancedRTSGameLayer__new_18__hOOOAOTTOOOOOOOOOIIO(RemoteInfo__sget_REMOTE_INFO(), NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER(), AdvancedRTSProperties__s_createPropertiesSimulated_0__h(), jgetf_NULL_GROUP_ARRAY__cGroupFactory(GroupFactory__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Health__sget_NULL_HEALTH(), NullRTSFormInputFactory__s_getInstance_0__h(), l_nullAnimationInterfaceFactoryInterface, l_nullIndexedAnimationInterfaceFactoryInterface, l_nullAnimationInterfaceFactoryInterface, l_nullAnimationInterfaceFactoryInterface, l_nullIndexedAnimationInterfaceFactoryInterface, NullIndexedAnimationFactory__s_getFactoryInstance_0__h(), RectangleFactory__sget_SINGLETON(), 0, 0, TileLayerPositionIntoViewPosition__new_0__h());
    RETURN NIL;
END AdvancedRTSGameLayer__s_createSimulated_0__p;
PROCEDURE AdvancedRTSGameLayer__init_18__pOOOAOTTOOOOOOOOOIIO*(this: AdvancedRTSGameLayer; l_remoteInfo: Object; l_parentLayer: Object; l_advancedRTSProperties: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_healthInterface: Object; l_rtsFormInput: Object; l_animationInterfaceFactoryInterface: Object; l_emptyAnimationInterfaceFactoryInterface: Object; l_baseAnimationInterfaceFactoryInterface: Object; l_buildAnimationInterfaceFactoryInterface: Object; l_verticleBuildAnimationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER; l_viewPosition: Object);
BEGIN
        RTSLayer__init_16__hOAOTTOOOOOOOOOIIO(this, l_remoteInfo, l_groupInterface, l_rootName, l_name, l_healthInterface, l_rtsFormInput, l_animationInterfaceFactoryInterface, l_emptyAnimationInterfaceFactoryInterface, l_baseAnimationInterfaceFactoryInterface, l_buildAnimationInterfaceFactoryInterface, l_verticleBuildAnimationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        AdvancedRTSGameLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AdvancedRTSGameLayer__u_setVisible_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        AdvancedRTSGameLayer__u_setWaypointBehavior_1__hO(this, WaypointBehaviorBase__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_shakeListener := jgetf_shakeListener__cAdvancedRTSProperties(l_advancedRTSProperties);
        IF jr_exc # NIL THEN RETURN END;
        this.f_vibration := jgetf_vibration__cAdvancedRTSProperties(l_advancedRTSProperties);
        IF jr_exc # NIL THEN RETURN END;
        this.f_duration := jgetf_duration__cAdvancedRTSProperties(l_advancedRTSProperties);
        IF jr_exc # NIL THEN RETURN END;
        AdvancedRTSGameLayer__u_setParentLayer_1__hO(this, l_parentLayer);
        IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSGameLayer__init_18__pOOOAOTTOOOOOOOOOIIO;
PROCEDURE AdvancedRTSGameLayer__new_18__pOOOAOTTOOOOOOOOOIIO*(l_remoteInfo: Object; l_parentLayer: Object; l_advancedRTSProperties: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_healthInterface: Object; l_rtsFormInput: Object; l_animationInterfaceFactoryInterface: Object; l_emptyAnimationInterfaceFactoryInterface: Object; l_baseAnimationInterfaceFactoryInterface: Object; l_buildAnimationInterfaceFactoryInterface: Object; l_verticleBuildAnimationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER; l_viewPosition: Object): Object;
  VAR this: AdvancedRTSGameLayer;
BEGIN
    AdvancedRTSGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvancedRTSGameLayer__init_18__pOOOAOTTOOOOOOOOOIIO(this, l_remoteInfo, l_parentLayer, l_advancedRTSProperties, l_groupInterface, l_rootName, l_name, l_healthInterface, l_rtsFormInput, l_animationInterfaceFactoryInterface, l_emptyAnimationInterfaceFactoryInterface, l_baseAnimationInterfaceFactoryInterface, l_buildAnimationInterfaceFactoryInterface, l_verticleBuildAnimationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvancedRTSGameLayer__new_18__pOOOAOTTOOOOOOOOOIIO;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_updateWaypointBehavior_1__pO_rV*(l_geographicMapInterface: Object), EXTENSIBLE;
BEGIN
        AdvancedRTSGameLayer__super_updateWaypointBehavior_1__hO(this.jself, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAllBinaryGameLayerManager_1__hU__cWaypointBase(jm_getWaypoint_0__h__cWaypointBehaviorBase(AdvancedRTSGameLayer__u_getWaypointBehavior_0__h(this.jself)), this.f_allBinaryGameLayerManagerP);
        IF jr_exc # NIL THEN RETURN END;
END m_updateWaypointBehavior_1__pO_rV;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_initVisibility_1__pO_rV*(l_rtsPlayerLayerInterface: Object), EXTENSIBLE;
  VAR
    l_advancedRTSPlayerLayerInterface: Object;
BEGIN
        l_advancedRTSPlayerLayerInterface := jcast_AdvancedRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_isLocalPlayer_0__h__cAdvancedRTSPlayerLayerInterface(l_advancedRTSPlayerLayerInterface) OR (jm_getGameType_0__h__cAdvancedRTSPlayerLayerInterface(l_advancedRTSPlayerLayerInterface) = jgetf_BOT__cGameTypeFactory(GameTypeFactory__s_getInstance_0__h()))) THEN
            AdvancedRTSGameLayer__u_setVisible_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            AdvancedRTSGameLayer__u_setVisible_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initVisibility_1__pO_rV;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_construct_1__pO_rV*(l_rtsPlayerLayerInterface: Object), EXTENSIBLE;
BEGIN
        AdvancedRTSGameLayer__super_construct_1__hO(this.jself, l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        AdvancedRTSGameLayer__u_initVisibility_1__hO(this.jself, l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cBuildingEventHandler(BuildingEventHandler__s_getInstance_0__h(), jm_getWaypoint_0__h__cWaypointBehaviorBase(AdvancedRTSGameLayer__u_getWaypointBehavior_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_construct_1__pO_rV;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
        AdvancedRTSGameLayer__super_setDestroyed_1__hZ(this.jself, l_destroyed);
        IF jr_exc # NIL THEN RETURN END;
        IF AdvancedRTSGameLayer__u_isDestroyed_0__h(this.jself) THEN
            jm_removeListener_1__hO__cBuildingEventHandler(BuildingEventHandler__s_getInstance_0__h(), jm_getWaypoint_0__h__cWaypointBehaviorBase(AdvancedRTSGameLayer__u_getWaypointBehavior_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cBuildingEventHandler(BuildingEventHandler__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_addListener_1__hO__cDestroyedEventHandler(DestroyedEventHandler__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_destroyAndClear_1__hO__cRTSLayerUtil(RTSLayerUtil__s_getInstance_0__h(), jm_getOwnedWaypointList_0__h__cWaypointBehaviorBase(AdvancedRTSGameLayer__u_getWaypointBehavior_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDestroyed_1__pZ_rV;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_getParentLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_parentLayer;
    RETURN NIL;
END m_getParentLayer_0__p_rO;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_setParentLayer_1__pO_rV*(l_parentLayer: Object), EXTENSIBLE;
BEGIN
        this.f_parentLayer := l_parentLayer;
END m_setParentLayer_1__pO_rV;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_getWaypointBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_WaypointBehaviorBase(this.f_waypointBehaviorBase);
    RETURN NIL;
END m_getWaypointBehavior_0__p_rO;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_setWaypointBehavior_1__pO_rV*(l_unitWaypointHelper: Object), EXTENSIBLE;
BEGIN
        this.f_waypointBehaviorBase := l_unitWaypointHelper;
END m_setWaypointBehavior_1__pO_rV;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_getWaypointLogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypointLogHelperP;
    RETURN NIL;
END m_getWaypointLogHelper_0__p_rO;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_getWaypoint2LogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypoint2LogHelperP;
    RETURN NIL;
END m_getWaypoint2LogHelper_0__p_rO;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_getWaypointRunnableLogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypointRunnableLogHelperP;
    RETURN NIL;
END m_getWaypointRunnableLogHelper_0__p_rO;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_shouldAddWaypointFromBuilding_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_parentAdvancedRTSGameLayer: Object;
BEGIN
        IF (this.f_parentLayer # NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER()) THEN
            l_parentAdvancedRTSGameLayer := jcast_AdvancedRTSGameLayer(this.f_parentLayer);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_getType_0__h__cAdvancedRTSGameLayer(l_parentAdvancedRTSGameLayer) # 1) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_shouldAddWaypointFromBuilding_0__p_rZ;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_isWaypointListEmptyOrOnlyTargets_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (AdvancedRTSGameLayer__u_getType_0__h(this.jself) # 1) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isWaypointListEmptyOrOnlyTargets_0__p_rZ;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_buildingChase_2__pOO_rZ*(l_allbinaryLayer: Object; l_cellPosition: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_buildingDirection: Object;
    l_angleInfo: Object;
    l_angle: INTEGER;
    l_gameKeyEventFactory: Object;
BEGIN
        l_geographicMapCellPosition := AdvancedRTSGameLayer__u_getCurrentGeographicMapCellPosition_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_buildingDirection := jm_getDirectionFromCellPositionToAdjacentCellPosition_2__hOO__cGeographicMapDirectionUtil(GeographicMapDirectionUtil__s_getInstance_0__h(), l_geographicMapCellPosition, l_cellPosition);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_angleInfo := jm_getAngleInfoP_0__h__cRotationAnimation(AdvancedRTSGameLayer__u_getRotationAnimationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_angle := jm_adjustAngleToFrameAngle_1__hI__cFrameUtil(FrameUtil__s_getInstance_0__h(), (jm_getAngle_0__h__cAngleInfo(l_angleInfo) + 90));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_buildingDirection = jgetf_UP__cDirectionFactory(DirectionFactory__s_getInstance_0__h())) THEN
            jm_buildingAbove_1__hO__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((l_angle > 180) & (l_angle < 360)) THEN
                jm_buildingChaseLeft_2__hOI__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself, l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_add_1__hO__cBasicArrayList(AdvancedRTSGameLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_LEFT()));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_angle <= 190) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                jm_buildingChaseRight_2__hOI__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself, l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_add_1__hO__cBasicArrayList(AdvancedRTSGameLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_RIGHT()));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_angle >= 170) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (l_buildingDirection = jgetf_DOWN__cDirectionFactory(DirectionFactory__s_getInstance_0__h())) THEN
            jm_buildingDown_1__hO__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((l_angle > 180) & (l_angle < 360)) THEN
                jm_buildingChaseLeft_2__hOI__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself, l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_add_1__hO__cBasicArrayList(AdvancedRTSGameLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_RIGHT()));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_angle > 315) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                jm_buildingChaseRight_2__hOI__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself, l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_add_1__hO__cBasicArrayList(AdvancedRTSGameLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_LEFT()));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_angle < 45) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (l_buildingDirection = jgetf_LEFT__cDirectionFactory(DirectionFactory__s_getInstance_0__h())) THEN
            jm_buildingLeft_0__h__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((l_angle > 90) & (l_angle < 270)) THEN
                jm_buildingChaseDown_2__hOI__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself, l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_add_1__hO__cBasicArrayList(AdvancedRTSGameLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_LEFT()));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_angle < 135) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                jm_buildingChaseUp_2__hOI__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself, l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_add_1__hO__cBasicArrayList(AdvancedRTSGameLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_RIGHT()));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_angle > 45) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (l_buildingDirection = jgetf_RIGHT__cDirectionFactory(DirectionFactory__s_getInstance_0__h())) THEN
            jm_buildingRight_0__h__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((l_angle > 90) & (l_angle < 270)) THEN
                jm_buildingChaseDown_2__hOI__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself, l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_add_1__hO__cBasicArrayList(AdvancedRTSGameLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_RIGHT()));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_angle > 225) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                jm_buildingChaseUp_2__hOI__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself, l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_add_1__hO__cBasicArrayList(AdvancedRTSGameLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_LEFT()));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF ((l_angle < 315) & (l_angle > 180)) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_buildingChase_2__pOO_rZ;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_getSurroundingGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(this.f_allBinaryGameLayerManagerP);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_update_1__hO__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getSurroundingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase);
    RETURN NIL;
END m_getSurroundingGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_setSelected_1__pZ_rV*(l_selected: BOOLEAN), EXTENSIBLE;
BEGIN
        AdvancedRTSGameLayer__super_setSelected_1__hZ(this.jself, l_selected);
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_debug THEN
            IF l_selected THEN
                this.f_waypointLogHelperP := WaypointSelectedLogHelper__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_waypoint2LogHelperP := Waypoint2SelectedLogHelper__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_waypointRunnableLogHelperP := WaypointRunnableSelectedLogHelper__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_waypointLogHelperP := WaypointLogHelper__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_waypoint2LogHelperP := Waypoint2LogHelper__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_waypointRunnableLogHelperP := WaypointRunnableLogHelper__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
END m_setSelected_1__pZ_rV;
PROCEDURE (VAR this: AdvancedRTSGameLayerDesc) m_onDestroyed_1__pO_rV*(l_destroyedEvent: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_waypoint: Object;
    l_e: Object;
    jres_N99158: Object;
    jexc_N99158: Object;
    jtbrk_N99158: BOOLEAN;
    jtcont_N99158: BOOLEAN;
  PROCEDURE jtry_N99158();
  BEGIN
            l_layerInterface := jm_getLayerInterface_0__h__cDestroyedEvent(l_destroyedEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_layerInterface = this.jself) THEN
                jm_removeListener_1__hO__cDestroyedEventHandler(DestroyedEventHandler__s_getInstance_0__h(), this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_waypoint := jcast_WaypointBase(jm_getWaypoint_0__h__cWaypointBehaviorBase(AdvancedRTSGameLayer__u_getWaypointBehavior_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                jm_reset_0__h__cWaypointBase(l_waypoint);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N99158;
BEGIN
        jtbrk_N99158 := FALSE; jtcont_N99158 := FALSE; jres_N99158 := NIL;
        jtry_N99158(); jres_N99158 := jr_takeExc();
        IF jres_N99158 # NIL THEN
            jexc_N99158 := jr_excObj(jres_N99158);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N99158) THEN
                l_e := jexc_N99158;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onDestroyed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N99158);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onDestroyed_1__pO_rV;

