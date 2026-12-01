(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointCellPositionHistory extends Object*)
TYPE
  WaypointCellPositionHistory* = POINTER TO WaypointCellPositionHistoryDesc;
  WaypointCellPositionHistoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_positionList*: Object;
    f_layerList*: Object;
  END;
VAR
  WaypointCellPositionHistory__sinit: BOOLEAN;
  WaypointCellPositionHistory__sv_SINGLETON*: Object;
PROCEDURE WaypointCellPositionHistory__sget_SINGLETON*(): Object; BEGIN WaypointCellPositionHistory__clinit(); RETURN WaypointCellPositionHistory__sv_SINGLETON END WaypointCellPositionHistory__sget_SINGLETON;
PROCEDURE WaypointCellPositionHistory__sset_SINGLETON*(v: Object): Object; BEGIN WaypointCellPositionHistory__clinit(); WaypointCellPositionHistory__sv_SINGLETON := v; RETURN v END WaypointCellPositionHistory__sset_SINGLETON;
PROCEDURE WaypointCellPositionHistory__clinit*();
BEGIN
    IF WaypointCellPositionHistory__sinit THEN RETURN END;
    WaypointCellPositionHistory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WaypointCellPositionHistory__sv_SINGLETON := WaypointCellPositionHistory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointCellPositionHistory__clinit;
PROCEDURE WaypointCellPositionHistory__initFields*(this: WaypointCellPositionHistory);
BEGIN
    this.f_positionList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layerList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointCellPositionHistory__initFields;
PROCEDURE WaypointCellPositionHistory__init_0__p*(this: WaypointCellPositionHistory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointCellPositionHistory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointCellPositionHistory__init_0__p;
PROCEDURE WaypointCellPositionHistory__new_0__p*(): Object;
  VAR this: WaypointCellPositionHistory;
BEGIN
    WaypointCellPositionHistory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointCellPositionHistory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointCellPositionHistory__new_0__p;
PROCEDURE WaypointCellPositionHistory__s_getInstance_0__p*(): Object;
BEGIN
    WaypointCellPositionHistory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WaypointCellPositionHistory__sget_SINGLETON();
    RETURN NIL;
END WaypointCellPositionHistory__s_getInstance_0__p;
PROCEDURE (VAR this: WaypointCellPositionHistoryDesc) m_add_2__pOO_rV*(l_cellPosition: Object; l_layerInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_positionList, l_cellPosition);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_layerList, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pOO_rV;
PROCEDURE (VAR this: WaypointCellPositionHistoryDesc) m_addList_2__pOO_rV*(l_list: Object; l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            WaypointCellPositionHistory__u_add_2__hOO(this.jself, jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index)), l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addList_2__pOO_rV;
PROCEDURE (VAR this: WaypointCellPositionHistoryDesc) m_remove_1__pO_rV*(l_cellPosition: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jm_indexOf_1__hO__cBasicArrayList(this.f_positionList, l_cellPosition);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_index >= 0) THEN
            jm_removeAt_1__hI__cBasicArrayList(this.f_positionList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAt_1__hI__cBasicArrayList(this.f_layerList, l_index);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: WaypointCellPositionHistoryDesc) m_removeLayer_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := 0;
        WHILE (l_index # (-1)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index := jm_indexOf_1__hO__cBasicArrayList(this.f_layerList, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_index >= 0) THEN
                jm_removeAt_1__hI__cBasicArrayList(this.f_positionList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                jm_removeAt_1__hI__cBasicArrayList(this.f_layerList, l_index);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeLayer_1__pO_rV;
PROCEDURE (VAR this: WaypointCellPositionHistoryDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_positionList);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_layerList);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: WaypointCellPositionHistoryDesc) m_isCellPositionWithDrop_1__pO_rZ*(l_cellPosition: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_positionList, l_cellPosition);
    RETURN FALSE;
END m_isCellPositionWithDrop_1__pO_rZ;
PROCEDURE (VAR this: WaypointCellPositionHistoryDesc) m_anyCellPositionWithDrop_1__pO_rZ*(l_list: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF WaypointCellPositionHistory__u_isCellPositionWithDrop_1__hO(this.jself, jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index))) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_anyCellPositionWithDrop_1__pO_rZ;
PROCEDURE (VAR this: WaypointCellPositionHistoryDesc) m_getLayerInterface_1__pO_rO*(l_cellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jm_indexOf_1__hO__cBasicArrayList(this.f_positionList, l_cellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index >= 0) THEN
            RETURN jcast_AllBinaryLayer(jm_get_1__hI__cBasicArrayList(this.f_layerList, l_index));
        ELSE
            RETURN AllBinaryLayer__sget_NULL_ALLBINARY_LAYER();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getLayerInterface_1__pO_rO;

