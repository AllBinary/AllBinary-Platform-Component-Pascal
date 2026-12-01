(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass VisibleCellPositionsSingleton extends Object implements BuildingEventListenerInterface ScrollMapEventListenerInterface*)
TYPE
  VisibleCellPositionsSingleton* = POINTER TO VisibleCellPositionsSingletonDesc;
  VisibleCellPositionsSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_stationaryVisibleCellPositions*: JObjArray;
    f_visibleCellPositions*: JObjArray;
    f_currentlyVisibleCellPositions*: JObjArray;
    f_ALL_VISIBLE_TILEDLAYER*: Object;
    f_simpleTiledLayer*: Object;
    f_paintSimpleTiledLayer*: Object;
    f_currentIndex*: INTEGER;
  END;
VAR
  VisibleCellPositionsSingleton__sinit: BOOLEAN;
  VisibleCellPositionsSingleton__sv_instance*: Object;
PROCEDURE VisibleCellPositionsSingleton__sget_instance*(): Object; BEGIN VisibleCellPositionsSingleton__clinit(); RETURN VisibleCellPositionsSingleton__sv_instance END VisibleCellPositionsSingleton__sget_instance;
PROCEDURE VisibleCellPositionsSingleton__sset_instance*(v: Object): Object; BEGIN VisibleCellPositionsSingleton__clinit(); VisibleCellPositionsSingleton__sv_instance := v; RETURN v END VisibleCellPositionsSingleton__sset_instance;
PROCEDURE VisibleCellPositionsSingleton__clinit*();
BEGIN
    IF VisibleCellPositionsSingleton__sinit THEN RETURN END;
    VisibleCellPositionsSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VisibleCellPositionsSingleton__sv_instance := VisibleCellPositionsSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VisibleCellPositionsSingleton__clinit;
