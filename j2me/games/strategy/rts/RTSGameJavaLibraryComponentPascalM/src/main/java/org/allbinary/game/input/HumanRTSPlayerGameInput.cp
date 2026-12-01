(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass HumanRTSPlayerGameInput extends RTSPlayerGameInput implements BaseMotionGestureEventListener*)
TYPE
  HumanRTSPlayerGameInput* = POINTER TO HumanRTSPlayerGameInputDesc;
  HumanRTSPlayerGameInputDesc* = EXTENSIBLE RECORD (RTSPlayerGameInputDesc)
    f_isDragging*: BOOLEAN;
    f_gameStateFactory*: Object;
    f_rectangleCollisionUtil*: Object;
    f_touchMotionGestureFactory*: Object;
    f_PRESSED*: Object;
    f_RELEASED*: Object;
    f_touchButtonsBuilderFactory*: Object;
    f_notYoursGameNotificationEvent*: Object;
    f_selectedRtsLayer*: Object;
    f_startPoint*: Object;
    f_endPoint*: Object;
    f_POSSIBLE*: Object;
    f_AT*: Object;
    f_METHOD*: Object;
    f_ADDING*: Object;
    f_SPACE*: Object;
    f_multiSelectPaintable*: Object;
  END;
VAR
  HumanRTSPlayerGameInput__sinit: BOOLEAN;
PROCEDURE HumanRTSPlayerGameInput__clinit*();
BEGIN
    IF HumanRTSPlayerGameInput__sinit THEN RETURN END;
    HumanRTSPlayerGameInput__sinit := TRUE;
    RTSPlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HumanRTSPlayerGameInput__clinit;
