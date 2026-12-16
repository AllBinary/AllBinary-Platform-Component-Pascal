(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass UnitLayer extends AdvancedRTSGameLayer implements BuildingEventListenerInterface TrackingEventListenerInterface*)
TYPE
  UnitLayer* = POINTER TO UnitLayerDesc;
  UnitLayerDesc* = EXTENSIBLE RECORD (AdvancedRTSGameLayerDesc)
    f_basicColorFactory*: Object;
    f_groupCommonFactory*: Object;
    f_layerPartialCellPositionsUtil*: Object;
    f_layerDistanceUtil*: Object;
    f_angleFactory*: Object;
    f_cellPositionFactory*: Object;
    f_maxResourceLoad*: INTEGER;
    f_vehicleProperties*: Object;
    f_accelerationBasicDecimal*: Object;
    f_decelerationBasicDecimal*: Object;
    f_trackingEvent*: Object;
    f_damageFloaters*: Object;
    f_damageFloatersPaintableInterface*: Object;
    f_healthBar*: Object;
    f_moveSoundInterface*: Object;
    f_initResourceAnimation*: Object;
    f_resourceAnimation*: Object;
    f_initPathAnimation*: Object;
    f_pathAnimation*: Object;
    f_captionAnimationHelper*: Object;
    f_decalAnimation*: Object;
    f_waypointLayerInterfaceFactoryInterface*: Object;
    f_resourceLoad*: INTEGER;
    f_weaponRange*: INTEGER;
    f_rtsLogHelper*: Object;
    f_rotationAnimationInterfaceP*: Object;
    f_movementAngle*: Object;
    f_steeringInsideGeographicMapCellPosition*: Object;
    f_sensorGeographicMapCellPositionList*: Object;
    f_CAPITAL_EVENT*: Object;
  END;
VAR
  UnitLayer__sinit: BOOLEAN;
  UnitLayer__sv_partialPositionList*: Object;
  UnitLayer__sv_SENSOR_RANGE_MULTIPLIER*: INTEGER;
  UnitLayer__sv_MOVE*: Object;
PROCEDURE UnitLayer__sget_partialPositionList*(): Object; BEGIN UnitLayer__clinit(); RETURN UnitLayer__sv_partialPositionList END UnitLayer__sget_partialPositionList;
PROCEDURE UnitLayer__sset_partialPositionList*(v: Object): Object; BEGIN UnitLayer__clinit(); UnitLayer__sv_partialPositionList := v; RETURN v END UnitLayer__sset_partialPositionList;
PROCEDURE UnitLayer__sget_SENSOR_RANGE_MULTIPLIER*(): INTEGER; BEGIN UnitLayer__clinit(); RETURN UnitLayer__sv_SENSOR_RANGE_MULTIPLIER END UnitLayer__sget_SENSOR_RANGE_MULTIPLIER;
PROCEDURE UnitLayer__sset_SENSOR_RANGE_MULTIPLIER*(v: INTEGER): INTEGER; BEGIN UnitLayer__clinit(); UnitLayer__sv_SENSOR_RANGE_MULTIPLIER := v; RETURN v END UnitLayer__sset_SENSOR_RANGE_MULTIPLIER;
PROCEDURE UnitLayer__sget_MOVE*(): Object; BEGIN UnitLayer__clinit(); RETURN UnitLayer__sv_MOVE END UnitLayer__sget_MOVE;
PROCEDURE UnitLayer__sset_MOVE*(v: Object): Object; BEGIN UnitLayer__clinit(); UnitLayer__sv_MOVE := v; RETURN v END UnitLayer__sset_MOVE;
PROCEDURE UnitLayer__clinit*();
BEGIN
    IF UnitLayer__sinit THEN RETURN END;
    UnitLayer__sinit := TRUE;
    AdvancedRTSGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UnitLayer__sv_partialPositionList := BasicArrayListS__new_1__hI(4);
    IF jr_exc # NIL THEN RETURN END;
    UnitLayer__sv_SENSOR_RANGE_MULTIPLIER := 6;
    UnitLayer__sv_MOVE := jr_str("Moving");
    IF jr_exc # NIL THEN RETURN END;
END UnitLayer__clinit;
PROCEDURE UnitLayer__initFields*(this: UnitLayer);
BEGIN
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_groupCommonFactory := GroupCommonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layerPartialCellPositionsUtil := LayerPartialCellPositionsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layerDistanceUtil := LayerDistanceUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_angleFactory := AngleFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_cellPositionFactory := CellPositionFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_accelerationBasicDecimal := BasicDecimal__new_1__hI(1600);
    IF jr_exc # NIL THEN RETURN END;
    this.f_decelerationBasicDecimal := BasicDecimal__new_1__hI((-1000));
    IF jr_exc # NIL THEN RETURN END;
    this.f_resourceAnimation := jcast_IndexedAnimation(jm_getInstance_1__hI__cNullIndexedAnimationFactory(NullIndexedAnimationFactory__s_getFactoryInstance_0__h(), 0));
    IF jr_exc # NIL THEN RETURN END;
    this.f_pathAnimation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_captionAnimationHelper := CaptionAnimationHelper__new_5__hOIIII(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cLayerCaptionResources(LayerCaptionResources__s_getInstance_0__h())), 0), (-23), (-25), 6, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_resourceLoad := 0;
    this.f_rtsLogHelper := RTSLayerLogHelper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_movementAngle := jgetf_NOT_ANGLE__cAngleFactory(this.f_angleFactory);
    IF jr_exc # NIL THEN RETURN END;
    this.f_steeringInsideGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sensorGeographicMapCellPositionList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_CAPITAL_EVENT := CapitalEvent__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
