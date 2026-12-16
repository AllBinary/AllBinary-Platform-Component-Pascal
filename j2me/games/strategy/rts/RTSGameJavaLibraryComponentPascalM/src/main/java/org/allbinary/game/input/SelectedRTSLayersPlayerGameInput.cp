(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass SelectedRTSLayersPlayerGameInput extends PlayerGameInput*)
TYPE
  SelectedRTSLayersPlayerGameInput* = POINTER TO SelectedRTSLayersPlayerGameInputDesc;
  SelectedRTSLayersPlayerGameInputDesc* = EXTENSIBLE RECORD (PlayerGameInputDesc)
    f_inputProcessorArray*: JObjArray;
    f_list*: Object;
    f_isSingleKeyProcessing*: BOOLEAN;
    f_selectedRTSLayersList*: Object;
    f_preSelectedRTSLayersList*: Object;
    f_paintSelectedRTSLayersList*: Object;
    f_rtsPlayerLayerInterface*: Object;
    f_selectRTSLayerVisitorInterface*: Object;
    f_upgradeGameNotificationEvent*: Object;
    f_noMoneyGameNotificationEvent*: Object;
    f_downgradeGameNotificationEvent*: Object;
  END;
VAR
  SelectedRTSLayersPlayerGameInput__sinit: BOOLEAN;
PROCEDURE SelectedRTSLayersPlayerGameInput__clinit*();
BEGIN
    IF SelectedRTSLayersPlayerGameInput__sinit THEN RETURN END;
    SelectedRTSLayersPlayerGameInput__sinit := TRUE;
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectedRTSLayersPlayerGameInput__clinit;
PROCEDURE SelectedRTSLayersPlayerGameInput__initFields*(this: SelectedRTSLayersPlayerGameInput);
BEGIN
    this.f_inputProcessorArray := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_isSingleKeyProcessing := (jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SINGLE_KEY_REPEAT_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h())) OR jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SINGLE_KEY_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
    this.f_selectedRTSLayersList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_preSelectedRTSLayersList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintSelectedRTSLayersList := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END SelectedRTSLayersPlayerGameInput__initFields;
PROCEDURE SelectedRTSLayersPlayerGameInput__init_5__pOOOIO*(this: SelectedRTSLayersPlayerGameInput; l_towerInfoPaintable: Object; l_rtsPlayerLayerInterface: Object; l_list: Object; l_playerInputId: INTEGER; l_selectRTSLayerVisitorFactoryInterface: Object);
  VAR
    l_smallIntegerSingletonFactory: Object;
    l_basicColorFactory: Object;
BEGIN
        PlayerGameInput__init_3__hOOI(this, l_list, BasicArrayListD__new_0__h(), l_playerInputId);
        IF jr_exc # NIL THEN RETURN END;
        SelectedRTSLayersPlayerGameInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        SelectedRTSLayersPlayerGameInput__u_initInputProcessors_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rtsPlayerLayerInterface := l_rtsPlayerLayerInterface;
        this.f_list := l_list;
        this.f_selectRTSLayerVisitorInterface := jm_create_1__hO__cSelectRTSLayerVisitorFactoryInterface(l_selectRTSLayerVisitorFactoryInterface, this);
        IF jr_exc # NIL THEN RETURN END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_upgradeGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_UPGRADE__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_noMoneyGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_NO_MONEY__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_downgradeGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_DOWNGRADE__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END SelectedRTSLayersPlayerGameInput__init_5__pOOOIO;
PROCEDURE SelectedRTSLayersPlayerGameInput__new_5__pOOOIO*(l_towerInfoPaintable: Object; l_rtsPlayerLayerInterface: Object; l_list: Object; l_playerInputId: INTEGER; l_selectRTSLayerVisitorFactoryInterface: Object): Object;
  VAR this: SelectedRTSLayersPlayerGameInput;