PROCEDURE HumanRTSPlayerGameInput__initFields*(this: HumanRTSPlayerGameInput);
BEGIN
    this.f_isDragging := FALSE;
    this.f_gameStateFactory := GameStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_rectangleCollisionUtil := RectangleCollisionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchMotionGestureFactory := TouchMotionGestureFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRESSED := jgetf_PRESSED__cTouchMotionGestureFactory(this.f_touchMotionGestureFactory);
    IF jr_exc # NIL THEN RETURN END;
    this.f_RELEASED := jgetf_RELEASED__cTouchMotionGestureFactory(this.f_touchMotionGestureFactory);
    IF jr_exc # NIL THEN RETURN END;
    this.f_selectedRtsLayer := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_startPoint := jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_endPoint := jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_POSSIBLE := jr_str("Possible: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_AT := jr_str("At: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD := jr_str("makeSelection");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ADDING := jr_str("Adding: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPACE := jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_multiSelectPaintable := MultiSelectPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HumanRTSPlayerGameInput__initFields;
PROCEDURE HumanRTSPlayerGameInput__init_8__pOOIOOOOO*(this: HumanRTSPlayerGameInput; l_gameCanvas: Object; l_inputList: Object; l_playerInputId: INTEGER; l_towerInfoPaintable: Object; l_rtsPlayerLayerInterface: Object; l_layerPositionFinderInterface: Object; l_selectRTSLayerVisitorFactoryInterface: Object; l_touchButtonsBuilderFactory: Object);
  VAR
    l_basicColorFactory: Object;
BEGIN
        RTSPlayerGameInput__init_7__hOOIOOOO(this, l_gameCanvas, l_inputList, l_playerInputId, l_towerInfoPaintable, l_rtsPlayerLayerInterface, l_layerPositionFinderInterface, l_selectRTSLayerVisitorFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        HumanRTSPlayerGameInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_touchButtonsBuilderFactory := l_touchButtonsBuilderFactory;
        l_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_notYoursGameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_NOT_YOURS__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 2), jgetf_PINK__cBasicColorFactory(l_basicColorFactory), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cBasicMotionGesturesHandler(BasicMotionGesturesHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END HumanRTSPlayerGameInput__init_8__pOOIOOOOO;
PROCEDURE HumanRTSPlayerGameInput__new_8__pOOIOOOOO*(l_gameCanvas: Object; l_inputList: Object; l_playerInputId: INTEGER; l_towerInfoPaintable: Object; l_rtsPlayerLayerInterface: Object; l_layerPositionFinderInterface: Object; l_selectRTSLayerVisitorFactoryInterface: Object; l_touchButtonsBuilderFactory: Object): Object;
  VAR this: HumanRTSPlayerGameInput;
BEGIN
    HumanRTSPlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HumanRTSPlayerGameInput__init_8__pOOIOOOOO(this, l_gameCanvas, l_inputList, l_playerInputId, l_towerInfoPaintable, l_rtsPlayerLayerInterface, l_layerPositionFinderInterface, l_selectRTSLayerVisitorFactoryInterface, l_touchButtonsBuilderFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HumanRTSPlayerGameInput__new_8__pOOIOOOOO;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_notYoursGameNotificationEvent, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_processDraggingMotionInput_1__pO_rZ*(l_layerManager: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_motionGestureEvent: Object;
    l_motionGestureInput: Object;
    l_rtsFormInput: Object;
    l_point: Object;
    l_previousRtsFormInput: Object;
BEGIN
        l_motionGestureEvent := jcast_MotionGestureEvent(jm_get_1__hI__cBasicArrayList(HumanRTSPlayerGameInput__u_getMotionGestureInputList_0__h(this.jself), (jm_size_0__h__cBasicArrayList(HumanRTSPlayerGameInput__u_getMotionGestureInputList_0__h(this.jself)) - 1)));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_motionGestureInput := jm_getMotionGesture_0__h__cMotionGestureEvent(l_motionGestureEvent);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_rtsFormInput := HumanRTSPlayerGameInput__u_getSelectedRtsFormInput_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_motionGestureInput = this.f_PRESSED) THEN
            l_point := jm_getCurrentPoint_0__h__cMotionGestureEvent(l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isInForm_1__hO(jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)), l_point) THEN
                this.f_isDragging := jm_processSticky_4__hOOOO__cRTSFormInput(l_rtsFormInput, HumanRTSPlayerGameInput__u_getSelectedRtsLayer_0__h(this.jself), HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself), l_layerManager, l_point);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (l_motionGestureInput = this.f_RELEASED) THEN
            l_point := jm_getCurrentPoint_0__h__cMotionGestureEvent(l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isInForm_1__hO(jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)), l_point) THEN
                jm_processAtPoint_4__hOOOO__cRTSFormInput(l_rtsFormInput, HumanRTSPlayerGameInput__u_getSelectedRtsLayer_0__h(this.jself), HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself), l_layerManager, l_point);
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF jm_isStickyItemSelected_0__h__cRTSFormInput(l_rtsFormInput) THEN
                l_previousRtsFormInput := l_rtsFormInput;
                HumanRTSPlayerGameInput__u_select_1__hO(this.jself, l_motionGestureEvent);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_selectAllPreselected_0__h__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_processAtPoint_4__hOOOO__cRTSFormInput(l_previousRtsFormInput, HumanRTSPlayerGameInput__u_getSelectedRtsLayer_0__h(this.jself), HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself), l_layerManager, l_point);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_deselectAllPreselected_0__h__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                HumanRTSPlayerGameInput__u_select_1__hO(this.jself, l_motionGestureEvent);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_setStickyItemSelected_1__hZ__cRTSFormInput(l_rtsFormInput, FALSE);
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_setSelectedStickyItem_1__hO__cRTSFormInput(l_rtsFormInput, ABCustomItem__s_getNullInstance_0__h());
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_setSelectedStickyItemIndex_1__hI__cRTSFormInput(l_rtsFormInput, (-1));
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_processDraggingMotionInput_1__pO_rZ;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_makeSelection_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rtsLayerList: Object;
    l_rectX1: INTEGER;
    l_rectY1: INTEGER;
    l_rectX2: INTEGER;
    l_rectY2: INTEGER;
    l_stringBuffer: Object;
    l_rtsLayer: Object;
    l_viewPosition: Object;
    l_index: INTEGER;
    l_gameLayer: Object;
    l_lastRTSLayer: Object;
