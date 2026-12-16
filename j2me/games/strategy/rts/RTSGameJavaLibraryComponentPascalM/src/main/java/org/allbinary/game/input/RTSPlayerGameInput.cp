(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass RTSPlayerGameInput extends PlayerGameInput*)
TYPE
  RTSPlayerGameInput* = POINTER TO RTSPlayerGameInputDesc;
  RTSPlayerGameInputDesc* = EXTENSIBLE RECORD (PlayerGameInputDesc)
    f_inputProcessorArray*: JObjArray;
    f_removeInputProcessorArray*: JObjArray;
    f_inputList*: Object;
    f_isSingleKeyProcessing*: BOOLEAN;
    f_gameCanvas*: Object;
    f_motionGestureInputList*: Object;
    f_scrollPlayerGameInput*: Object;
    f_selectedRTSLayerPlayerGameInput*: Object;
    f_towerInfoPaintable*: Object;
    f_rtsPlayerLayerInterface*: Object;
    f_layerPositionFinderInterface*: Object;
    f_selectedRtsFormInput*: Object;
  END;
VAR
  RTSPlayerGameInput__sinit: BOOLEAN;
PROCEDURE RTSPlayerGameInput__clinit*();
BEGIN
    IF RTSPlayerGameInput__sinit THEN RETURN END;
    RTSPlayerGameInput__sinit := TRUE;
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSPlayerGameInput__clinit;
PROCEDURE RTSPlayerGameInput__initFields*(this: RTSPlayerGameInput);
BEGIN
    this.f_inputProcessorArray := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_removeInputProcessorArray := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_isSingleKeyProcessing := (jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SINGLE_KEY_REPEAT_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h())) OR jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SINGLE_KEY_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
    this.f_motionGestureInputList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_selectedRtsFormInput := NullRTSFormInputFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSPlayerGameInput__initFields;
