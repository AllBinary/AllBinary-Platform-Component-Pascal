(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass UnitRTSFormInput extends RTSFormInput*)
TYPE
  UnitRTSFormInput* = POINTER TO UnitRTSFormInputDesc;
  UnitRTSFormInputDesc* = EXTENSIBLE RECORD (RTSFormInputDesc)
    f_noMoneyGameNotificationEvent*: Object;
    f_newUnitGameNotificationEvent*: Object;
  END;
VAR
  UnitRTSFormInput__sinit: BOOLEAN;
  UnitRTSFormInput__sv_DECAL_ID*: Object;
PROCEDURE UnitRTSFormInput__sget_DECAL_ID*(): Object; BEGIN UnitRTSFormInput__clinit(); RETURN UnitRTSFormInput__sv_DECAL_ID END UnitRTSFormInput__sget_DECAL_ID;
PROCEDURE UnitRTSFormInput__sset_DECAL_ID*(v: Object): Object; BEGIN UnitRTSFormInput__clinit(); UnitRTSFormInput__sv_DECAL_ID := v; RETURN v END UnitRTSFormInput__sset_DECAL_ID;
PROCEDURE UnitRTSFormInput__clinit*();
BEGIN
    IF UnitRTSFormInput__sinit THEN RETURN END;
    UnitRTSFormInput__sinit := TRUE;
    RTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UnitRTSFormInput__sv_DECAL_ID := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 23);
    IF jr_exc # NIL THEN RETURN END;
END UnitRTSFormInput__clinit;
PROCEDURE UnitRTSFormInput__initFields*(this: UnitRTSFormInput);
BEGIN
END UnitRTSFormInput__initFields;
PROCEDURE UnitRTSFormInput__init_1__pAO*(this: UnitRTSFormInput; l_groupInterface: JObjArray);
  VAR
    l_smallIntegerSingletonFactory: Object;
    l_basicColorFactory: Object;
BEGIN
        RTSFormInput__init_1__hAO(this, l_groupInterface);
        IF jr_exc # NIL THEN RETURN END;
        UnitRTSFormInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_noMoneyGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_NO_MONEY__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_WHITE__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_newUnitGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_NEW_UNIT__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_WHITE__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hOO__cABHashtable(UnitRTSFormInput__u_getHashtable_0__h(this), WorkWaypoint__sget_ID(), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 50));
        IF jr_exc # NIL THEN RETURN END;
END UnitRTSFormInput__init_1__pAO;
PROCEDURE UnitRTSFormInput__new_1__pAO*(l_groupInterface: JObjArray): Object;
  VAR this: UnitRTSFormInput;
BEGIN
    UnitRTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitRTSFormInput__init_1__pAO(this, l_groupInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitRTSFormInput__new_1__pAO;
PROCEDURE (VAR this: UnitRTSFormInputDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        UnitRTSFormInput__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_noMoneyGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_newUnitGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: UnitRTSFormInputDesc) m_processGameSpecific_5__pOOOOI_rV*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_item: Object; l_itemIndex: INTEGER), EXTENSIBLE;
  VAR
    l_associatedRtsLayer2: Object;
    l_geographicMapCellPositionArea: Object;
    l_geographicMapCellPosition: Object;
    l_selectedCellPoint: Object;
    l_positionedLayer: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_cellPoint: Object;
    l_rtsLayer: Object;