PROCEDURE VisibleCellPositionsSingleton__initFields*(this: VisibleCellPositionsSingleton);
BEGIN
    this.f_stationaryVisibleCellPositions := jgetf_NULL_SHORT_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_visibleCellPositions := jgetf_NULL_SHORT_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentlyVisibleCellPositions := jgetf_NULL_SHORT_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALL_VISIBLE_TILEDLAYER := SimpleTiledLayer__new_4__hIIII(0, 0, 0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_simpleTiledLayer := this.f_ALL_VISIBLE_TILEDLAYER;
    this.f_paintSimpleTiledLayer := this.f_ALL_VISIBLE_TILEDLAYER;
END VisibleCellPositionsSingleton__initFields;
PROCEDURE VisibleCellPositionsSingleton__s_getInstance_0__p*(): Object;
BEGIN
    VisibleCellPositionsSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VisibleCellPositionsSingleton__sget_instance();
    RETURN NIL;
END VisibleCellPositionsSingleton__s_getInstance_0__p;
PROCEDURE VisibleCellPositionsSingleton__init_0__p*(this: VisibleCellPositionsSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VisibleCellPositionsSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cLocalPlayerBuildingEventHandler(LocalPlayerBuildingEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cScrollMapEventHandler(ScrollMapEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END VisibleCellPositionsSingleton__init_0__p;
PROCEDURE VisibleCellPositionsSingleton__new_0__p*(): Object;
  VAR this: VisibleCellPositionsSingleton;
BEGIN
    VisibleCellPositionsSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VisibleCellPositionsSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VisibleCellPositionsSingleton__new_0__p;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_init_1__pO_rV*(l_simpleTiledLayer: Object), EXTENSIBLE;
  VAR
    l_rows: INTEGER;
    l_columns: INTEGER;
BEGIN
        this.f_paintSimpleTiledLayer := this.f_ALL_VISIBLE_TILEDLAYER;
        this.f_currentIndex := 0;
        l_rows := jm_getRows_0__h__cSimpleTiledLayer(l_simpleTiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_columns := jm_getColumns_0__h__cSimpleTiledLayer(l_simpleTiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_stationaryVisibleCellPositions := jr_newIntArray2(l_rows, l_columns);
        IF jr_exc # NIL THEN RETURN END;
        this.f_visibleCellPositions := jr_newIntArray2(l_rows, l_columns);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentlyVisibleCellPositions := jr_newIntArray2(l_rows, l_columns);
        IF jr_exc # NIL THEN RETURN END;
        VisibleCellPositionsSingleton__u_setSimpleTiledLayer_1__hO(this.jself, l_simpleTiledLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_onBuildingEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
BEGIN
        this.f_paintSimpleTiledLayer := this.f_simpleTiledLayer;
END m_onBuildingEvent_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_onMoveEvent_1__pO_rV*(l_scrollMapEvent: Object), EXTENSIBLE;
BEGIN
        VisibleCellPositionsSingleton__u_move_2__hII(this.jself, jm_getDx_0__h__cScrollMapEvent(l_scrollMapEvent), jm_getDy_0__h__cScrollMapEvent(l_scrollMapEvent));
        IF jr_exc # NIL THEN RETURN END;
END m_onMoveEvent_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_addStationaryCellPositions_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_cellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_cellPosition := jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            this.f_stationaryVisibleCellPositions.a[jm_getRow_0__h__cCellPosition(l_cellPosition)](JIntArray).a[jm_getColumn_0__h__cCellPosition(l_cellPosition)] := this.f_stationaryVisibleCellPositions.a[jm_getRow_0__h__cCellPosition(l_cellPosition)](JIntArray).a[jm_getColumn_0__h__cCellPosition(l_cellPosition)] + 1;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addStationaryCellPositions_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_removeStationaryCellPositions_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_cellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_cellPosition := jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            this.f_stationaryVisibleCellPositions.a[jm_getRow_0__h__cCellPosition(l_cellPosition)](JIntArray).a[jm_getColumn_0__h__cCellPosition(l_cellPosition)] := this.f_stationaryVisibleCellPositions.a[jm_getRow_0__h__cCellPosition(l_cellPosition)](JIntArray).a[jm_getColumn_0__h__cCellPosition(l_cellPosition)] - 1;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeStationaryCellPositions_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_temp: JObjArray;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        IF (this.f_currentIndex = 0) THEN
            l_temp := this.f_currentlyVisibleCellPositions;
            this.f_currentlyVisibleCellPositions := this.f_visibleCellPositions;
            this.f_visibleCellPositions := l_temp;
            l_index := (jr_alen(this.f_visibleCellPositions) - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_index2 := (jr_alen(jr_toIntArray(this.f_visibleCellPositions.a[0])) - 1);
                IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index2 >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                    this.f_visibleCellPositions.a[l_index](JIntArray).a[l_index2] := this.f_stationaryVisibleCellPositions.a[l_index](JIntArray).a[l_index2];
                    IF jr_exc # NIL THEN RETURN END;
                l_index2 := l_index2 - 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentIndex := this.f_currentIndex + 1;
        IF (this.f_currentIndex > 10) THEN
            this.f_currentIndex := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_shouldProcess_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_currentIndex = 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_shouldProcess_0__p_rZ;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_addCellPositions_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_cellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_cellPosition := jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            this.f_visibleCellPositions.a[jm_getRow_0__h__cCellPosition(l_cellPosition)](JIntArray).a[jm_getColumn_0__h__cCellPosition(l_cellPosition)] := this.f_visibleCellPositions.a[jm_getRow_0__h__cCellPosition(l_cellPosition)](JIntArray).a[jm_getColumn_0__h__cCellPosition(l_cellPosition)] + 1;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addCellPositions_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_isVisible_1__pO_rZ*(l_cellPosition: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_visibleCellPositions.a[jm_getRow_0__h__cCellPosition(l_cellPosition)](JIntArray).a[jm_getColumn_0__h__cCellPosition(l_cellPosition)] > 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isVisible_1__pO_rZ;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_move_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        jm_moveDXY_2__hII__cSimpleTiledLayer(VisibleCellPositionsSingleton__u_getSimpleTiledLayer_0__h(this.jself), l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_move_2__pII_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_2__hOAS2__cSimpleTiledLayer(this.f_paintSimpleTiledLayer, l_graphics, this.f_currentlyVisibleCellPositions);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_setSimpleTiledLayer_1__pO_rV*(l_simpleTiledLayer: Object), EXTENSIBLE;
BEGIN
        this.f_simpleTiledLayer := l_simpleTiledLayer;
END m_setSimpleTiledLayer_1__pO_rV;
PROCEDURE (VAR this: VisibleCellPositionsSingletonDesc) m_getSimpleTiledLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_simpleTiledLayer;
    RETURN NIL;
END m_getSimpleTiledLayer_0__p_rO;