PROCEDURE RTSPlayerGameInput__init_7__pOOIOOOO*(this: RTSPlayerGameInput; l_gameCanvas: Object; l_inputList: Object; l_playerInputId: INTEGER; l_towerInfoPaintable: Object; l_rtsPlayerLayerInterface: Object; l_layerPositionFinderInterface: Object; l_selectRTSLayerVisitorFactoryInterface: Object);
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        PlayerGameInput__init_3__hOOI(this, l_inputList, BasicArrayListD__new_0__h(), l_playerInputId);
        IF jr_exc # NIL THEN RETURN END;
        RTSPlayerGameInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        RTSPlayerGameInput__u_initInputProcessors_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
        this.f_inputList := l_inputList;
        this.f_towerInfoPaintable := l_towerInfoPaintable;
        this.f_rtsPlayerLayerInterface := l_rtsPlayerLayerInterface;
        this.f_selectedRTSLayerPlayerGameInput := SelectedRTSLayersPlayerGameInput__new_5__hOOOIO(RTSPlayerGameInput__u_getRTSLayerInfoPaintable_0__h(this), RTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this), this.f_inputList, l_playerInputId, l_selectRTSLayerVisitorFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_rtsPlayerLayerInterface # NullRTSLayer__sget_NULL_RTS_LAYER()) THEN
            RTSPlayerGameInput__u_setSelectedRtsFormInput_1__hO(this, jm_getRTSFormInput_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(jm_getLayerManager_0__h__cAllBinaryGameCanvas(this.f_gameCanvas));
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_scrollPlayerGameInput := ScrollMapPlayerGameInput__new_3__hOOI(l_geographicMapInterface, this.f_inputList, l_playerInputId);
        IF jr_exc # NIL THEN RETURN END;
        this.f_layerPositionFinderInterface := l_layerPositionFinderInterface;
END RTSPlayerGameInput__init_7__pOOIOOOO;
PROCEDURE RTSPlayerGameInput__new_7__pOOIOOOO*(l_gameCanvas: Object; l_inputList: Object; l_playerInputId: INTEGER; l_towerInfoPaintable: Object; l_rtsPlayerLayerInterface: Object; l_layerPositionFinderInterface: Object; l_selectRTSLayerVisitorFactoryInterface: Object): Object;
  VAR this: RTSPlayerGameInput;
BEGIN
    RTSPlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSPlayerGameInput__init_7__pOOIOOOO(this, l_gameCanvas, l_inputList, l_playerInputId, l_towerInfoPaintable, l_rtsPlayerLayerInterface, l_layerPositionFinderInterface, l_selectRTSLayerVisitorFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSPlayerGameInput__new_7__pOOIOOOO;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
BEGIN
        jm_setAllBinaryGameLayerManager_1__hO__cSelectedRTSLayersPlayerGameInput(this.f_selectedRTSLayerPlayerGameInput, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_selectedRtsFormInput # NullRTSFormInputFactory__s_getInstance_0__h()) THEN
            jm_setAllBinaryGameLayerManager_1__hO__cRTSFormInput(this.f_selectedRtsFormInput, l_allBinaryGameLayerManager);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_onDisplayChangeEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N98009: Object;
    jexc_N98009: Object;
    jtbrk_N98009: BOOLEAN;
    jtcont_N98009: BOOLEAN;
  PROCEDURE jtry_N98009();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onDisplayChangeEvent"));
            IF jr_exc # NIL THEN RETURN END;
            jm_update_0__h__cRTSLayerInfoPaintable(RTSPlayerGameInput__u_getRTSLayerInfoPaintable_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N98009;
BEGIN
        jtbrk_N98009 := FALSE; jtcont_N98009 := FALSE; jres_N98009 := NIL;
        jtry_N98009(); jres_N98009 := jr_takeExc();
        IF jres_N98009 # NIL THEN
            jexc_N98009 := jr_excObj(jres_N98009);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N98009) THEN
                l_e := jexc_N98009;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onDisplayChangeEvent"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N98009);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onDisplayChangeEvent_1__pO_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_left_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processInputKey_1__hI(jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface), Canvas__sget_LEFT());
        IF jr_exc # NIL THEN RETURN END;
END m_left_0__p_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_right_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processInputKey_1__hI(jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(this.f_rtsPlayerLayerInterface), Canvas__sget_RIGHT());
        IF jr_exc # NIL THEN RETURN END;
END m_right_0__p_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_inputProcessorArray.a[Canvas__sget_LEFT()] := RTSPlayerLeftGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM0()] := this.f_inputProcessorArray.a[Canvas__sget_LEFT()];
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_RIGHT()] := RTSPlayerRightGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_POUND()] := this.f_inputProcessorArray.a[Canvas__sget_RIGHT()];
        IF jr_exc # NIL THEN RETURN END;
        this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM1()] := RTSPlayerFireGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM3()] := this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM1()];
        IF jr_exc # NIL THEN RETURN END;
        this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM3()] := this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM1()];
        IF jr_exc # NIL THEN RETURN END;
        this.f_removeInputProcessorArray.a[Canvas__sget_LEFT()] := this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM1()];
        IF jr_exc # NIL THEN RETURN END;
        this.f_removeInputProcessorArray.a[Canvas__sget_RIGHT()] := this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM1()];
        IF jr_exc # NIL THEN RETURN END;
        this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM0()] := this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM1()];
        IF jr_exc # NIL THEN RETURN END;
        this.f_removeInputProcessorArray.a[Canvas__sget_KEY_POUND()] := this.f_removeInputProcessorArray.a[Canvas__sget_KEY_NUM1()];
        IF jr_exc # NIL THEN RETURN END;
        GameInputProcessorUtil__s_init_1__hAO(this.f_inputProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
        GameInputProcessorUtil__s_init_1__hAO(this.f_removeInputProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_key: INTEGER;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N99238: Object;
    jexc_N99238: Object;
    jtbrk_N99238: BOOLEAN;
    jtcont_N99238: BOOLEAN;
  PROCEDURE jtry_N99238();
  BEGIN
            RTSPlayerGameInput__u_processMotionInput_1__hO(this.jself, l_layerManager);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_inputList);
            IF jr_exc # NIL THEN RETURN END;
            l_key := 0;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_gameKeyEvent := jcast_GameKeyEvent(jm_get_1__hI__cBasicArrayList(this.f_inputList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_key := jm_getKey_0__h__cGameKeyEvent(l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                jm_processInputKey_1__hI__cScrollMapPlayerGameInput(RTSPlayerGameInput__u_getScrollPlayerGameInput_0__h(this.jself), l_key);
                IF jr_exc # NIL THEN RETURN END;
                jm_processInputKey_1__hI__cSelectedRTSLayersPlayerGameInput(RTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself), l_key);
                IF jr_exc # NIL THEN RETURN END;
                jm_processEvent_2__hOO__cGameInputProcessor(this.f_inputProcessorArray.a[l_key], l_layerManager, l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                jm_processEvent_2__hOO__cGameInputProcessor(this.f_removeInputProcessorArray.a[l_key], l_layerManager, l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF RTSPlayerGameInput__u_isIsSingleKeyProcessing_0__h(this.jself) THEN
                RTSPlayerGameInput__u_clear_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                RTSPlayerGameInput__u_update_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N99238;
BEGIN
        jtbrk_N99238 := FALSE; jtcont_N99238 := FALSE; jres_N99238 := NIL;
        jtry_N99238(); jres_N99238 := jr_takeExc();
        IF jres_N99238 # NIL THEN
            jexc_N99238 := jr_excObj(jres_N99238);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N99238) THEN
                l_e := jexc_N99238;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS_INPUT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N99238);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_processMotionInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
END m_processMotionInput_1__pO_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_select_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
  VAR
    l_point: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_allBinaryTiledLayer: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_geographicMapCellPosition: Object;
    l_commonLabels: Object;
    l_layer: Object;
    l_foundRTSLayer: Object;
BEGIN
        l_point := jm_getCurrentPoint_0__h__cMotionGestureEvent(l_motionGestureEvent);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(jm_getLayerManager_0__h__cAllBinaryGameCanvas(this.f_gameCanvas));
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_allBinaryTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_x := (jm_getX_0__h__cGPoint(l_point) + jm_getXP_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        l_y := (jm_getY_0__h__cGPoint(l_point) + jm_getYP_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), SelectSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_layer := jm_getLayerInterface_1__hO__cLayerPositionFinderInterface(this.f_layerPositionFinderInterface, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_layer = AllBinaryLayer__sget_NULL_ALLBINARY_LAYER()) THEN
                l_layer := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_geographicMapCellPosition := jm_getCellPositionAtXY_2__hII__cBasicGeographicMap(l_geographicMapInterface, jm_getXP_0__h__cAllBinaryLayer(l_layer), jm_getYP_0__h__cAllBinaryLayer(l_layer));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_foundRTSLayer := jcast_CollidableDestroyableDamageableLayer(l_layer);
            IF jr_exc # NIL THEN RETURN END;
            RTSPlayerGameInput__u_setSelectedRTSLayer_2__hOO(this.jself, l_foundRTSLayer, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_commonLabels := CommonLabels__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Off Of Map -")), jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels)), jm_getWidth_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer)), jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels)), jm_getHeight_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer))), this.jself, jr_str("select"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_select_1__pO_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_setSelectedRTSLayer_2__pOO_rV*(l_rtsLayer: Object; l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedRTSLayer_1__hO__cSelectedRTSLayersPlayerGameInput(RTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself), l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_setSelectedRTSLayer_2__pOO_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_allBinaryTiledLayer: Object;
    l_list: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_point: Object;
    l_rtsLayer_j1: Object;
    l_index: INTEGER;
BEGIN
        l_geographicMapCellPosition := jm_getSelectedGeographicCellPosition_0__h__cRTSFormInput(RTSPlayerGameInput__u_getSelectedRtsFormInput_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(jm_getLayerManager_0__h__cAllBinaryGameCanvas(this.f_gameCanvas));
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_allBinaryTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(jgetf_GREEN__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_list := jm_getPaintSelectedRTSLayersList_0__h__cSelectedRTSLayersPlayerGameInput(RTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_width := 0;
        l_height := 0;
        IF (jm_size_0__h__cBasicArrayList(l_list) > 0) THEN
            l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_rtsLayer_j1 := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_width := jm_getWidth_0__h__cRTSLayer(l_rtsLayer_j1);
                IF jr_exc # NIL THEN RETURN END;
                l_height := jm_getHeight_0__h__cRTSLayer(l_rtsLayer_j1);
                IF jr_exc # NIL THEN RETURN END;
                jm_drawRect_4__hIIII__cGraphics(l_graphics, (jm_getXP_0__h__cRTSLayer(l_rtsLayer_j1) - jm_getXP_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer)), (jm_getYP_0__h__cRTSLayer(l_rtsLayer_j1) - jm_getYP_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer)), l_width, l_height);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            l_point := jm_getPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_width := jm_getCellWidth_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_height := jm_getCellHeight_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawRect_4__hIIII__cGraphics(l_graphics, (jm_getX_0__h__cGPoint(l_point) - jm_getXP_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer)), (jm_getY_0__h__cGPoint(l_point) - jm_getYP_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer)), l_width, l_height);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_updatePaintable_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_updatePaintable_0__p_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_getSelectedBuildingPlayerGameInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedRTSLayerPlayerGameInput;
    RETURN NIL;
END m_getSelectedBuildingPlayerGameInput_0__p_rO;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_getSelectedRtsFormInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedRtsFormInput;
    RETURN NIL;
END m_getSelectedRtsFormInput_0__p_rO;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_setSelectedRtsFormInput_1__pO_rV*(l_selectedRtsFormInput: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("RTSFormInput: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_selectedRtsFormInput))), this.jself, jr_str("setSelectedRtsFormInput"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_selectedRtsFormInput := l_selectedRtsFormInput;
END m_setSelectedRtsFormInput_1__pO_rV;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_getRtsPlayerLayerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rtsPlayerLayerInterface;
    RETURN NIL;
END m_getRtsPlayerLayerInterface_0__p_rO;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_getRTSLayerInfoPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_towerInfoPaintable;
    RETURN NIL;
END m_getRTSLayerInfoPaintable_0__p_rO;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_getMotionGestureInputList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionGestureInputList;
    RETURN NIL;
END m_getMotionGestureInputList_0__p_rO;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_getGameCanvas_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameCanvas;
    RETURN NIL;
END m_getGameCanvas_0__p_rO;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_isIsSingleKeyProcessing_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isSingleKeyProcessing;
    RETURN FALSE;
END m_isIsSingleKeyProcessing_0__p_rZ;
PROCEDURE (VAR this: RTSPlayerGameInputDesc) m_getScrollPlayerGameInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_scrollPlayerGameInput;
    RETURN NIL;
END m_getScrollPlayerGameInput_0__p_rO;