END UnitLayer__initFields;
PROCEDURE UnitLayer__init_25__pOOOAOTTOOOOOOOOOOOOOOOIIIO*(this: UnitLayer; l_remoteInfo: Object; l_parentLayer: Object; l_advancedRTSProperties: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_vehicleProperties: Object; l_healthInterface: Object; l_maxResourceLoad_j1: Object; l_moveSoundInterface: Object; l_waypointLayerInterfaceFactoryInterface: Object; l_animationInterfaceFactoryInterface: Object; l_emptyAnimationInterfaceFactoryInterface: Object; l_baseAnimationInterfaceFactoryInterface: Object; l_buildAnimationInterfaceFactoryInterface: Object; l_verticleBuildAnimationInterfaceFactoryInterface: Object; l_decalAnimationInterfaceFactoryInterface: Object; l_resourceAnimationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_direction: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER; l_viewPosition: Object);
BEGIN
        AdvancedRTSGameLayer__init_18__hOOOAOTTOOOOOOOOOIIO(this, l_remoteInfo, l_parentLayer, l_advancedRTSProperties, l_groupInterface, l_rootName, l_name, l_healthInterface, WaypointRTSFormInput__new_2__hAOZ(l_groupInterface, TRUE), l_animationInterfaceFactoryInterface, l_emptyAnimationInterfaceFactoryInterface, l_baseAnimationInterfaceFactoryInterface, l_buildAnimationInterfaceFactoryInterface, l_verticleBuildAnimationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_setCollidableInferface_1__hO(this, CollidableUnitBehavior__new_1__hZ(TRUE));
        IF jr_exc # NIL THEN RETURN END;
        this.f_waypointLayerInterfaceFactoryInterface := l_waypointLayerInterfaceFactoryInterface;
        this.f_maxResourceLoad := jm_shortValue_0__h__cInteger(l_maxResourceLoad_j1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_moveSoundInterface := l_moveSoundInterface;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_DAMAGE_FLOATERS__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            this.f_damageFloaters := PtsDamageFloaters__new_1__hO(this);
            IF jr_exc # NIL THEN RETURN END;
            this.f_damageFloatersPaintableInterface := this.f_damageFloaters;
        ELSE
            this.f_damageFloatersPaintableInterface := NullPaintable__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_damageFloaters := DamageFloaters__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_HEALTH_BARS__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            this.f_healthBar := HealthBar__new_4__hOOOI(this, UnitLayer__u_getHealthInterface_0__h(this), HealthBarTwodAnimation__new_2__hOI(jcast_AllBinaryLayer(this), jgetf_BOTTOMLEFT__cBasicHudFactory(BasicHudFactory__s_getInstance_0__h())), (-1));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_healthBar := NullPaintable__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_decalAnimation := jcast_RotationAnimation(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(l_decalAnimationInterfaceFactoryInterface, 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_initResourceAnimation := jcast_RotationAnimation(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(l_resourceAnimationInterfaceFactoryInterface, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrameByDirection_1__hO__cRotationAnimation(this.f_initResourceAnimation, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrameByDirection_1__hO__cRotationAnimation(this.f_decalAnimation, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rotationAnimationInterfaceP := jcast_RotationAnimation(this.f_indexedButShouldBeRotationAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrameByDirection_1__hO__cRotationAnimation(this.f_rotationAnimationInterfaceP, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_setMaxLevel_1__hI(this, 12);
        IF jr_exc # NIL THEN RETURN END;
        this.f_vehicleProperties := l_vehicleProperties;
        this.f_trackingEvent := TrackingEvent__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_initPathAnimation := PathAnimation__new_2__hOO(this, LinePathRelativeAnimation__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END UnitLayer__init_25__pOOOAOTTOOOOOOOOOOOOOOOIIIO;
PROCEDURE UnitLayer__new_25__pOOOAOTTOOOOOOOOOOOOOOOIIIO*(l_remoteInfo: Object; l_parentLayer: Object; l_advancedRTSProperties: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_vehicleProperties: Object; l_healthInterface: Object; l_maxResourceLoad_j1: Object; l_moveSoundInterface: Object; l_waypointLayerInterfaceFactoryInterface: Object; l_animationInterfaceFactoryInterface: Object; l_emptyAnimationInterfaceFactoryInterface: Object; l_baseAnimationInterfaceFactoryInterface: Object; l_buildAnimationInterfaceFactoryInterface: Object; l_verticleBuildAnimationInterfaceFactoryInterface: Object; l_decalAnimationInterfaceFactoryInterface: Object; l_resourceAnimationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_direction: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER; l_viewPosition: Object): Object;
  VAR this: UnitLayer;
BEGIN
    UnitLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitLayer__init_25__pOOOAOTTOOOOOOOOOOOOOOOIIIO(this, l_remoteInfo, l_parentLayer, l_advancedRTSProperties, l_groupInterface, l_rootName, l_name, l_vehicleProperties, l_healthInterface, l_maxResourceLoad_j1, l_moveSoundInterface, l_waypointLayerInterfaceFactoryInterface, l_animationInterfaceFactoryInterface, l_emptyAnimationInterfaceFactoryInterface, l_baseAnimationInterfaceFactoryInterface, l_buildAnimationInterfaceFactoryInterface, l_verticleBuildAnimationInterfaceFactoryInterface, l_decalAnimationInterfaceFactoryInterface, l_resourceAnimationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_direction, l_x, l_y, l_z, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitLayer__new_25__pOOOAOTTOOOOOOOOOOOOOOOIIIO;
PROCEDURE (VAR this: UnitLayerDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
BEGIN
        UnitLayer__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAllBinaryGameLayerManager_1__hO__cPathAnimation(this.f_initPathAnimation, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_updateWaypointBehavior_1__pO_rV*(l_geographicMapInterface: Object), EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_features: Object;
    l_waypoint: Object;
  PROCEDURE jif_N105668(): Object;
  BEGIN
    IF J2MEUtil__s_isHTML_0__h() THEN RETURN MultipassNoCacheWaypoint__new_2__hOO(this.jself, AttackSound__s_getInstance_0__h()) ELSE RETURN NoCacheWaypoint__new_2__hOO(this.jself, AttackSound__s_getInstance_0__h()) END;
  END jif_N105668;
BEGIN
        l_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hOAO__cABHashtable(l_hashtable, jgetf_ID__cGroupCommonFactory(this.f_groupCommonFactory), UnitLayer__u_getGroupInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hOO__cABHashtable(l_hashtable, Layer__sget_ID(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hOU__cABHashtable(l_hashtable, AllBinaryGameLayerManager__sget_ID(), this.f_allBinaryGameLayerManagerP);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_setWaypointBehavior_1__hO(this.jself, UnitWaypointBehavior2__new_2__hOO(this.jself, jcast_AdvancedRTSGameLayer(jm_getNextInstance_4__hOUUU__cLayerInterfaceFactoryInterface(this.f_waypointLayerInterfaceFactoryInterface, l_hashtable, this.f_x, this.f_y, this.f_z))));
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_waypoint := jif_N105668();
        IF jr_exc # NIL THEN RETURN END;
        jm_setWaypoint_1__hO__cWaypointBehaviorBase(UnitLayer__u_getWaypointBehavior_0__h(this.jself), l_waypoint);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__super_updateWaypointBehavior_1__hO(this.jself, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_initRangeHack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateWaypointBehavior_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_construct_1__pO_rV*(l_rtsPlayerLayerInterface: Object), EXTENSIBLE;
BEGIN
        UnitLayer__super_construct_1__hO(this.jself, l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cWaypointEventHandler(WaypointEventHandlerFactory__s_getInstance_1__hO(jr_elemObjArray(UnitLayer__u_getGroupInterface_0__h(this.jself), 0)), UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cBuildingEventHandler(BuildingEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setCurrentPathGeographicMapCellPosition_1__hO__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), UnitLayer__u_getCurrentGeographicMapCellPosition_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_updateSensorGeographicMapCellPositionList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLastPathGeographicMapCellPosition_1__hO__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), jm_getCurrentPathGeographicMapCellPosition_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_construct_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_updateSensorGeographicMapCellPositionList_0__p_rV*(), EXTENSIBLE;
  VAR
    l_currentGeographicMapCellPosition: Object;
    l_sensorRange: INTEGER;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_tiledLayer: Object;
    l_totalCells: INTEGER;
    l_geographicMapCellPositionFactory: Object;
    l_column: INTEGER;
    l_row: INTEGER;
    l_lastColumn: INTEGER;
    l_lastRow: INTEGER;
    l_firstColumn: INTEGER;
    l_firstRow: INTEGER;
    l_geographicMapCellPosition: Object;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        IF jm_shouldProcess_0__h__cVisibleCellPositionsSingleton(VisibleCellPositionsSingleton__s_getInstance_0__h()) THEN
            l_currentGeographicMapCellPosition := UnitLayer__u_getCurrentGeographicMapCellPosition_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(this.f_sensorGeographicMapCellPositionList);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_sensorGeographicMapCellPositionList, l_currentGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_sensorRange := (this.f_weaponRange * UnitLayer__sget_SENSOR_RANGE_MULTIPLIER());
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(this.f_allBinaryGameLayerManagerP);
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
            IF jr_exc # NIL THEN RETURN END;
            l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_totalCells := jr_idiv((jr_idiv(l_sensorRange, jm_getCellHeight_0__h__cAllBinaryTiledLayer(l_tiledLayer))), 2);
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_column := jm_getColumn_0__h__cGeographicMapCellPosition(l_currentGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_row := jm_getRow_0__h__cGeographicMapCellPosition(l_currentGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_lastColumn := (l_column + l_totalCells);
            IF jr_exc # NIL THEN RETURN END;
            l_lastRow := (l_row + l_totalCells);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_lastColumn > jm_getColumns_0__h__cAllBinaryTiledLayer(l_tiledLayer)) THEN
                l_lastColumn := jm_getColumns_0__h__cAllBinaryTiledLayer(l_tiledLayer);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_lastRow > jm_getRows_0__h__cAllBinaryTiledLayer(l_tiledLayer)) THEN
                l_lastRow := jm_getRows_0__h__cAllBinaryTiledLayer(l_tiledLayer);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_firstColumn := (l_column - l_totalCells);
            IF jr_exc # NIL THEN RETURN END;
            l_firstRow := (l_row - l_totalCells);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_firstColumn < 0) THEN
                l_firstColumn := 0;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_firstRow < 0) THEN
                l_firstRow := 0;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := (l_lastColumn - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= l_firstColumn) DO
                IF jr_exc # NIL THEN RETURN END;
                l_index2 := (l_lastRow - 1);
                IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index2 >= l_firstRow) DO
                IF jr_exc # NIL THEN RETURN END;
                    l_geographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_index, l_index2);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~jm_contains_1__hO__cBasicArrayList(this.f_sensorGeographicMapCellPositionList, l_geographicMapCellPosition)) THEN
                        jm_add_1__hO__cBasicArrayList(this.f_sensorGeographicMapCellPositionList, l_geographicMapCellPosition);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                l_index2 := l_index2 - 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateSensorGeographicMapCellPositionList_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_getSensorGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_sensorGeographicMapCellPositionList;
    RETURN NIL;
END m_getSensorGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: UnitLayerDesc) m_select_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_pathAnimation := this.f_initPathAnimation;
        UnitLayer__super_select_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_select_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_deselect_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_pathAnimation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__super_deselect_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_deselect_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_setSelected_1__pZ_rV*(l_selected: BOOLEAN), EXTENSIBLE;
BEGIN
        UnitLayer__super_setSelected_1__hZ(this.jself, l_selected);
        IF jr_exc # NIL THEN RETURN END;
        IF l_selected THEN
            IF this.f_debug THEN
                this.f_rtsLogHelper := RTSLayerSelectedLogHelper__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
            END;
            this.f_rtsLayer2LogHelper := RTSLayer2SelectedLogHelper__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF this.f_debug THEN
                this.f_rtsLogHelper := RTSLayerLogHelper__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
            END;
            this.f_rtsLayer2LogHelper := RTSLayer2LogHelper__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setSelected_1__pZ_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_setClosestGeographicMapCellHistory_1__pO_rV*(l_pathsList: Object), EXTENSIBLE;
  VAR
    l_closestIndex: INTEGER;
    l_shortestDistance: INTEGER;
    l_currentDistance: INTEGER;
    l_geographicMapCellPositionBasicArrayList: Object;
    l_geographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        jm_setClosestGeographicMapCellHistory_2__hOO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself, l_pathsList);
        IF jr_exc # NIL THEN RETURN END;
        l_closestIndex := (-1);
        IF jr_exc # NIL THEN RETURN END;
        l_shortestDistance := Integer__sget_MAX_VALUE();
        IF jr_exc # NIL THEN RETURN END;
        l_currentDistance := Integer__sget_MAX_VALUE();
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(l_pathsList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPositionBasicArrayList := jcast_BasicArrayList(jm_get_1__hI__cBasicArrayList(l_pathsList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_geographicMapCellPositionBasicArrayList, (jm_size_0__h__cBasicArrayList(l_geographicMapCellPositionBasicArrayList) - 1)));
            IF jr_exc # NIL THEN RETURN END;
            l_currentDistance := jm_getDistanceAt_2__hOO__cLayerDistanceUtil(this.f_layerDistanceUtil, this.jself, jm_getMidPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_currentDistance < l_shortestDistance) THEN
                l_shortestDistance := l_currentDistance;
                l_closestIndex := l_index;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_closestIndex >= 0) THEN
            l_geographicMapCellPositionBasicArrayList := jcast_BasicArrayList(jm_get_1__hI__cBasicArrayList(l_pathsList, l_closestIndex));
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_geographicMapCellPositionBasicArrayList, 0));
            IF jr_exc # NIL THEN RETURN END;
            UnitLayer__u_teleportTo_1__hO(this.jself, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setClosestGeographicMapCellHistory_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_init_2__pOO_rV*(l_geographicMapCellHistory: Object; l_geographicMapCellPositionBasicArrayList: Object), EXTENSIBLE;
BEGIN
        jm_trackAll_1__hO__cGeographicMapCellHistory(l_geographicMapCellHistory, l_geographicMapCellPositionBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_onMovement_1__pO_rV*(l_trackingEvent: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_e: Object;
    jres_N109123: Object;
    jexc_N109123: Object;
    jtbrk_N109123: BOOLEAN;
    jtcont_N109123: BOOLEAN;
  PROCEDURE jtry_N109123();
  BEGIN
            l_layerInterface := jcast_AdvancedRTSGameLayer(jm_getLayerInterface_0__h__cTrackingEvent(l_trackingEvent));
            IF jr_exc # NIL THEN RETURN END;
            IF (jr_elemObjArray(jm_getGroupInterface_0__h__cAdvancedRTSGameLayer(l_layerInterface), 0) # jr_elemObjArray(UnitLayer__u_getGroupInterface_0__h(this.jself), 0)) THEN
                jm_add_1__hO__cBasicArrayList(jm_getPossibleTargetList_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself)), l_layerInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_onMovementFound_1__hO__cAdvancedRTSGameLayer(l_layerInterface, UnitLayer__u_getTrackingEvent_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N109123;
BEGIN
        jtbrk_N109123 := FALSE; jtcont_N109123 := FALSE; jres_N109123 := NIL;
        jtry_N109123(); jres_N109123 := jr_takeExc();
        IF jres_N109123 # NIL THEN
            jexc_N109123 := jr_excObj(jres_N109123);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N109123) THEN
                l_e := jexc_N109123;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onMovement"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N109123);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onMovement_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_onMovementFound_1__pO_rV*(l_trackingEvent: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
BEGIN
        l_layerInterface := jcast_AdvancedRTSGameLayer(jm_getLayerInterface_0__h__cTrackingEvent(l_trackingEvent));
        IF jr_exc # NIL THEN RETURN END;
        IF (jr_elemObjArray(jm_getGroupInterface_0__h__cAdvancedRTSGameLayer(l_layerInterface), 0) # jr_elemObjArray(UnitLayer__u_getGroupInterface_0__h(this.jself), 0)) THEN
            jm_add_1__hO__cBasicArrayList(jm_getPossibleTargetList_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself)), l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onMovementFound_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_initRangeHack_0__p_rV*(), EXTENSIBLE;
  VAR
    l_basicWeaponPart: Object;
    l_weaponProperties: Object;
    l_sensorRange: INTEGER;
BEGIN
        l_basicWeaponPart := jcast_BasicWeaponPart(jr_elemObjArray(UnitLayer__u_getPartInterfaceArray_0__h(this.jself), 0));
        IF jr_exc # NIL THEN RETURN END;
        l_weaponProperties := jm_getWeaponProperties_0__h__cBasicWeaponPart(l_basicWeaponPart);
        IF jr_exc # NIL THEN RETURN END;
        this.f_weaponRange := jm_getRange_0__h__cWeaponProperties(l_weaponProperties);
        IF jr_exc # NIL THEN RETURN END;
        this.f_initRangeAnimation := AdjustedCircleAnimation__s_createW_4__hIIIO(this.f_weaponRange, this.f_weaponRange, UnitLayer__u_getWidth_0__h(this.jself), jgetf_GREEN__cBasicColorFactory(this.f_basicColorFactory));
        IF jr_exc # NIL THEN RETURN END;
        l_sensorRange := (this.f_weaponRange * UnitLayer__sget_SENSOR_RANGE_MULTIPLIER());
        IF jr_exc # NIL THEN RETURN END;
        this.f_initSensorRangeAnimation := AdjustedCircleAnimation__s_createW_4__hIIIO(l_sensorRange, l_sensorRange, UnitLayer__u_getWidth_0__h(this.jself), jgetf_RED__cBasicColorFactory(this.f_basicColorFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_initRange_1__hI__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), this.f_weaponRange);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_fireTimeHelper), (jr_l2i(jm_getReloadTime_0__h__cWeaponProperties(l_weaponProperties))));
        IF jr_exc # NIL THEN RETURN END;
END m_initRangeHack_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_processBuiltTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_currentFrame: INTEGER;
    l_size: INTEGER;
BEGIN
        IF (~jm_isAlive_0__h__cHealth(UnitLayer__u_getHealthInterface_0__h(this.jself))) THEN
            IF UnitLayer__u_isReadyForExplosion_0__h(this.jself) THEN
                l_currentFrame := jm_getFrame_0__h__cIndexedAnimation(this.f_destroyAnimationInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_size := (jm_getSize_0__h__cIndexedAnimation(this.f_destroyAnimationInterface) - 1);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_currentFrame = l_size) THEN
                    IF (~jm_isAlive_0__h__cHealth(UnitLayer__u_getHealthInterface_0__h(this.jself))) THEN
                        UnitLayer__u_setDestroyed_1__hZ(this.jself, TRUE);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_nextFrame_0__h__cIndexedAnimation(this.f_destroyAnimationInterface);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                UnitLayer__u_setAnimationInterface_1__hU(this.jself, this.f_destroyAnimationInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), ExplosionBasicSound__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_onSmallShakeEvent_0__h__cShakeAnimationListener(this.f_shakeListener);
                IF jr_exc # NIL THEN RETURN END;
                jm_vibrate_3__hUII__cAllBinaryVibrationME(this.f_vibration, this.f_duration, 0, 0);
                IF jr_exc # NIL THEN RETURN END;
                UnitLayer__u_setReadyForExplosion_1__hZ(this.jself, TRUE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            UnitLayer__super_processBuiltTick_1__hO(this.jself, l_allBinaryLayerManager);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_tick_0__h__cCaptionAnimationHelperBase(this.f_captionAnimationHelper);
        IF jr_exc # NIL THEN RETURN END;
        jm_processTick_1__hO__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processBuiltTick_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_teleportTo_1__pO_rV*(l_geographicMapCellPosition: Object), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        l_point := jm_getMidPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_setPosition_3__hIIU(this.jself, (jm_getX_0__h__cGPoint(l_point) - UnitLayer__u_getHalfWidth_0__h(this.jself)), (jm_getY_0__h__cGPoint(l_point) - UnitLayer__u_getHalfHeight_0__h(this.jself)), this.f_z);
        IF jr_exc # NIL THEN RETURN END;
END m_teleportTo_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_getCurrentGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_geographicMapCellPosition: Object;
    l_raceTrackGeographicMap: Object;
BEGIN
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(this.f_allBinaryGameLayerManagerP);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPosition := jm_getCellPositionAtXY_2__hUU__cBasicGeographicMap(l_geographicMapInterface, (this.f_x + UnitLayer__u_getHalfWidth_0__h(this.jself)), (this.f_y + UnitLayer__u_getHalfHeight_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_raceTrackGeographicMap := jcast_RaceTrackGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValid_1__hO__cRaceTrackGeographicMap(l_raceTrackGeographicMap, l_geographicMapCellPosition)) THEN
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("Position is not really on the map: "), jr_strO(l_geographicMapCellPosition))));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_geographicMapCellPosition;
    RETURN NIL;
END m_getCurrentGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: UnitLayerDesc) m_fire_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_fireTimeHelper) THEN
            UnitLayer__u_fireAll_1__hO(this.jself, l_layerManager);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            UnitLayer__u_reload_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fire_2__pOO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_left_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previousRotation_0__h__cRotationAnimation(this.f_initResourceAnimation);
        IF jr_exc # NIL THEN RETURN END;
        jm_previousRotation_0__h__cRotationAnimation(this.f_decalAnimation);
        IF jr_exc # NIL THEN RETURN END;
        jm_previousRotation_0__h__cRotationAnimation(this.f_rotationAnimationInterfaceP);
        IF jr_exc # NIL THEN RETURN END;
END m_left_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_right_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_nextRotation_0__h__cRotationAnimation(this.f_initResourceAnimation);
        IF jr_exc # NIL THEN RETURN END;
        jm_nextRotation_0__h__cRotationAnimation(this.f_decalAnimation);
        IF jr_exc # NIL THEN RETURN END;
        jm_nextRotation_0__h__cRotationAnimation(this.f_rotationAnimationInterfaceP);
        IF jr_exc # NIL THEN RETURN END;
END m_right_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_down_0__p_rV*(), EXTENSIBLE;
  VAR
    l_velocityProperties: Object;
BEGIN
        l_velocityProperties := jm_getVelocityProperties_0__h__cVehicleProperties(UnitLayer__u_getVehicleProperties_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isOverXYMaxForwardVelocity_0__h__cVelocityProperties(l_velocityProperties)) THEN
            UnitLayer__u_accelerate_1__hO(this.jself, this.f_decelerationBasicDecimal);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_down_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_up_0__p_rV*(), EXTENSIBLE;
  VAR
    l_velocityProperties: Object;
BEGIN
        l_velocityProperties := jm_getVelocityProperties_0__h__cVehicleProperties(UnitLayer__u_getVehicleProperties_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isOverXYMaxForwardVelocity_0__h__cVelocityProperties(l_velocityProperties)) THEN
            UnitLayer__u_accelerate_1__hO(this.jself, this.f_accelerationBasicDecimal);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_up_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_inputProcessorArray.a[Canvas__sget_RIGHT()] := SpecialRightGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_LEFT()] := SpecialLeftGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM0()] := SpecialFireGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_POUND()] := this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM0()];
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_DOWN()] := SpecialDownGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_UP()] := SpecialUpGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__super_initInputProcessors_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_anyType: Object;
    l_key: INTEGER;
    l_index: INTEGER;
BEGIN
        l_list := UnitLayer__u_getGameKeyEventList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jm_get_1__hI__cBasicArrayList(l_list, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_key := GameKeyEventUtil__s_getKey_1__hO(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            jm_processEvent_2__hOO__cGameInputProcessor(this.f_inputProcessorArray.a[l_key], l_layerManager, GameKeyEvent__sget_NONE());
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_groundFriction_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_move_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_accelerate_1__pO_rV*(l_accelerate: Object), EXTENSIBLE;
BEGIN
        jm_addVelocityi_3__hJII__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(UnitLayer__u_getVehicleProperties_0__h(this.jself)), jm_getUnscaled_0__h__cBasicDecimal(l_accelerate), jm_getAngle_0__h__cAngleInfo(jm_getAngleInfoP_0__h__cRotationAnimation(this.f_rotationAnimationInterfaceP)), 90);
        IF jr_exc # NIL THEN RETURN END;
END m_accelerate_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_fireAll_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
  VAR
    l_angleInfo: Object;
    l_angle: INTEGER;
    l_salvoInterface: Object;
BEGIN
        l_angleInfo := jm_getAngleInfoP_0__h__cRotationAnimation(this.f_rotationAnimationInterfaceP);
        IF jr_exc # NIL THEN RETURN END;
        l_angle := jr_l2i(((jm_getAngle_0__h__cAngleInfo(l_angleInfo) + this.f_slightAngle)));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hOO__cABHashtable(this.f_hashtable, jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 1), jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), jm_getValue_0__h__cAngle(jm_getAt_1__hI__cAngleFactory(AngleFactory__s_getInstance_0__h(), l_angle))));
        IF jr_exc # NIL THEN RETURN END;
        l_salvoInterface := jcast_SalvoInterface(jr_elemObjArray(UnitLayer__u_getPartInterfaceArray_0__h(this.jself), 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_process_3__hOII__cSalvoInterface(l_salvoInterface, l_layerManager, jr_i16(l_angle), jr_i16(90));
        IF jr_exc # NIL THEN RETURN END;
END m_fireAll_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (UnitLayer__u_getLevel_0__h(this.jself) > 1) THEN
            UnitLayer__super_downgrade_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
        UnitLayer__super_upgrade_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_initRangeHack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_groundFriction_0__p_rV*(), EXTENSIBLE;
  VAR
    l_vehicleFrictionProperties: Object;
BEGIN
        l_vehicleFrictionProperties := jm_getVehicleFrictionProperties_0__h__cVehicleProperties(UnitLayer__u_getVehicleProperties_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_friction_2__hOI__cVehicleFrictionProperties(jm_getVehicleFrictionProperties_0__h__cVehicleProperties(UnitLayer__u_getVehicleProperties_0__h(this.jself)), jm_getVelocityProperties_0__h__cVehicleProperties(UnitLayer__u_getVehicleProperties_0__h(this.jself)), jm_getTireFrictionNominator_0__h__cVehicleFrictionProperties(l_vehicleFrictionProperties));
        IF jr_exc # NIL THEN RETURN END;
END m_groundFriction_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_trackTo_1__pT_rV*(l_reason: Object), EXTENSIBLE;
  VAR
    l_waypointBehaviorBase: Object;
    l_nextUnvisitedPathGeographicMapCellPosition: Object;
    l_point: Object;
    l_dx: INTEGER;
    l_dy: INTEGER;
BEGIN
        l_waypointBehaviorBase := jcast_WaypointBehaviorBase(this.f_waypointBehaviorBase);
        IF jr_exc # NIL THEN RETURN END;
        l_nextUnvisitedPathGeographicMapCellPosition := jm_getNextUnvisitedPathGeographicMapCellPosition_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase);
        IF jr_exc # NIL THEN RETURN END;
        l_point := jm_getMidPoint_0__h__cGeographicMapCellPosition(l_nextUnvisitedPathGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_dx := (((UnitLayer__u_getXP_0__h(this.jself) + UnitLayer__u_getHalfWidth_0__h(this.jself))) - jm_getX_0__h__cGPoint(l_point));
        IF jr_exc # NIL THEN RETURN END;
        l_dy := (((UnitLayer__u_getYP_0__h(this.jself) + UnitLayer__u_getHalfHeight_0__h(this.jself))) - jm_getY_0__h__cGPoint(l_point));
        IF jr_exc # NIL THEN RETURN END;
        jm_trackTo_5__hOOIIT__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself, l_nextUnvisitedPathGeographicMapCellPosition, l_dx, l_dy, l_reason);
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__u_trackToDXY_2__hII(this.jself, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_trackTo_1__pT_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_trackToDXY_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
  VAR
    l_angleOfTarget: INTEGER;
BEGIN
        l_angleOfTarget := 0;
        UnitLayer__u_trackToDXYTargetAngle_3__hIII(this.jself, l_dx, l_dy, l_angleOfTarget);
        IF jr_exc # NIL THEN RETURN END;
END m_trackToDXY_2__pII_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_turnTo_3__pIII_rZ*(l_dx: INTEGER; l_dy: INTEGER; l_targetAngle: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_waypointBehaviorBase: Object;
    l_nextUnvisitedPathGeographicMapCellPosition: Object;
    l_evading: BOOLEAN;
    l_angleInfo: Object;
    l_angle: INTEGER;
    l_gameKeyEventFactory: Object;
    l_deltaAngle2: INTEGER;
BEGIN
        l_waypointBehaviorBase := jcast_WaypointBehaviorBase(this.f_waypointBehaviorBase);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_nextUnvisitedPathGeographicMapCellPosition := jm_getNextUnvisitedPathGeographicMapCellPosition_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_evading := FALSE;
        IF (jm_getSensorAction_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself)) = jgetf_EVADE__cSensorActionFactory(SensorActionFactory__s_getInstance_0__h())) THEN
            jm_evade_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_evading := TRUE;
            l_targetAngle := (l_targetAngle + 180);
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_angleInfo := jm_getAngleInfoP_0__h__cRotationAnimation(this.f_rotationAnimationInterfaceP);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_angle := jm_adjustAngleToFrameAngle_1__hI__cFrameUtil(FrameUtil__s_getInstance_0__h(), (jm_getAngle_0__h__cAngleInfo(l_angleInfo) - 270));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_turnTo_8__hOIIOIOZI__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself, l_dx, l_dy, l_angleInfo, l_angle, this.f_movementAngle, l_evading, l_targetAngle);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_dx = 0) & (l_dy = 0)) THEN
            jm_doneMoving_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        ELSIF ((jm_getValue_0__h__cNamedAngle(this.f_movementAngle)) = l_angle) THEN
            IF ((l_dx > 0) & (this.f_movementAngle = jgetf_LEFT__cAngleFactory(this.f_angleFactory))) THEN
                jm_movingLeft_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((l_dx < 0) & (this.f_movementAngle = jgetf_RIGHT__cAngleFactory(this.f_angleFactory))) THEN
                jm_movingRight_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((l_dy > 0) & (this.f_movementAngle = jgetf_UP__cAngleFactory(this.f_angleFactory))) THEN
                jm_movingUp_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((l_dy < 0) & (this.f_movementAngle = jgetf_DOWN__cAngleFactory(this.f_angleFactory))) THEN
                jm_movingDown_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_currentMoveEnded_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((this.f_movementAngle = jgetf_LEFT__cAngleFactory(this.f_angleFactory)) OR (this.f_movementAngle = jgetf_RIGHT__cAngleFactory(this.f_angleFactory))) THEN
                UnitLayer__u_handleDeltalY_2__hII(this.jself, l_dx, l_dy);
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF ((this.f_movementAngle = jgetf_UP__cAngleFactory(this.f_angleFactory)) OR (this.f_movementAngle = jgetf_DOWN__cAngleFactory(this.f_angleFactory))) THEN
                UnitLayer__u_handleDeltalX_2__hII(this.jself, l_dx, l_dy);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        ELSE
            IF (l_nextUnvisitedPathGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
                IF (this.f_steeringInsideGeographicMapCellPosition # l_nextUnvisitedPathGeographicMapCellPosition) THEN
                    IF ((Math__s_abs_1__hI(l_dx) > Math__s_abs_1__hI(l_dy)) & (l_dy # 0)) THEN
                        UnitLayer__u_handleDeltalY_2__hII(this.jself, l_dx, l_dy);
                        IF jr_exc # NIL THEN RETURN FALSE END;
                    ELSIF (l_dx # 0) THEN
                        UnitLayer__u_handleDeltalX_2__hII(this.jself, l_dx, l_dy);
                        IF jr_exc # NIL THEN RETURN FALSE END;
                    ELSE
                        UnitLayer__u_handleDeltalY_2__hII(this.jself, l_dx, l_dy);
                        IF jr_exc # NIL THEN RETURN FALSE END;
                    END;
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_deltaAngle2 := (jm_getValue_0__h__cNamedAngle(this.f_movementAngle) - l_angle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_deltaAngle2 > 0) THEN
                    jm_rotateRight_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_add_1__hO__cBasicArrayList(UnitLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_RIGHT()));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                ELSE
                    jm_rotateLeft_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_add_1__hO__cBasicArrayList(UnitLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_LEFT()));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN TRUE;
            ELSE
                jm_noRotation_1__hO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_turnTo_3__pIII_rZ;
PROCEDURE (VAR this: UnitLayerDesc) m_handleDeltalX_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
  VAR
    l_waypointBehaviorBase: Object;
    l_nextUnvisitedPathGeographicMapCellPosition: Object;
BEGIN
        l_waypointBehaviorBase := jcast_WaypointBehaviorBase(this.f_waypointBehaviorBase);
        IF jr_exc # NIL THEN RETURN END;
        l_nextUnvisitedPathGeographicMapCellPosition := jm_getNextUnvisitedPathGeographicMapCellPosition_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_dx > 0) THEN
            this.f_movementAngle := jgetf_LEFT__cAngleFactory(this.f_angleFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_steeringInsideGeographicMapCellPosition := l_nextUnvisitedPathGeographicMapCellPosition;
        ELSE
            this.f_movementAngle := jgetf_RIGHT__cAngleFactory(this.f_angleFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_steeringInsideGeographicMapCellPosition := l_nextUnvisitedPathGeographicMapCellPosition;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_handle_2__hOO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself, this.f_movementAngle);
        IF jr_exc # NIL THEN RETURN END;
END m_handleDeltalX_2__pII_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_handleDeltalY_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
  VAR
    l_waypointBehaviorBase: Object;
    l_nextUnvisitedPathGeographicMapCellPosition: Object;
BEGIN
        l_waypointBehaviorBase := jcast_WaypointBehaviorBase(this.f_waypointBehaviorBase);
        IF jr_exc # NIL THEN RETURN END;
        l_nextUnvisitedPathGeographicMapCellPosition := jm_getNextUnvisitedPathGeographicMapCellPosition_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_dy > 0) THEN
            this.f_movementAngle := jgetf_UP__cAngleFactory(this.f_angleFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_steeringInsideGeographicMapCellPosition := l_nextUnvisitedPathGeographicMapCellPosition;
        ELSE
            this.f_movementAngle := jgetf_DOWN__cAngleFactory(this.f_angleFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_steeringInsideGeographicMapCellPosition := l_nextUnvisitedPathGeographicMapCellPosition;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_handle_2__hOO__cRTSLayerLogHelper(this.f_rtsLogHelper, this.jself, this.f_movementAngle);
        IF jr_exc # NIL THEN RETURN END;
END m_handleDeltalY_2__pII_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_trackToDXYTargetAngle_3__pIII_rV*(l_dx: INTEGER; l_dy: INTEGER; l_targetAngle: INTEGER), EXTENSIBLE;
  VAR
    l_list: Object;
    l_steeringVisitor: Object;
    l_anyType: Object;
    l_index: INTEGER;
BEGIN
        l_list := jm_getSteeringVisitorList_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(l_list) > 0) THEN
            l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_steeringVisitor := jcast_SteeringVisitor(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_anyType := jm_visit_1__hO__cSteeringVisitor(l_steeringVisitor, this.jself);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_anyType = NIL) THEN
                    jm_removeAt_1__hI__cBasicArrayList(l_list, l_index);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            UnitLayer__u_fireOrMove_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (~UnitLayer__u_turnTo_3__hIII(this.jself, l_dx, l_dy, l_targetAngle)) THEN
            UnitLayer__u_fireOrMove_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_trackToDXYTargetAngle_3__pIII_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_fireOrMove_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameKeyEventFactory: Object;
BEGIN
        l_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_needToMove_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself)) THEN
            jm_steeringUp_1__hO__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_showMoreCaptionStates & (~jm_isShowing_0__h__cCaptionAnimationHelperBase(this.f_captionAnimationHelper))) THEN
                jm_update_2__hTO__cCaptionAnimationHelperBase(this.f_captionAnimationHelper, UnitLayer__sget_MOVE(), jgetf_GREEN__cBasicColorFactory(this.f_basicColorFactory));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(UnitLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_UP()));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_update_2__hTO__cCaptionAnimationHelperBase(this.f_captionAnimationHelper, jgetf_FIRE__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()), jgetf_RED__cBasicColorFactory(this.f_basicColorFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_steeringFireOrStop_1__hO__cRTSLayer2LogHelper(this.f_rtsLayer2LogHelper, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            UnitLayer__u_allStop_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(UnitLayer__u_getGameKeyEventList_0__h(this.jself), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(l_gameKeyEventFactory, this.jself, Canvas__sget_KEY_NUM0()));
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), UnitLayer__u_getTrackingEvent_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireOrMove_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_move_0__p_rV*(), EXTENSIBLE;
  VAR
    l_velocityProperties: Object;
    l_velocityXScaled: LONGINT;
    l_velocityYScaled: LONGINT;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_cellPosition: Object;
    l_allbinaryLayer: Object;
    l_tiledLayer: Object;
    l_tiledLayerUtil: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_e: Object;
    jres_N118760: Object;
    jexc_N118760: Object;
    jtbrk_N118760: BOOLEAN;
    jtcont_N118760: BOOLEAN;
  PROCEDURE jtry_N118760();
  BEGIN
            l_velocityProperties := jm_getVelocityProperties_0__h__cVehicleProperties(UnitLayer__u_getVehicleProperties_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_velocityXScaled := jm_getScaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties));
            IF jr_exc # NIL THEN RETURN END;
            l_velocityYScaled := jm_getScaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties));
            IF jr_exc # NIL THEN RETURN END;
            jm_move_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_velocityXScaled # jr_long(0)) OR (l_velocityYScaled # jr_long(0))) THEN
                jm_setMoving_1__hZ__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), TRUE);
                IF jr_exc # NIL THEN RETURN END;
                l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(this.f_allBinaryGameLayerManagerP);
                IF jr_exc # NIL THEN RETURN END;
                l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
                IF jr_exc # NIL THEN RETURN END;
                jm_getAllDXY_5__hOOIIO__cLayerPartialCellPositionsUtil(this.f_layerPartialCellPositionsUtil, l_geographicMapInterface, this.jself, jr_l2i(l_velocityXScaled), jr_l2i(l_velocityYScaled), UnitLayer__s_getPartialpositionlist_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_cellPosition := jcast_GeographicMapCellPosition(jm_getCellPositionWithDrop_1__hO__cDropCellPositionHistory(DropCellPositionHistory__s_getInstance_0__h(), UnitLayer__s_getPartialpositionlist_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_cellPosition = jgetf_NONE__cCellPositionFactory(this.f_cellPositionFactory)) THEN
                    l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
                    IF jr_exc # NIL THEN RETURN END;
                    l_tiledLayerUtil := TiledLayerUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_x := (this.f_x + jr_l2i(l_velocityXScaled));
                    IF jr_exc # NIL THEN RETURN END;
                    l_y := (this.f_y + jr_l2i(l_velocityYScaled));
                    IF jr_exc # NIL THEN RETURN END;
                    l_x := jm_keepOnMapX_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_x, UnitLayer__u_getWidth_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    l_y := jm_keepOnMapY_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_y, UnitLayer__u_getHeight_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    UnitLayer__u_setPosition_3__hIIU(this.jself, l_x, l_y, this.f_z);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_allbinaryLayer := jm_getLayerInterface_1__hO__cDropCellPositionHistory(DropCellPositionHistory__s_getInstance_0__h(), l_cellPosition);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setMovingFromStopped_1__hZ__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), FALSE);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_addBuildingChase_2__hOO__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), l_allbinaryLayer, l_cellPosition);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isMoving_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself)) THEN
                jm_fireEvent_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), UnitLayer__u_getTrackingEvent_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_setMovingFromStopped_1__hZ__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isMovingFromStopped_0__h__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself)) & UnitLayer__u_isVisible_0__h(this.jself)) THEN
                jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), this.f_moveSoundInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N118760;
