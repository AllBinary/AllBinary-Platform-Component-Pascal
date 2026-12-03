(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayer extends MultiPlayerGameLayer implements TickableInterface GameInputInterface GameKeyEventSourceInterface RTSInterface PathFindingLayerInterface*)
TYPE
  RTSLayer* = POINTER TO RTSLayerDesc;
  RTSLayerDesc* = EXTENSIBLE RECORD (MultiPlayerGameLayerDesc)
    f_debug*: BOOLEAN;
    f_showMoreCaptionStates*: BOOLEAN;
    f_inputProcessorArray*: JObjArray;
    f_rtsLayer2LogHelper*: Object;
    f_waypointLogHelperP*: Object;
    f_waypoint2LogHelperP*: Object;
    f_waypointRunnableLogHelperP*: Object;
    f_rtsFormInput*: Object;
    f_verticleBuildAnimationInterface*: Object;
    f_rangeAnimation*: Object;
    f_initRangeAnimation*: Object;
    f_sensorRangeAnimation*: Object;
    f_initSensorRangeAnimation*: Object;
    f_baseAnimationInterface*: Object;
    f_buildFrameTimeHelper*: Object;
    f_buildAnimationInterface*: Object;
    f_animationInterface*: Object;
    f_initAnimationInterface*: Object;
    f_indexedButShouldBeRotationAnimationInterface*: Object;
    f_emptyAnimationInterface*: Object;
    f_destroyAnimationInterface*: Object;
    f_fireTimeHelper*: Object;
    f_rootName*: Object;
    f_hashtable*: Object;
    f_BUILD_VALUE*: INTEGER;
    f_geographicMapCellPositionAreaBase*: Object;
    f_healthInterface*: Object;
    f_level*: INTEGER;
    f_maxLevel*: INTEGER;
    f_hackVerticleBuild*: INTEGER;
    f_slightAngle*: INTEGER;
    f_percentCompleteP*: INTEGER;
    f_destroyed*: BOOLEAN;
    f_selected*: BOOLEAN;
    f_rtsLayerUtil*: Object;
    f_layerDistanceUtil*: Object;
  END;
VAR
  RTSLayer__sinit: BOOLEAN;
  RTSLayer__sv_id*: INTEGER;
  RTSLayer__sv_MAIN_INDEX*: INTEGER;
  RTSLayer__sv_SECONDARY_INDEX*: INTEGER;
PROCEDURE RTSLayer__sget_id*(): INTEGER; BEGIN RTSLayer__clinit(); RETURN RTSLayer__sv_id END RTSLayer__sget_id;
PROCEDURE RTSLayer__sset_id*(v: INTEGER): INTEGER; BEGIN RTSLayer__clinit(); RTSLayer__sv_id := v; RETURN v END RTSLayer__sset_id;
PROCEDURE RTSLayer__sget_MAIN_INDEX*(): INTEGER; BEGIN RTSLayer__clinit(); RETURN RTSLayer__sv_MAIN_INDEX END RTSLayer__sget_MAIN_INDEX;
PROCEDURE RTSLayer__sset_MAIN_INDEX*(v: INTEGER): INTEGER; BEGIN RTSLayer__clinit(); RTSLayer__sv_MAIN_INDEX := v; RETURN v END RTSLayer__sset_MAIN_INDEX;
PROCEDURE RTSLayer__sget_SECONDARY_INDEX*(): INTEGER; BEGIN RTSLayer__clinit(); RETURN RTSLayer__sv_SECONDARY_INDEX END RTSLayer__sget_SECONDARY_INDEX;
PROCEDURE RTSLayer__sset_SECONDARY_INDEX*(v: INTEGER): INTEGER; BEGIN RTSLayer__clinit(); RTSLayer__sv_SECONDARY_INDEX := v; RETURN v END RTSLayer__sset_SECONDARY_INDEX;
PROCEDURE RTSLayer__clinit*();
BEGIN
    IF RTSLayer__sinit THEN RETURN END;
    RTSLayer__sinit := TRUE;
    MultiPlayerGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RTSLayer__sv_id := 0;
    RTSLayer__sv_MAIN_INDEX := 0;
    RTSLayer__sv_SECONDARY_INDEX := 1;