BEGIN
        l_rtsLayerList := jgetf_rtsLayerList__cPlayerOwnedRTSLayers(jm_getPlayerOwnedRTSLayers_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_rectX1 := jm_getX_0__h__cGPoint(this.f_startPoint);
        IF jr_exc # NIL THEN RETURN END;
        l_rectY1 := jm_getY_0__h__cGPoint(this.f_startPoint);
        IF jr_exc # NIL THEN RETURN END;
        l_rectX2 := jm_getX_0__h__cGPoint(this.f_endPoint);
        IF jr_exc # NIL THEN RETURN END;
        l_rectY2 := jm_getY_0__h__cGPoint(this.f_endPoint);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_rectX1 > l_rectX2) THEN
            l_rectX2 := l_rectX1;
            l_rectX1 := jm_getX_0__h__cGPoint(this.f_endPoint);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_rectY1 > l_rectY2) THEN
            l_rectY2 := l_rectY1;
            l_rectY1 := jm_getY_0__h__cGPoint(this.f_endPoint);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_AT);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_rectX1);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPACE);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_rectY1);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPACE);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_rectX2);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPACE);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_rectY2);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := (jm_size_0__h__cBasicArrayList(l_rtsLayerList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(l_rtsLayerList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            l_viewPosition := jm_getViewPosition_0__h__cRTSLayer(l_rtsLayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_POSSIBLE);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cRTSLayer(l_rtsLayer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPACE);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_AT);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, ((jm_getX_0__h__cViewPositionBase(l_viewPosition) + jm_getHalfWidth_0__h__cRTSLayer(l_rtsLayer))));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPACE);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, ((jm_getY_0__h__cViewPositionBase(l_viewPosition) + jm_getHalfHeight_0__h__cRTSLayer(l_rtsLayer))));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isInside_6__hIIIIII__cRectangleCollisionUtil(this.f_rectangleCollisionUtil, l_rectX1, l_rectY1, l_rectX2, l_rectY2, (jm_getX_0__h__cViewPositionBase(l_viewPosition) + jm_getHalfWidth_0__h__cRTSLayer(l_rtsLayer)), (jm_getY_0__h__cViewPositionBase(l_viewPosition) + jm_getHalfHeight_0__h__cRTSLayer(l_rtsLayer))) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_ADDING), jm_getName_0__h__cRTSLayer(l_rtsLayer))), this.jself, this.f_METHOD);
                IF jr_exc # NIL THEN RETURN END;
                jm_select_0__h__cRTSLayer(l_rtsLayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_addSelectedRTSLayer_1__hO__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself), l_rtsLayer);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_gameLayer := jm_getLastSelectedRtsLayer_0__h__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_gameLayer # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            l_lastRTSLayer := jcast_RTSLayer(l_gameLayer);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getScrollSelectionForm_0__h__cRTSLayer(l_lastRTSLayer) # ScrollSelectionForm__s_getNullScrollSelectionForm_0__h()) THEN
                HumanRTSPlayerGameInput__u_updateForm_2__hOO(this.jself, jm_getScrollSelectionForm_0__h__cRTSLayer(l_lastRTSLayer), jm_getRTSFormInput_0__h__cRTSLayer(l_lastRTSLayer));
                IF jr_exc # NIL THEN RETURN END;
                HumanRTSPlayerGameInput__u_setSelectedRtsLayer_1__hO(this.jself, l_lastRTSLayer);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        HumanRTSPlayerGameInput__u_updatePaintable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_makeSelection_0__p_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_processSelectionBoxMotionInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
  VAR
    l_motionGestureEvent: Object;
    l_motionGestureInput: Object;
    l_point: Object;
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(HumanRTSPlayerGameInput__u_getMotionGestureInputList_0__h(this.jself)) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_motionGestureEvent := jcast_MotionGestureEvent(jm_get_1__hI__cBasicArrayList(HumanRTSPlayerGameInput__u_getMotionGestureInputList_0__h(this.jself), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_motionGestureInput := jm_getMotionGesture_0__h__cMotionGestureEvent(l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_point := jm_getCurrentPoint_0__h__cMotionGestureEvent(l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_motionGestureInput = jgetf_PRESSED__cTouchMotionGestureFactory(this.f_touchMotionGestureFactory)) THEN
                this.f_startPoint := l_point;
                this.f_endPoint := l_point;
            ELSIF (l_motionGestureInput = jgetf_RELEASED__cTouchMotionGestureFactory(this.f_touchMotionGestureFactory)) THEN
                this.f_endPoint := l_point;
                HumanRTSPlayerGameInput__u_makeSelection_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                this.f_startPoint := jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                this.f_endPoint := jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_endPoint := l_point;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processSelectionBoxMotionInput_1__pO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_processMotionInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
  VAR
    l_endDrag: BOOLEAN;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(HumanRTSPlayerGameInput__u_getMotionGestureInputList_0__h(this.jself)) > 0) THEN
            l_endDrag := HumanRTSPlayerGameInput__u_processDraggingMotionInput_1__hO(this.jself, l_layerManager);
            IF jr_exc # NIL THEN RETURN END;
            IF (~this.f_isDragging) THEN
                HumanRTSPlayerGameInput__u_processSelectionBoxMotionInput_1__hO(this.jself, l_layerManager);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF l_endDrag THEN
                this.f_isDragging := FALSE;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(HumanRTSPlayerGameInput__u_getMotionGestureInputList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_processMotionInput_1__pO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_setSelectedRtsFormInput_1__pO_rV*(l_selectedRtsFormInput: Object), EXTENSIBLE;
  VAR
    l_logUtil: Object;
BEGIN
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_selectedRtsFormInput))), this.jself, jr_str("setSelectedRtsFormInput"));
        IF jr_exc # NIL THEN RETURN END;
        HumanRTSPlayerGameInput__super_setSelectedRtsFormInput_1__hO(this.jself, l_selectedRtsFormInput);
        IF jr_exc # NIL THEN RETURN END;
        HumanRTSPlayerGameInput__u_setSelectedRtsLayer_1__hO(this.jself, CollidableDestroyableDamageableLayer__s_getNullInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setSelectedRtsFormInput_1__pO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_updateFormForLayer_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
  VAR
    l_scrollSelectionForm: Object;
BEGIN
        l_scrollSelectionForm := jm_getScrollSelectionForm_0__h__cRTSLayer(l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_scrollSelectionForm # ScrollSelectionForm__s_getNullScrollSelectionForm_0__h()) & (jr_elemObjArray(jm_getGroupInterface_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)), 0) = jr_elemObjArray(jm_getGroupInterface_0__h__cRTSLayer(l_rtsLayer), 0))) THEN
            HumanRTSPlayerGameInput__u_updateForm_2__hOO(this.jself, l_scrollSelectionForm, jm_getRTSFormInput_0__h__cRTSLayer(l_rtsLayer));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelectedRTSLayer_1__hO__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself), CollidableDestroyableDamageableLayer__s_getNullInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            HumanRTSPlayerGameInput__u_setSelectedRtsLayer_1__hO(this.jself, l_rtsLayer);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setCurrentScrollSelectionForm_1__hU__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself), jm_getBuildingScrollSelectionForm_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            HumanRTSPlayerGameInput__u_setSelectedRtsFormInput_1__hU(this.jself, jm_getRTSFormInput_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelectedRTSLayer_1__hO__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself), CollidableDestroyableDamageableLayer__s_getNullInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateFormForLayer_1__pO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_updateForm_2__pOO_rV*(l_scrollSelectionForm: Object; l_rtfFormInput: Object), EXTENSIBLE;
