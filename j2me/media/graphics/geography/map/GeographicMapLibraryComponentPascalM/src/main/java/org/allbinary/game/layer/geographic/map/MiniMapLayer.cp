(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geographic.map*)

(*jclass MiniMapLayer extends AllBinaryLayer implements GeographicMapCellPositionEventListenerInterface*)
TYPE
  MiniMapLayer* = POINTER TO MiniMapLayerDesc;
  MiniMapLayerDesc* = EXTENSIBLE RECORD (AllBinaryLayerDesc)
    f_allBinaryTiledLayer*: Object;
    f_geographicMapCellPositionFactory*: Object;
    f_list*: Object;
    f_basicColorList*: Object;
    f_positionList*: Object;
    f_animationInterface*: Object;
  END;
VAR
  MiniMapLayer__sinit: BOOLEAN;
PROCEDURE MiniMapLayer__clinit*();
BEGIN
    IF MiniMapLayer__sinit THEN RETURN END;
    MiniMapLayer__sinit := TRUE;
    AllBinaryLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MiniMapLayer__clinit;
PROCEDURE MiniMapLayer__initFields*(this: MiniMapLayer);
BEGIN
END MiniMapLayer__initFields;
PROCEDURE MiniMapLayer__init_2__pOO*(this: MiniMapLayer; l_geographicMapInterface: Object; l_viewPosition: Object);
BEGIN
        AllBinaryLayer__init_3__hTOO(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Rectangle__new_3__hOII(jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), 0, jm_getY_0__h__cViewPositionBase(l_viewPosition)), jm_getWidth_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface)), jm_getHeight_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface))), l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        MiniMapLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_allBinaryTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := CircleFilledAnimation__new_3__hIIO(jm_getCellWidth_0__h__cAllBinaryTiledLayer(this.f_allBinaryTiledLayer), jm_getCellHeight_0__h__cAllBinaryTiledLayer(this.f_allBinaryTiledLayer), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicColorList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_positionList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cGeographicMapCellPositionEventHandler(GeographicMapCellPositionEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
        MiniMapLayer__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END MiniMapLayer__init_2__pOO;
PROCEDURE MiniMapLayer__new_2__pOO*(l_geographicMapInterface: Object; l_viewPosition: Object): Object;
  VAR this: MiniMapLayer;
BEGIN
    MiniMapLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MiniMapLayer__init_2__pOO(this, l_geographicMapInterface, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MiniMapLayer__new_2__pOO;
PROCEDURE (VAR this: MiniMapLayerDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setPosition_3__hUUU__cAllBinaryTiledLayer(this.f_allBinaryTiledLayer, this.f_x, this.f_y, this.f_z);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: MiniMapLayerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: MiniMapLayerDesc) m_onRemoveGeographicMapCellPositionEvent_1__pO_rV*(l_geographicMapCellPositionEvent: Object), EXTENSIBLE;
  VAR
    l_colorCompositeInterface: Object;
    l_index: INTEGER;
BEGIN
        l_colorCompositeInterface := jcast_ColorCompositeInterface(jm_getSource_0__h__cGeographicMapCellPositionEvent(l_geographicMapCellPositionEvent));
        IF jr_exc # NIL THEN RETURN END;
        l_index := jm_indexOf_1__hO__cBasicArrayList(this.f_list, l_colorCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_index >= 0) THEN
            jm_removeAt_1__hI__cBasicArrayList(this.f_list, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAt_1__hI__cBasicArrayList(this.f_basicColorList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAt_1__hI__cBasicArrayList(this.f_positionList, l_index);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onRemoveGeographicMapCellPositionEvent_1__pO_rV;
PROCEDURE (VAR this: MiniMapLayerDesc) m_onGeographicMapCellPositionEvent_1__pO_rV*(l_geographicMapCellPositionEvent: Object), EXTENSIBLE;
  VAR
    l_colorCompositeInterface: Object;
    l_layerIndex: INTEGER;
    l_size: INTEGER;
    l_nextColorCompositeInterface: Object;
    l_index: INTEGER;
    l_geographicMapCellPosition: Object;
    l_point: Object;
    l_basicColor: Object;
BEGIN
        l_colorCompositeInterface := jcast_ColorCompositeInterface(jm_getSource_0__h__cGeographicMapCellPositionEvent(l_geographicMapCellPositionEvent));
        IF jr_exc # NIL THEN RETURN END;
        l_layerIndex := (-1);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        LOOP
            IF ~((l_index < l_size)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_nextColorCompositeInterface := jcast_ColorCompositeInterface(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_nextColorCompositeInterface = l_colorCompositeInterface) THEN
                l_layerIndex := l_index;
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        l_geographicMapCellPosition := jm_getInstance_1__hO__cBasicGeographicMapCellPositionFactory(this.f_geographicMapCellPositionFactory, jm_getGeographicMapCellPosition_0__h__cGeographicMapCellPositionEvent(l_geographicMapCellPositionEvent));
        IF jr_exc # NIL THEN RETURN END;
        l_point := jm_getPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_layerIndex = (-1)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_colorCompositeInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_basicColor := jm_getBasicColorP_0__h__cColorCompositeInterface(l_colorCompositeInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_basicColorList, l_basicColor);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_positionList, l_point);
            IF jr_exc # NIL THEN RETURN END;
            l_layerIndex := (jm_size_0__h__cBasicArrayList(this.f_basicColorList) - 1);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_set_2__hIO__cBasicArrayList(this.f_positionList, l_layerIndex, l_point);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onGeographicMapCellPositionEvent_1__pO_rV;
PROCEDURE (VAR this: MiniMapLayerDesc) m_paintDots_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_localPositionList: Object;
    l_localBasicColorList: Object;
    l_length: INTEGER;
    l_point: Object;
    l_basicColor: Object;
    l_index: INTEGER;
BEGIN
        l_localPositionList := this.f_positionList;
        l_localBasicColorList := this.f_basicColorList;
        l_length := jm_size_0__h__cBasicArrayList(l_localPositionList);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := l_length;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_point := jcast_GPoint(jm_get_1__hI__cBasicArrayList(l_localPositionList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_basicColor := jcast_BasicColor(jm_get_1__hI__cBasicArrayList(l_localBasicColorList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(l_basicColor));
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicColorP_1__hO__cCircleFilledAnimation(this.f_animationInterface, l_basicColor);
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOUU__cCircleFilledAnimation(this.f_animationInterface, l_graphics, (jm_getX_0__h__cGPoint(l_point) + this.f_x), (jm_getY_0__h__cGPoint(l_point) + this.f_y));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintDots_1__pO_rV;
PROCEDURE (VAR this: MiniMapLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cAllBinaryTiledLayer(this.f_allBinaryTiledLayer, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        MiniMapLayer__u_paintDots_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