BEGIN
    SelectedRTSLayersPlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectedRTSLayersPlayerGameInput__init_5__pOOOIO(this, l_towerInfoPaintable, l_rtsPlayerLayerInterface, l_list, l_playerInputId, l_selectRTSLayerVisitorFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectedRTSLayersPlayerGameInput__new_5__pOOOIO;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_upgradeGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_noMoneyGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_downgradeGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_isSelected_1__pO_rZ*(l_rtsLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(this.f_selectedRTSLayersList, l_rtsLayer) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isSelected_1__pO_rZ;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
  VAR
    l_anyChanged: BOOLEAN;
    l_rtsLayer: Object;
    l_capital: Object;
    l_upgradeCost: INTEGER;
    l_index: INTEGER;
    l_rtsPlayerGameInput: Object;
BEGIN
        l_anyChanged := FALSE;
        l_index := (jm_size_0__h__cBasicArrayList(this.f_selectedRTSLayersList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(this.f_selectedRTSLayersList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isUpgradeable_0__h__cRTSLayer(l_rtsLayer) THEN
                l_capital := jm_getCapital_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_upgradeCost := jm_getUpgradeCost_0__h__cRTSLayer(l_rtsLayer);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_upgradeCost <= jm_getTotalMoney_0__h__cCapital(l_capital)) THEN
                    l_anyChanged := TRUE;
                    jm_add_1__hO__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface, UpgradeSound__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_upgrade_0__h__cRTSLayer(l_rtsLayer);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_removeMoney_1__hI__cCapital(l_capital, l_upgradeCost);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface)) THEN
                        jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_upgradeGameNotificationEvent);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_add_1__hO__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface, ErrorSound__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface)) THEN
                        jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_noMoneyGameNotificationEvent);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF l_anyChanged THEN
            l_rtsPlayerGameInput := (jcast_RTSPlayerGameInput(jm_getPlayerGameInput_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface)));
            IF jr_exc # NIL THEN RETURN END;
            jm_updatePaintable_0__h__cRTSPlayerGameInput(l_rtsPlayerGameInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
  VAR
    l_anyChanged: BOOLEAN;
    l_rtsLayer: Object;
    l_downgradeCost: INTEGER;
    l_capital: Object;
    l_index: INTEGER;
    l_rtsPlayerGameInput: Object;
BEGIN
        l_anyChanged := FALSE;
        l_index := jm_size_0__h__cBasicArrayList(this.f_selectedRTSLayersList);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(this.f_selectedRTSLayersList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isDowngradeable_0__h__cRTSLayer(l_rtsLayer) THEN
                l_anyChanged := TRUE;
                jm_add_1__hO__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface, DowngradeSound__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_downgradeCost := jm_getDowngradeCost_0__h__cRTSLayer(l_rtsLayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_downgrade_0__h__cRTSLayer(l_rtsLayer);
                IF jr_exc # NIL THEN RETURN END;
                l_capital := jm_getCapital_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_addMoney_1__hI__cCapital(l_capital, l_downgradeCost);
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface)) THEN
                    jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_downgradeGameNotificationEvent);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF l_anyChanged THEN
            l_rtsPlayerGameInput := (jcast_RTSPlayerGameInput(jm_getPlayerGameInput_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface)));
            IF jr_exc # NIL THEN RETURN END;
            jm_updatePaintable_0__h__cRTSPlayerGameInput(l_rtsPlayerGameInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM1()] := SelectedRTSLayersPlayerUpgradeGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM3()] := SelectedRTSLayersPlayerDowngradeGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameInputProcessorUtil__s_init_1__hAO(this.f_inputProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_processInputKey_1__pI_rV*(l_key: INTEGER), EXTENSIBLE;
BEGIN
        IF (this.f_selectedRTSLayersList # NIL) THEN
            jm_processEvent_2__hOO__cGameInputProcessor(this.f_inputProcessorArray.a[l_key], AllBinaryGameLayerManager__s_getNullInstance_0__h(), GameKeyEvent__sget_NONE());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processInputKey_1__pI_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_key: INTEGER;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N94115: Object;
    jexc_N94115: Object;
    jtbrk_N94115: BOOLEAN;
    jtcont_N94115: BOOLEAN;
  PROCEDURE jtry_N94115();
  BEGIN
            l_size := jm_size_0__h__cBasicArrayList(this.f_list);
            IF jr_exc # NIL THEN RETURN END;
            l_key := 0;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_gameKeyEvent := jcast_GameKeyEvent(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_key := jm_getKey_0__h__cGameKeyEvent(l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                SelectedRTSLayersPlayerGameInput__u_processInputKey_1__hI(this.jself, l_key);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_isSingleKeyProcessing THEN
                SelectedRTSLayersPlayerGameInput__u_clear_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                SelectedRTSLayersPlayerGameInput__u_update_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N94115;
BEGIN
        jtbrk_N94115 := FALSE; jtcont_N94115 := FALSE; jres_N94115 := NIL;
        jtry_N94115(); jres_N94115 := jr_takeExc();
        IF jres_N94115 # NIL THEN
            jexc_N94115 := jr_excObj(jres_N94115);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N94115) THEN
                l_e := jexc_N94115;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS_INPUT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N94115);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_getSelectedBasicArrayList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedRTSLayersList;
    RETURN NIL;
END m_getSelectedBasicArrayList_0__p_rO;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_addSelectedRTSLayer_1__pO_rV*(l_selectedLayer: Object), EXTENSIBLE;
BEGIN
        this.f_paintSelectedRTSLayersList := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (l_selectedLayer = CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            SelectedRTSLayersPlayerGameInput__u_deselectAll_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(this.f_selectedRTSLayersList);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF (~jm_contains_1__hO__cBasicArrayList(this.f_selectedRTSLayersList, l_selectedLayer)) THEN
                jm_add_1__hO__cBasicArrayList(this.f_selectedRTSLayersList, l_selectedLayer);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintSelectedRTSLayersList := this.f_selectedRTSLayersList;
END m_addSelectedRTSLayer_1__pO_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_setSelectedRTSLayer_1__pO_rV*(l_selectedLayer_j1: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_tempList: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Selected Layer: "));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_selectedLayer_j1 # NIL) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cCollidableDestroyableDamageableLayer(l_selectedLayer_j1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("setSelectedRTSLayer"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintSelectedRTSLayersList := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cVisitor(this.f_selectRTSLayerVisitorInterface, l_selectedLayer_j1);
        IF jr_exc # NIL THEN RETURN END;
        SelectedRTSLayersPlayerGameInput__u_deselectAll_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(this.f_selectedRTSLayersList) > 0) THEN
            jm_clear_0__h__cBasicArrayList(SelectedRTSLayersPlayerGameInput__u_getPreSelectedRTSLayersList_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_tempList := SelectedRTSLayersPlayerGameInput__u_getPreSelectedRTSLayersList_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_preSelectedRTSLayersList := this.f_selectedRTSLayersList;
            this.f_selectedRTSLayersList := l_tempList;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Preselected: ")), jm_toString_0__h__cBasicArrayList(this.f_preSelectedRTSLayersList))), this.jself, jr_str("setSelectedRTSLayer"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_selectedLayer_j1 # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            jm_add_1__hO__cBasicArrayList(this.f_selectedRTSLayersList, l_selectedLayer_j1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintSelectedRTSLayersList := this.f_selectedRTSLayersList;
END m_setSelectedRTSLayer_1__pO_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_getLastSelectedRtsLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF SelectedRTSLayersPlayerGameInput__u_isAnyRTSLayerSelected_0__h(this.jself) THEN
            RETURN jcast_CollidableDestroyableDamageableLayer(jm_get_1__hI__cBasicArrayList(this.f_selectedRTSLayersList, (jm_size_0__h__cBasicArrayList(this.f_selectedRTSLayersList) - 1)));
        ELSE
            RETURN CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getLastSelectedRtsLayer_0__p_rO;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_selectAllPreselected_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_rtsLayer: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Select all Preselected: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cBasicArrayList(this.f_preSelectedRTSLayersList));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selectAllPreselected"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(this.f_preSelectedRTSLayersList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(this.f_preSelectedRTSLayersList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_select_0__h__cRTSLayer(l_rtsLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_selectAllPreselected_0__p_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_deselectAllPreselected_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_rtsLayer: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Deselect all Preselected: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cBasicArrayList(this.f_preSelectedRTSLayersList));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("deselectAllPreselected"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(this.f_preSelectedRTSLayersList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(this.f_preSelectedRTSLayersList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_deselect_0__h__cRTSLayer(l_rtsLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_preSelectedRTSLayersList);
        IF jr_exc # NIL THEN RETURN END;
END m_deselectAllPreselected_0__p_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_deselectAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rtsLayer: Object;
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(this.f_selectedRTSLayersList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(this.f_selectedRTSLayersList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_deselect_0__h__cRTSLayer(l_rtsLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_deselectAll_0__p_rV;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_isAnyRTSLayerSelected_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_selectedRTSLayersList) = 0) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isAnyRTSLayerSelected_0__p_rZ;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_getPaintSelectedRTSLayersList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_paintSelectedRTSLayersList;
    RETURN NIL;
END m_getPaintSelectedRTSLayersList_0__p_rO;
PROCEDURE (VAR this: SelectedRTSLayersPlayerGameInputDesc) m_getPreSelectedRTSLayersList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_preSelectedRTSLayersList;
    RETURN NIL;
END m_getPreSelectedRTSLayersList_0__p_rO;