BEGIN
        jm_setCurrentScrollSelectionForm_1__hO__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself), l_scrollSelectionForm);
        IF jr_exc # NIL THEN RETURN END;
        HumanRTSPlayerGameInput__u_setSelectedRtsFormInput_1__hO(this.jself, l_rtfFormInput);
        IF jr_exc # NIL THEN RETURN END;
END m_updateForm_2__pOO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_setSelectedRTSLayer_2__pOO_rV*(l_rtSLayer: Object; l_geographicMapCellPosition: Object), EXTENSIBLE;
  VAR
    l_gameCanvas: Object;
    l_endLevelNoBuildingSelectedTouchButtonsBuilder: Object;
    l_rtsLayer: Object;
    l_endLevelTouchButtonsBuilder: Object;
BEGIN
        IF ((l_rtSLayer # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) & (jr_elemObjArray(jm_getGroupInterface_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cCollidableDestroyableDamageableLayer(l_rtSLayer), 0))) THEN
            jm_add_1__hO__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself), ErrorSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_notYoursGameNotificationEvent);
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_gameCanvas := HumanRTSPlayerGameInput__u_getGameCanvas_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_rtSLayer # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) THEN
            jm_add_1__hO__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself), SelectBuildingSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(l_rtSLayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_select_0__h__cRTSLayer(l_rtsLayer);
            IF jr_exc # NIL THEN RETURN END;
            HumanRTSPlayerGameInput__u_updateFormForLayer_1__hO(this.jself, l_rtsLayer);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getGameState_0__h__cAllBinaryGameCanvas(l_gameCanvas) = jgetf_PLAYING_GAME_STATE__cGameStateFactory(this.f_gameStateFactory)) THEN
                IF jm_isSelfUpgradeable_0__h__cRTSLayer(l_rtsLayer) THEN
                    jm_updateCurrentTouchInputFactory_1__hO__cAllBinaryGameCanvas(l_gameCanvas, RTSTouchButtonsBuilder__new_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_updateCurrentTouchInputFactory_1__hO__cAllBinaryGameCanvas(l_gameCanvas, NoBuildingSelectedTouchButtonsBuilder__new_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_endLevelTouchButtonsBuilder := EndLevelTouchButtonsBuilder__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_touchButtonsBuilderFactory # NIL) THEN
                    jm_add_1__hO__cEndLevelTouchButtonsBuilder(l_endLevelTouchButtonsBuilder, jm_getInstance_0__h__cTouchButtonsBuilderFactory(this.f_touchButtonsBuilderFactory));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_updateCurrentTouchInputFactory_1__hO__cAllBinaryGameCanvas(l_gameCanvas, l_endLevelTouchButtonsBuilder);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Set Player Default Form"), this.jself, jr_str("setSelectedRTSLayer"));
            IF jr_exc # NIL THEN RETURN END;
            jm_setCurrentScrollSelectionForm_1__hU__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself), jm_getBuildingScrollSelectionForm_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            HumanRTSPlayerGameInput__u_setSelectedRtsFormInput_1__hU(this.jself, jm_getRTSFormInput_0__h__cRTSPlayerLayerInterface(HumanRTSPlayerGameInput__u_getRtsPlayerLayerInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelectedRTSLayer_1__hO__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself), CollidableDestroyableDamageableLayer__s_getNullInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getGameState_0__h__cAllBinaryGameCanvas(l_gameCanvas) = jgetf_PLAYING_GAME_STATE__cGameStateFactory(this.f_gameStateFactory)) THEN
                jm_updateCurrentTouchInputFactory_1__hO__cAllBinaryGameCanvas(l_gameCanvas, NoBuildingSelectedTouchButtonsBuilder__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_endLevelNoBuildingSelectedTouchButtonsBuilder := EndLevelNoBuildingSelectedTouchButtonsBuilder__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_touchButtonsBuilderFactory # NIL) THEN
                    jm_add_1__hO__cEndLevelNoBuildingSelectedTouchButtonsBuilder(l_endLevelNoBuildingSelectedTouchButtonsBuilder, jm_getInstance_0__h__cTouchButtonsBuilderFactory(this.f_touchButtonsBuilderFactory));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_updateCurrentTouchInputFactory_1__hO__cAllBinaryGameCanvas(l_gameCanvas, l_endLevelNoBuildingSelectedTouchButtonsBuilder);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedGeographicCellPosition_1__hO__cRTSFormInput(HumanRTSPlayerGameInput__u_getSelectedRtsFormInput_0__h(this.jself), l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedRTSLayer_1__hO__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself), l_rtSLayer);
        IF jr_exc # NIL THEN RETURN END;
        HumanRTSPlayerGameInput__u_updatePaintable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setSelectedRTSLayer_2__pOO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_updatePaintable_0__p_rV*(), EXTENSIBLE;
  VAR
    l_list: Object;
    l_rtsLayer: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        l_list := jm_getSelectedBasicArrayList_0__h__cSelectedRTSLayersPlayerGameInput(HumanRTSPlayerGameInput__u_getSelectedBuildingPlayerGameInput_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(l_list) > 1) THEN
            l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(HumanRTSPlayerGameInput__u_getGameCanvas_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicColorP_1__hO__cMultiSelectPaintable(this.f_multiSelectPaintable, jm_getForegroundBasicColor_0__h__cBasicGeographicMap(l_geographicMapInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cMultiSelectPaintable(this.f_multiSelectPaintable, l_list);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateRTSLayerInfoSelection_1__hO__cRTSLayerInfoPaintable(HumanRTSPlayerGameInput__u_getRTSLayerInfoPaintable_0__h(this.jself), this.f_multiSelectPaintable);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (jm_size_0__h__cBasicArrayList(l_list) = 1) THEN
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(l_list, 0));
            IF jr_exc # NIL THEN RETURN END;
            jm_updateRTSLayerInfoSelection_1__hO__cRTSLayerInfoPaintable(HumanRTSPlayerGameInput__u_getRTSLayerInfoPaintable_0__h(this.jself), jm_createHudPaintable_0__h__cRTSLayer(l_rtsLayer));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_updateRTSLayerInfoInit_1__hO__cRTSLayerInfoPaintable(HumanRTSPlayerGameInput__u_getRTSLayerInfoPaintable_0__h(this.jself), NullInitUpdatePaintable__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updatePaintable_0__p_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_rectX1: INTEGER;
    l_rectY1: INTEGER;
    l_rectX2: INTEGER;
    l_rectY2: INTEGER;
BEGIN
        HumanRTSPlayerGameInput__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        IF ((this.f_startPoint # jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h())) & (this.f_endPoint # jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()))) THEN
            jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            l_rectX1 := jm_getX_0__h__cGPoint(this.f_startPoint);
            IF jr_exc # NIL THEN RETURN END;
            l_rectY1 := jm_getY_0__h__cGPoint(this.f_startPoint);
            IF jr_exc # NIL THEN RETURN END;
            l_rectX2 := jm_getX_0__h__cGPoint(this.f_endPoint);
            IF jr_exc # NIL THEN RETURN END;
            l_rectY2 := jm_getY_0__h__cGPoint(this.f_endPoint);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_rectX1 > l_rectX2) THEN
                l_rectX2 := l_rectX1;
                l_rectX1 := jm_getX_0__h__cGPoint(this.f_endPoint);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_rectY1 > l_rectY2) THEN
                l_rectY2 := l_rectY1;
                l_rectY1 := jm_getY_0__h__cGPoint(this.f_endPoint);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_drawRect_4__hIIII__cGraphics(l_graphics, l_rectX1, l_rectY1, (l_rectX2 - l_rectX1), (l_rectY2 - l_rectY1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_onMotionGestureEvent_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(HumanRTSPlayerGameInput__u_getMotionGestureInputList_0__h(this.jself), l_motionGestureEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_onScrolledMotionGestureEvent_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
BEGIN
END m_onScrolledMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_getSelectedRtsLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedRtsLayer;
    RETURN NIL;
END m_getSelectedRtsLayer_0__p_rO;
PROCEDURE (VAR this: HumanRTSPlayerGameInputDesc) m_setSelectedRtsLayer_1__pO_rV*(l_selectedRtsLayer: Object), EXTENSIBLE;
BEGIN
        this.f_selectedRtsLayer := l_selectedRtsLayer;
END m_setSelectedRtsLayer_1__pO_rV;