BEGIN
        UnitRTSFormInput__super_process_1__hO(this.jself, l_layerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_associatedRtsLayer2 := jcast_RTSLayer(l_associatedRtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCellPositionArea := jgetf_geographicMapCellPositionAreaBase__cRTSLayer(l_associatedRtsLayer2);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCellPosition := jm_getNextSurroundingGeographicMapCellPosition_0__h__cGeographicMapCellPositionAreaBase(l_geographicMapCellPositionArea);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hOO__cABHashtable(UnitRTSFormInput__u_getHashtable_0__h(this.jself), Layer__sget_ID(), l_associatedRtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hOO__cABHashtable(UnitRTSFormInput__u_getHashtable_0__h(this.jself), UnitRTSFormInput__sget_DECAL_ID(), jm_getDecalBasicColor_0__h__cAdvancedRTSPlayerLayerInterface((jcast_AdvancedRTSPlayerLayerInterface(l_rtsPlayerLayerInterface))));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex] = CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex] := UnitRTSFormInput__u_getInstance_3__hOOO(this.jself, l_layerManager, l_item, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_selectedCellPoint := jm_getPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_positionedLayer := jcast_RTSLayer(this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex]);
            IF jr_exc # NIL THEN RETURN END;
            jm_setPosition_3__hIII__cRTSLayer(l_positionedLayer, jm_getX_0__h__cGPoint(l_selectedCellPoint), jm_getY_0__h__cGPoint(l_selectedCellPoint), jm_getZP_0__h__cRTSLayer(l_positionedLayer));
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(jgetf_allBinaryGameLayerManagerP__cRTSLayer(l_positionedLayer));
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cGeographicMapCellPositionAreaBase(jgetf_geographicMapCellPositionAreaBase__cRTSLayer(l_positionedLayer), l_geographicMapInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_cellPoint := jm_getMidPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_rtsLayer := jcast_RTSLayer(this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex]);
        IF jr_exc # NIL THEN RETURN END;
        jm_setPosition_3__hIII__cRTSLayer(l_rtsLayer, (jm_getX_0__h__cGPoint(l_cellPoint) - jm_getHalfWidth_0__h__cRTSLayer(l_rtsLayer)), (jm_getY_0__h__cGPoint(l_cellPoint) - jm_getHalfHeight_0__h__cRTSLayer(l_rtsLayer)), jm_getZP_0__h__cRTSLayer(l_rtsLayer));
        IF jr_exc # NIL THEN RETURN END;
        UnitRTSFormInput__u_attemptBuild_5__hOOOOI(this.jself, l_associatedRtsLayer2, l_rtsPlayerLayerInterface, l_layerManager, jcast_RTSLayer(l_rtsLayer), l_itemIndex);
        IF jr_exc # NIL THEN RETURN END;
END m_processGameSpecific_5__pOOOOI_rV;
PROCEDURE (VAR this: UnitRTSFormInputDesc) m_attemptBuild_5__pOOOOI_rV*(l_associatedRtsLayer_j1: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_layerInterface: Object; l_itemIndex: INTEGER), EXTENSIBLE;
  VAR
    l_cost: INTEGER;
    l_capital: Object;
    l_stringBuffer: Object;
    l_advancedRTSPlayerLayerInterface: Object;
    l_advancedPlayerOwnedRTSLayers: Object;
BEGIN
        l_cost := jm_getCost_0__h__cRTSLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_capital := jm_getCapital_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Trying to Build: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cRTSLayer(l_layerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" for: $"));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_cost);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" with "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getTotalMoney_0__h__cCapital(l_capital));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("attemptBuild"));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_cost <= jm_getTotalMoney_0__h__cCapital(l_capital)) THEN
            jm_construct_1__hO__cRTSLayer(l_layerInterface, l_rtsPlayerLayerInterface);
            IF jr_exc # NIL THEN RETURN END;
            this.f_newUnconstructedRTSLayerInterfaceArray.a[l_itemIndex] := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, BuildingSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_removeMoney_1__hI__cCapital(l_capital, l_cost);
            IF jr_exc # NIL THEN RETURN END;
            jm_set_2__hOO__cAssignWaypointsUtil(AssignWaypointsUtil__s_getInstance_0__h(), jcast_UnitLayer(l_layerInterface), jcast_AdvancedRTSGameLayer(l_associatedRtsLayer_j1));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendAt_2__hOI__cAllBinaryLayerManager(l_layerManager, l_layerInterface, PlayersSingletonFactory__sget_total());
            IF jr_exc # NIL THEN RETURN END;
            l_advancedRTSPlayerLayerInterface := jcast_AdvancedRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_advancedPlayerOwnedRTSLayers := jm_getAdvancedPlayerOwnedRTSLayers_0__h__cAdvancedRTSPlayerLayerInterface(l_advancedRTSPlayerLayerInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_addUnit_1__hO__cAdvancedPlayerOwnedRTSLayers(l_advancedPlayerOwnedRTSLayers, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_newUnitGameNotificationEvent);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_add_1__hO__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface)) THEN
                jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_noMoneyGameNotificationEvent);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_attemptBuild_5__pOOOOI_rV;