BEGIN
        jtbrk_N118760 := FALSE; jtcont_N118760 := FALSE; jres_N118760 := NIL;
        jtry_N118760(); jres_N118760 := jr_takeExc();
        IF jres_N118760 # NIL THEN
            jexc_N118760 := jr_excObj(jres_N118760);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N118760) THEN
                l_e := jexc_N118760;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("move"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N118760);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_move_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_allStop_0__p_rV*(), EXTENSIBLE;
  VAR
    l_velocityProperties: Object;
BEGIN
        l_velocityProperties := jm_getVelocityProperties_0__h__cVehicleProperties(UnitLayer__u_getVehicleProperties_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_setint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_allStop_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
    l_viewX: INTEGER;
    l_viewY: INTEGER;
BEGIN
        IF UnitLayer__u_isVisible_0__h(this.jself) THEN
            UnitLayer__super_paint_1__hO(this.jself, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            l_viewPosition := UnitLayer__u_getViewPosition_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_viewX := jm_getX_0__h__cViewPositionBase(l_viewPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_viewY := jm_getY_0__h__cViewPositionBase(l_viewPosition);
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cRotationAnimation(this.f_decalAnimation, l_graphics, l_viewX, l_viewY);
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cAnimation(this.f_rangeAnimation, l_graphics, l_viewX, l_viewY);
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cAnimation(this.f_sensorRangeAnimation, l_graphics, l_viewX, l_viewY);
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_1__hO__cPaintable(this.f_damageFloatersPaintableInterface, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_1__hO__cPaintable(this.f_healthBar, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cCaptionAnimationHelperBase(this.f_captionAnimationHelper, l_graphics, l_viewX, l_viewY);
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cAnimation(this.f_pathAnimation, l_graphics, l_viewX, l_viewY);
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cIndexedAnimation(this.f_resourceAnimation, l_graphics, l_viewX, l_viewY);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_onBuildingEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
  VAR
    l_buildingLayer: Object;
BEGIN
        l_buildingLayer := jcast_BuildingLayer(jm_getRtsLayer_0__h__cRTSLayerEvent(l_event));
        IF jr_exc # NIL THEN RETURN END;
        jm_moveAwayFromBuilding_1__hO__cUnitWaypointBehavior(UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself), l_buildingLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_onBuildingEvent_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_getVehicleProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_vehicleProperties;
    RETURN NIL;
END m_getVehicleProperties_0__p_rO;
PROCEDURE (VAR this: UnitLayerDesc) m_damage_2__pII_rV*(l_damage: INTEGER; l_damageType: INTEGER), EXTENSIBLE;
BEGIN
        UnitLayer__super_damage_2__hII(this.jself, l_damage, l_damageType);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hI__cDamageFloaters(this.f_damageFloaters, l_damage);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_damage > 0) THEN
            jm_damage_1__hI__cHealth(UnitLayer__u_getHealthInterface_0__h(this.jself), l_damage);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_damage_2__pII_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_getDamage_1__pI_rI*(l_damageType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDamage_1__pI_rI;
PROCEDURE (VAR this: UnitLayerDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
  VAR
    l_damage: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setDestroyed"));
        IF jr_exc # NIL THEN RETURN END;
        UnitLayer__super_setDestroyed_1__hZ(this.jself, l_destroyed);
        IF jr_exc # NIL THEN RETURN END;
        IF UnitLayer__u_isDestroyed_0__h(this.jself) THEN
            jm_removeListener_1__hO__cWaypointEventHandler(WaypointEventHandlerFactory__s_getInstance_1__hO(jr_elemObjArray(UnitLayer__u_getGroupInterface_0__h(this.jself), 0)), UnitLayer__u_getUnitWaypointBehavior_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cBuildingEventHandler(BuildingEventHandler__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isAlive_0__h__cHealth(UnitLayer__u_getHealthInterface_0__h(this.jself))) THEN
                l_damage := jm_getMaxHealth_0__h__cHealth(UnitLayer__u_getHealthInterface_0__h(this.jself));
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
PROCEDURE (VAR this: UnitLayerDesc) m_getLoad_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_resourceLoad;
    RETURN 0;
END m_getLoad_0__p_rI;
PROCEDURE (VAR this: UnitLayerDesc) m_clearResourceAnimation_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_resourceAnimation := jcast_IndexedAnimation(jm_getInstance_1__hI__cNullIndexedAnimationFactory(NullIndexedAnimationFactory__s_getFactoryInstance_0__h(), 0));
        IF jr_exc # NIL THEN RETURN END;
END m_clearResourceAnimation_0__p_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_setLoad_1__pI_rV*(l_resource: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_resource > 0) THEN
            this.f_resourceAnimation := this.f_initResourceAnimation;
        ELSE
            UnitLayer__u_clearResourceAnimation_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_resourceLoad := l_resource;
END m_setLoad_1__pI_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_addLoad_1__pI_rV*(l_resource: INTEGER), EXTENSIBLE;
BEGIN
        this.f_resourceLoad := (this.f_resourceLoad + l_resource);
        IF jr_exc # NIL THEN RETURN END;
END m_addLoad_1__pI_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_handleCost_1__pO_rV*(l_ownerLayer: Object), EXTENSIBLE;
BEGIN
        IF (UnitLayer__u_getLoad_0__h(this.jself) > 0) THEN
            jm_setValue_1__hI__cCapitalEvent(this.f_CAPITAL_EVENT, UnitLayer__u_getLoad_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cCapitalEventHandler(CapitalEventHandlerFactory__s_getInstance_1__hU(jr_elemObjArray(jm_getGroupInterface_0__h__cPathFindingLayerInterface(l_ownerLayer), 0)), this.f_CAPITAL_EVENT);
            IF jr_exc # NIL THEN RETURN END;
            UnitLayer__u_setLoad_1__hI(this.jself, 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_handleCost_1__pO_rV;
PROCEDURE (VAR this: UnitLayerDesc) m_createHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_rtsLayerHudPaintable: Object;
BEGIN
        l_rtsLayerHudPaintable := RTSLayerHudPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setBasicColorP_1__hO__cRTSLayerHudPaintable(l_rtsLayerHudPaintable, jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_allBinaryGameLayerManagerP));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setRtsLayer_1__hO__cRTSLayerHudPaintable(l_rtsLayerHudPaintable, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rtsLayerHudPaintable;
    RETURN NIL;
END m_createHudPaintable_0__p_rO;
PROCEDURE (VAR this: UnitLayerDesc) m_getHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_rtsLayerHudPaintable: Object;
BEGIN
        l_rtsLayerHudPaintable := RTSLayerHudPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rtsLayerHudPaintable;
    RETURN NIL;
END m_getHudPaintable_0__p_rO;
PROCEDURE (VAR this: UnitLayerDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 1;
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE UnitLayer__s_getStaticType_0__p*(): INTEGER;
BEGIN
    UnitLayer__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 1;
    RETURN 0;
END UnitLayer__s_getStaticType_0__p;
PROCEDURE (VAR this: UnitLayerDesc) m_getUnitWaypointBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_UnitWaypointBehavior(UnitLayer__u_getWaypointBehavior_0__h(this.jself));
    RETURN NIL;
END m_getUnitWaypointBehavior_0__p_rO;
PROCEDURE (VAR this: UnitLayerDesc) m_getTrackingEvent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_trackingEvent;
    RETURN NIL;
END m_getTrackingEvent_0__p_rO;
PROCEDURE (VAR this: UnitLayerDesc) m_getCaptionAnimationHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_captionAnimationHelper;
    RETURN NIL;
END m_getCaptionAnimationHelper_0__p_rO;
PROCEDURE (VAR this: UnitLayerDesc) m_isSelfUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSelfUpgradeable_0__p_rZ;
PROCEDURE (VAR this: UnitLayerDesc) m_getMaxResourceLoad_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxResourceLoad;
    RETURN 0;
END m_getMaxResourceLoad_0__p_rI;
PROCEDURE UnitLayer__s_getPartialpositionlist_0__p*(): Object;
BEGIN
    UnitLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UnitLayer__sget_partialPositionList();
    RETURN NIL;
END UnitLayer__s_getPartialpositionlist_0__p;