END RTSLayer__clinit;
PROCEDURE RTSLayer__initFields*(this: RTSLayer);
BEGIN
    this.f_debug := TRUE;
    this.f_showMoreCaptionStates := this.f_debug;
    this.f_inputProcessorArray := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_rtsLayer2LogHelper := RTSLayer2LogHelper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_waypointLogHelperP := WaypointLogHelper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_waypoint2LogHelperP := Waypoint2LogHelper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_waypointRunnableLogHelperP := WaypointRunnableLogHelper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_buildFrameTimeHelper := TimeDelayHelper__new_1__hI(50);
    IF jr_exc # NIL THEN RETURN END;
    this.f_fireTimeHelper := TimeDelayHelper__new_1__hI(700);
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_BUILD_VALUE := 63;
    this.f_healthInterface := Health__sget_NULL_HEALTH();
    IF jr_exc # NIL THEN RETURN END;
    this.f_level := 1;
    this.f_maxLevel := 1;
    this.f_hackVerticleBuild := this.f_BUILD_VALUE;
    this.f_slightAngle := 0;
    this.f_destroyed := FALSE;
    this.f_selected := FALSE;
    this.f_rtsLayerUtil := RTSLayerUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layerDistanceUtil := LayerDistanceUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayer__initFields;
PROCEDURE RTSLayer__s_createSimulatedInstance_1__pO*(l_remoteInfo: Object): Object;
  VAR
    l_nullAnimationInterfaceFactoryInterface: Object;
    l_nullIndexedAnimationInterfaceFactoryInterface: Object;
