(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.drop*)

(*jclass DropCellPositionHistory extends Object*)
TYPE
  DropCellPositionHistory* = POINTER TO DropCellPositionHistoryDesc;
  DropCellPositionHistoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_cellPositionFactory*: Object;
    f_positionList*: Object;
    f_layerList*: Object;
  END;
VAR
  DropCellPositionHistory__sinit: BOOLEAN;
  DropCellPositionHistory__sv_SINGLETON*: Object;
PROCEDURE DropCellPositionHistory__sget_SINGLETON*(): Object; BEGIN DropCellPositionHistory__clinit(); RETURN DropCellPositionHistory__sv_SINGLETON END DropCellPositionHistory__sget_SINGLETON;
PROCEDURE DropCellPositionHistory__sset_SINGLETON*(v: Object): Object; BEGIN DropCellPositionHistory__clinit(); DropCellPositionHistory__sv_SINGLETON := v; RETURN v END DropCellPositionHistory__sset_SINGLETON;
PROCEDURE DropCellPositionHistory__clinit*();
BEGIN
    IF DropCellPositionHistory__sinit THEN RETURN END;
    DropCellPositionHistory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DropCellPositionHistory__sv_SINGLETON := DropCellPositionHistory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DropCellPositionHistory__clinit;
PROCEDURE DropCellPositionHistory__initFields*(this: DropCellPositionHistory);
BEGIN
    this.f_cellPositionFactory := CellPositionFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_positionList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layerList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DropCellPositionHistory__initFields;
PROCEDURE DropCellPositionHistory__init_0__p*(this: DropCellPositionHistory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DropCellPositionHistory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DropCellPositionHistory__init_0__p;
PROCEDURE DropCellPositionHistory__new_0__p*(): Object;
  VAR this: DropCellPositionHistory;
BEGIN
    DropCellPositionHistory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DropCellPositionHistory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DropCellPositionHistory__new_0__p;
PROCEDURE DropCellPositionHistory__s_getInstance_0__p*(): Object;
BEGIN
    DropCellPositionHistory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DropCellPositionHistory__sget_SINGLETON();
    RETURN NIL;
END DropCellPositionHistory__s_getInstance_0__p;
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_add_2__pOO_rV*(l_cellPosition: Object; l_layerInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_positionList, l_cellPosition);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_layerList, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pOO_rV;
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_addAll_2__pOO_rV*(l_list: Object; l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            DropCellPositionHistory__u_add_2__hOO(this.jself, jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index)), l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addAll_2__pOO_rV;
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_remove_1__pO_rV*(l_cellPosition: Object), EXTENSIBLE;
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
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_removeAll_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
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
END m_removeAll_1__pO_rV;
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_positionList);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_layerList);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_isCellPositionWithDrop_1__pO_rZ*(l_cellPosition: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_positionList, l_cellPosition);
    RETURN FALSE;
END m_isCellPositionWithDrop_1__pO_rZ;
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_anyCellPositionWithDrop_1__pO_rZ*(l_list: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF DropCellPositionHistory__u_isCellPositionWithDrop_1__hO(this.jself, jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index))) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_anyCellPositionWithDrop_1__pO_rZ;
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_getCellPositionWithDrop_1__pO_rO*(l_list: Object): Object, EXTENSIBLE;
  VAR
    l_cellPosition: Object;
    l_index: INTEGER;
BEGIN
        
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_cellPosition := jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF DropCellPositionHistory__u_isCellPositionWithDrop_1__hO(this.jself, l_cellPosition) THEN
                RETURN l_cellPosition;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NONE__cCellPositionFactory(this.f_cellPositionFactory);
    RETURN NIL;
END m_getCellPositionWithDrop_1__pO_rO;
PROCEDURE (VAR this: DropCellPositionHistoryDesc) m_getLayerInterface_1__pO_rO*(l_cellPosition: Object): Object, EXTENSIBLE;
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