BEGIN
    RTSLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_nullAnimationInterfaceFactoryInterface := NullAnimationFactory__s_getFactoryInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nullIndexedAnimationInterfaceFactoryInterface := NullIndexedAnimationFactory__s_getFactoryInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RTSLayer__new_16__hOAOTTOOOOOOOOOIIO(RemoteInfo__sget_REMOTE_INFO(), jgetf_NULL_GROUP_ARRAY__cGroupFactory(GroupFactory__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Health__sget_NULL_HEALTH(), NullRTSFormInputFactory__s_getInstance_0__h(), l_nullAnimationInterfaceFactoryInterface, l_nullIndexedAnimationInterfaceFactoryInterface, l_nullAnimationInterfaceFactoryInterface, l_nullAnimationInterfaceFactoryInterface, l_nullIndexedAnimationInterfaceFactoryInterface, NullIndexedAnimationFactory__s_getFactoryInstance_0__h(), RectangleFactory__sget_SINGLETON(), 0, 0, TileLayerPositionIntoViewPosition__new_0__h());
    RETURN NIL;
END RTSLayer__s_createSimulatedInstance_1__pO;
PROCEDURE RTSLayer__init_16__pOAOTTOOOOOOOOOIIO*(this: RTSLayer; l_remoteInfo: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_healthInterface: Object; l_rtsFormInput: Object; l_animationInterfaceFactoryInterface: Object; l_emptyAnimationInterfaceFactoryInterface: Object; l_baseAnimationInterfaceFactoryInterface: Object; l_buildAnimationInterfaceFactoryInterface: Object; l_verticleBuildAnimationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER; l_viewPosition: Object);
  VAR
    l_animation: Object;
BEGIN
        MultiPlayerGameLayer__init_5__hOAOTOO(this, l_remoteInfo, l_groupInterface, l_name, l_rectangle, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        RTSLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        RTSLayer__u_initInputProcessors_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rootName := l_rootName;
        this.f_healthInterface := l_healthInterface;
        this.f_rtsFormInput := l_rtsFormInput;
        RTSLayer__u_setPosition_3__hIIU(this, l_x, l_y, this.f_z);
        IF jr_exc # NIL THEN RETURN END;
        this.f_verticleBuildAnimationInterface := jcast_IndexedAnimation(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(l_verticleBuildAnimationInterfaceFactoryInterface, 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_buildAnimationInterface := jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(l_buildAnimationInterfaceFactoryInterface, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_baseAnimationInterface := jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(l_baseAnimationInterfaceFactoryInterface, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_emptyAnimationInterface := jcast_IndexedAnimation(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(l_emptyAnimationInterfaceFactoryInterface, 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_indexedButShouldBeRotationAnimationInterface := jcast_IndexedAnimation(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(l_animationInterfaceFactoryInterface, 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_initAnimationInterface := this.f_indexedButShouldBeRotationAnimationInterface;
        this.f_destroyAnimationInterface := jcast_IndexedAnimation(jm_getInstanceAnimation_1__hO__cProceduralAnimationInterfaceFactoryInterface(l_proceduralAnimationInterfaceFactoryInterface, this.f_indexedButShouldBeRotationAnimationInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rangeAnimation := l_animation;
        this.f_initRangeAnimation := l_animation;
        this.f_sensorRangeAnimation := l_animation;
        this.f_initSensorRangeAnimation := l_animation;
        this.f_animationInterface := this.f_initAnimationInterface;
        this.f_geographicMapCellPositionAreaBase := GeographicMapCellPositionArea__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
END RTSLayer__init_16__pOAOTTOOOOOOOOOIIO;
PROCEDURE RTSLayer__new_16__pOAOTTOOOOOOOOOIIO*(l_remoteInfo: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_healthInterface: Object; l_rtsFormInput: Object; l_animationInterfaceFactoryInterface: Object; l_emptyAnimationInterfaceFactoryInterface: Object; l_baseAnimationInterfaceFactoryInterface: Object; l_buildAnimationInterfaceFactoryInterface: Object; l_verticleBuildAnimationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER; l_viewPosition: Object): Object;
  VAR this: RTSLayer;
BEGIN
    RTSLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayer__init_16__pOAOTTOOOOOOOOOIIO(this, l_remoteInfo, l_groupInterface, l_rootName, l_name, l_healthInterface, l_rtsFormInput, l_animationInterfaceFactoryInterface, l_emptyAnimationInterfaceFactoryInterface, l_baseAnimationInterfaceFactoryInterface, l_buildAnimationInterfaceFactoryInterface, l_verticleBuildAnimationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayer__new_16__pOAOTTOOOOOOOOOIIO;
PROCEDURE (VAR this: RTSLayerDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_tiledLayer: Object;
    l_viewPosition2: Object;
BEGIN
        RTSLayer__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(this.f_allBinaryGameLayerManagerP);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_viewPosition2 := jcast_TileLayerPositionIntoViewPosition(RTSLayer__u_getViewPosition_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setTiledLayer_1__hO__cTileLayerPositionIntoViewPosition(l_viewPosition2, l_tiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        RTSLayer__u_updateWaypointBehavior_1__hO(this.jself, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_updateWaypointBehavior_1__pO_rV*(l_geographicMapInterface: Object), EXTENSIBLE;
BEGIN
        jm_update_1__hO__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_updateWaypointBehavior_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_construct_1__pO_rV*(l_rtsPlayerLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_addListener_1__hO__cViewPositionEventHandler(ViewPositionEventHandler__s_getInstance_0__h(), jcast_AllBinaryLayer(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := this.f_buildAnimationInterface;
        this.f_hackVerticleBuild := 0;
END m_construct_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_select_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_rangeAnimation := this.f_initRangeAnimation;
        this.f_sensorRangeAnimation := this.f_initSensorRangeAnimation;
        RTSLayer__u_setSelected_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_select_0__p_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_deselect_0__p_rV*(), EXTENSIBLE;
  VAR
    l_animation: Object;
BEGIN
        l_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rangeAnimation := l_animation;
        this.f_sensorRangeAnimation := l_animation;
        RTSLayer__u_setSelected_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_deselect_0__p_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_setSelected_1__pZ_rV*(l_selected: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_selected := l_selected;
END m_setSelected_1__pZ_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_isSelected_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_selected;
    RETURN FALSE;
END m_isSelected_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_getPercentComplete_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_percentCompleteP;
    RETURN 0;
END m_getPercentComplete_0__p_rI;
PROCEDURE (VAR this: RTSLayerDesc) m_getScrollSelectionForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ScrollSelectionForm__s_getNullScrollSelectionForm_0__h();
    RETURN NIL;
END m_getScrollSelectionForm_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
        GameInputProcessorUtil__s_init_1__hAO(this.f_inputProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_processBuiltTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        this.f_animationInterface := this.f_indexedButShouldBeRotationAnimationInterface;
END m_processBuiltTick_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N91191: Object;
    jexc_N91191: Object;
    jtbrk_N91191: BOOLEAN;
    jtcont_N91191: BOOLEAN;
  PROCEDURE jtry_N91191();
  BEGIN
            IF RTSLayer__u_isCompleted_0__h(this.jself) THEN
                RTSLayer__u_processBuiltTick_1__hO(this.jself, l_allBinaryLayerManager);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                RTSLayer__u_build_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N91191;
BEGIN
        jtbrk_N91191 := FALSE; jtcont_N91191 := FALSE; jres_N91191 := NIL;
        jtry_N91191(); jres_N91191 := jr_takeExc();
        IF jres_N91191 # NIL THEN
            jexc_N91191 := jr_excObj(jres_N91191);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N91191) THEN
                l_e := jexc_N91191;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processTick"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N91191);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_reload_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_reload_0__p_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_onMovement_1__pO_rV*(l_trackingEvent: Object), EXTENSIBLE;
BEGIN
END m_onMovement_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_onMovementFound_1__pO_rV*(l_trackingEvent: Object), EXTENSIBLE;
BEGIN
END m_onMovementFound_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
    l_viewX: INTEGER;
    l_viewY: INTEGER;
BEGIN
        RTSLayer__super_paintFirst_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_viewPosition := RTSLayer__u_getViewPosition_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_viewX := jm_getX_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_viewY := jm_getY_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cAnimation(RTSLayer__u_getAnimationInterface_0__h(this.jself), l_graphics, l_viewX, l_viewY);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_damage_2__pII_rV*(l_damage: INTEGER; l_damageType: INTEGER), EXTENSIBLE;
BEGIN
END m_damage_2__pII_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN RTSLayer__sget_id();
    RETURN 0;
END m_getSourceId_0__p_rI;
PROCEDURE (VAR this: RTSLayerDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_downgrade_1__hO__cRTSLayerUtil(this.f_rtsLayerUtil, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_upgrade_1__hO__cRTSLayerUtil(this.f_rtsLayerUtil, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_isCompleted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_hackVerticleBuild < this.f_BUILD_VALUE) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isCompleted_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_build_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_buildFrameTimeHelper) THEN
            this.f_animationInterface := this.f_buildAnimationInterface;
            jm_nextFrame_0__h__cIndexedAnimation(this.f_verticleBuildAnimationInterface);
            IF jr_exc # NIL THEN RETURN END;
            this.f_hackVerticleBuild := this.f_hackVerticleBuild + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_percentCompleteP := jr_idiv((100 * this.f_hackVerticleBuild), this.f_BUILD_VALUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_updateInfo_0__h__cSelectionHudPaintable(RTSLayer__u_getHudPaintable_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_build_0__p_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_isSelfUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isSelfUpgradeable_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_getCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getCost_1__hO__cRTSLayerUtil(this.f_rtsLayerUtil, this.jself);
    RETURN 0;
END m_getCost_0__p_rI;
PROCEDURE (VAR this: RTSLayerDesc) m_getDowngradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getDowngradeCost_1__hO__cRTSLayerUtil(this.f_rtsLayerUtil, this.jself);
    RETURN 0;
END m_getDowngradeCost_0__p_rI;
PROCEDURE (VAR this: RTSLayerDesc) m_getUpgradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getUpgradeCost_1__hO__cRTSLayerUtil(this.f_rtsLayerUtil, this.jself);
    RETURN 0;
END m_getUpgradeCost_0__p_rI;
PROCEDURE (VAR this: RTSLayerDesc) m_isUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (RTSLayer__u_getLevel_0__h(this.jself) < RTSLayer__u_getMaxLevel_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isUpgradeable_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_isDowngradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (RTSLayer__u_getLevel_0__h(this.jself) > 1) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDowngradeable_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: RTSLayerDesc) m_setLevel_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
        this.f_level := l_level;
END m_setLevel_1__pI_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_getVerticleBuildAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_verticleBuildAnimationInterface;
    RETURN NIL;
END m_getVerticleBuildAnimationInterface_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterface;
    RETURN NIL;
END m_getAnimationInterface_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_setAnimationInterface_1__pO_rV*(l_animationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_animationInterface := l_animationInterface;
END m_setAnimationInterface_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_setTarget_1__pO_rV*(l_targetGameLayer: Object), EXTENSIBLE;
  VAR
    l_anotherTargetDistance: INTEGER;
    l_waypointBehaviorBase: Object;
BEGIN
        l_anotherTargetDistance := jm_getDistance_2__hOO__cLayerDistanceUtil(this.f_layerDistanceUtil, jcast_AllBinaryLayer(this.jself), jcast_AllBinaryLayer(l_targetGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        l_waypointBehaviorBase := RTSLayer__u_getWaypointBehavior_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setTargetWithDistance_2__hOI__cWaypointBehaviorBase(l_waypointBehaviorBase, jcast_PathFindingLayerInterface(l_targetGameLayer), l_anotherTargetDistance);
        IF jr_exc # NIL THEN RETURN END;
END m_setTarget_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_createHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createHudPaintable_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getHudPaintable_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getMaxLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxLevel;
    RETURN 0;
END m_getMaxLevel_0__p_rI;
PROCEDURE (VAR this: RTSLayerDesc) m_setMaxLevel_1__pI_rV*(l_maxLevel: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxLevel := l_maxLevel;
END m_setMaxLevel_1__pI_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_getHealthInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_healthInterface;
    RETURN NIL;
END m_getHealthInterface_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_setHealthInterface_1__pO_rV*(l_healthInterface: Object), EXTENSIBLE;
BEGIN
        this.f_healthInterface := l_healthInterface;
END m_setHealthInterface_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_getRTSFormInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rtsFormInput;
    RETURN NIL;
END m_getRTSFormInput_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_isDestroyed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_destroyed;
    RETURN FALSE;
END m_isDestroyed_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_destroyed := l_destroyed;
        IF RTSLayer__u_isDestroyed_0__h(this.jself) THEN
            jm_add_1__hO__cBasicLayerProcessor(DestroyedLayerProcessor__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cViewPositionEventHandler(ViewPositionEventHandler__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDestroyed_1__pZ_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_getEndGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(this.f_geographicMapCellPositionAreaBase);
    RETURN NIL;
END m_getEndGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getGeographicMapCellPositionArea_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_geographicMapCellPositionAreaBase;
    RETURN NIL;
END m_getGeographicMapCellPositionArea_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_shouldHandleStartSameAsEnd_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_shouldHandleStartSameAsEnd_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_handleCost_1__pO_rV*(l_ownerLayer: Object), EXTENSIBLE;
BEGIN
END m_handleCost_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_getWaypointBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getWaypointBehavior_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getParentLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getParentLayer_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getRTSLayer2LogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rtsLayer2LogHelper;
    RETURN NIL;
END m_getRTSLayer2LogHelper_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getWaypointLogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypointLogHelperP;
    RETURN NIL;
END m_getWaypointLogHelper_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getWaypoint2LogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypoint2LogHelperP;
    RETURN NIL;
END m_getWaypoint2LogHelper_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getWaypointRunnableLogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypointRunnableLogHelperP;
    RETURN NIL;
END m_getWaypointRunnableLogHelper_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_shouldAddWaypointFromBuilding_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_shouldAddWaypointFromBuilding_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_getCaptionAnimationHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCaptionAnimationHelper_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_isShowMoreCaptionStates_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_showMoreCaptionStates;
    RETURN FALSE;
END m_isShowMoreCaptionStates_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_init_2__pOO_rV*(l_geographicMapCellHistory: Object; l_geographicMapCellPositionBasicArrayList: Object), EXTENSIBLE;
BEGIN
END m_init_2__pOO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_getCurrentGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCurrentGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getTopLeftGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getTopLeftGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_getMoveOutOfBuildAreaPath_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMoveOutOfBuildAreaPath_1__pO_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_setClosestGeographicMapCellHistory_1__pO_rV*(l_pathsList: Object), EXTENSIBLE;
BEGIN
END m_setClosestGeographicMapCellHistory_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_teleportTo_1__pO_rV*(l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
END m_teleportTo_1__pO_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_setLoad_1__pI_rV*(l_resource: INTEGER), EXTENSIBLE;
BEGIN
END m_setLoad_1__pI_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_getSurroundingGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getSurroundingGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_trackTo_1__pT_rV*(l_reason: Object), EXTENSIBLE;
BEGIN
END m_trackTo_1__pT_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_trackToDXY_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
END m_trackToDXY_2__pII_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_isWaypointListEmptyOrOnlyTargets_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isWaypointListEmptyOrOnlyTargets_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_getTrackingEvent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getTrackingEvent_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_buildingChase_2__pOO_rZ*(l_allbinaryLayer: Object; l_cellPosition: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_buildingChase_2__pOO_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_allStop_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_allStop_0__p_rV;
PROCEDURE RTSLayer__s_getMinStaticType_0__p*(): INTEGER;
BEGIN
    RTSLayer__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 1;
    RETURN 0;
END RTSLayer__s_getMinStaticType_0__p;
PROCEDURE RTSLayer__s_getMaxStaticType_0__p*(): INTEGER;
BEGIN
    RTSLayer__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 4;
    RETURN 0;
END RTSLayer__s_getMaxStaticType_0__p;
PROCEDURE RTSLayer__s_isRTSLayer_1__pO*(l_layerInterface: Object): BOOLEAN;
BEGIN
    RTSLayer__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((jm_getType_0__h__cAllBinaryLayer(l_layerInterface) >= RTSLayer__s_getMinStaticType_0__h()) & (jm_getType_0__h__cAllBinaryLayer(l_layerInterface) <= RTSLayer__s_getMaxStaticType_0__h())) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END RTSLayer__s_isRTSLayer_1__pO;
PROCEDURE (VAR this: RTSLayerDesc) m_implmentsTickableInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_implmentsTickableInterface_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_implmentsGameInputInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_implmentsGameInputInterface_0__p_rZ;
PROCEDURE (VAR this: RTSLayerDesc) m_getRootName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rootName;
    RETURN NIL;
END m_getRootName_0__p_rT;
PROCEDURE (VAR this: RTSLayerDesc) m_getRotationAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_RotationAnimation(this.f_indexedButShouldBeRotationAnimationInterface);
    RETURN NIL;
END m_getRotationAnimationInterface_0__p_rO;
PROCEDURE (VAR this: RTSLayerDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cRotationAnimation(RTSLayer__u_getRotationAnimationInterface_0__h(this.jself), l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: RTSLayerDesc) m_setRotationAnimationInterface_1__pO_rV*(l_rotationAnimationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_indexedButShouldBeRotationAnimationInterface := l_rotationAnimationInterface;
END m_setRotationAnimationInterface_1__pO_rV;

