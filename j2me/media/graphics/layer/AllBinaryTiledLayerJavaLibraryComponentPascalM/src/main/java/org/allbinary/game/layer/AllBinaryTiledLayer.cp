(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AllBinaryTiledLayer extends Layer implements NamedInterface PaintableInterface*)
TYPE
  AllBinaryTiledLayer* = POINTER TO AllBinaryTiledLayerDesc;
  AllBinaryTiledLayerDesc* = EXTENSIBLE RECORD (LayerDesc)
    f_cellWidth*: INTEGER;
    f_cellHeight*: INTEGER;
    f_halfWidth*: INTEGER;
    f_halfHeight*: INTEGER;
    f_halfCellWidth*: INTEGER;
    f_halfCellHeight*: INTEGER;
    f_dataId*: Object;
  END;
VAR
  AllBinaryTiledLayer__sinit: BOOLEAN;
PROCEDURE AllBinaryTiledLayer__clinit*();
BEGIN
    IF AllBinaryTiledLayer__sinit THEN RETURN END;
    AllBinaryTiledLayer__sinit := TRUE;
    Layer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryTiledLayer__clinit;
PROCEDURE AllBinaryTiledLayer__initFields*(this: AllBinaryTiledLayer);
BEGIN
END AllBinaryTiledLayer__initFields;
PROCEDURE AllBinaryTiledLayer__init_5__pOIIII*(this: AllBinaryTiledLayer; l_dataId: Object; l_width: INTEGER; l_height: INTEGER; l_cellWidth: INTEGER; l_cellHeight: INTEGER);
BEGIN
        Layer__init_2__hII(this, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryTiledLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_dataId := l_dataId;
        AllBinaryTiledLayer__u_setLayerWidth_1__hI(this, l_width);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryTiledLayer__u_setLayerHeight_1__hI(this, l_height);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryTiledLayer__super_setPosition_3__hIII(this, 0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_cellWidth := l_cellWidth;
        this.f_cellHeight := l_cellHeight;
        this.f_halfWidth := (jr_ishr(AllBinaryTiledLayer__u_getWidth_0__h(this), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_halfHeight := (jr_ishr(AllBinaryTiledLayer__u_getHeight_0__h(this), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_halfCellWidth := (jr_ishr(l_cellWidth, 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_halfCellHeight := (jr_ishr(l_cellHeight, 1));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryTiledLayer__init_5__pOIIII;
PROCEDURE AllBinaryTiledLayer__new_5__pOIIII*(l_dataId: Object; l_width: INTEGER; l_height: INTEGER; l_cellWidth: INTEGER; l_cellHeight: INTEGER): Object;
  VAR this: AllBinaryTiledLayer;
BEGIN
    AllBinaryTiledLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryTiledLayer__init_5__pOIIII(this, l_dataId, l_width, l_height, l_cellWidth, l_cellHeight);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryTiledLayer__new_5__pOIIII;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_setCells_1__pAI2_rV*(l_mapTwoDArray: JObjArray), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_rows: INTEGER;
    l_columns: INTEGER;
    l_row: INTEGER;
    l_col: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Start: r: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jr_alen(l_mapTwoDArray));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" c: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jr_alen(jr_toIntArray(l_mapTwoDArray.a[0])));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" rows: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, AllBinaryTiledLayer__u_getRows_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" columns: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, AllBinaryTiledLayer__u_getColumns_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("setCells"));
        IF jr_exc # NIL THEN RETURN END;
        l_rows := AllBinaryTiledLayer__u_getRows_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_columns := AllBinaryTiledLayer__u_getColumns_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_col := 0;
        WHILE (l_col < l_columns) DO
            IF jr_exc # NIL THEN RETURN END;
            l_row := 0;
        WHILE (l_row < l_rows) DO
            IF jr_exc # NIL THEN RETURN END;
                AllBinaryTiledLayer__u_setCell_3__hIIU(this.jself, l_col, l_row, l_mapTwoDArray.a[l_row](JIntArray).a[l_col]);
                IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_col := l_col + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setCells_1__pAI2_rV;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_updateCells_3__pAI2II_rV*(l_mapTwoDArray: JObjArray; l_fromTileId: INTEGER; l_toTileId: INTEGER), EXTENSIBLE;
  VAR
    l_rows: INTEGER;
    l_columns: INTEGER;
    l_row: INTEGER;
    l_col: INTEGER;
BEGIN
        l_rows := AllBinaryTiledLayer__u_getRows_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_columns := AllBinaryTiledLayer__u_getColumns_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_col := 0;
        WHILE (l_col < l_columns) DO
            IF jr_exc # NIL THEN RETURN END;
            l_row := 0;
        WHILE (l_row < l_rows) DO
            IF jr_exc # NIL THEN RETURN END;
                IF (l_fromTileId = l_mapTwoDArray.a[l_row](JIntArray).a[l_col]) THEN
                    l_mapTwoDArray.a[l_row](JIntArray).a[l_col] := l_toTileId;
                    IF jr_exc # NIL THEN RETURN END;
                    AllBinaryTiledLayer__u_setCell_3__hIIU(this.jself, l_col, l_row, l_mapTwoDArray.a[l_row](JIntArray).a[l_col]);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_col := l_col + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateCells_3__pAI2II_rV;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h(jr_classOf(this.jself));
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getX2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (this.f_x + AllBinaryTiledLayer__u_getWidth_0__h(this.jself));
    RETURN 0;
END m_getX2_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getY2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (this.f_y + AllBinaryTiledLayer__u_getHeight_0__h(this.jself));
    RETURN 0;
END m_getY2_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getZ2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_l2i(((this.f_z + AllBinaryTiledLayer__u_getDepth_0__h(this.jself))));
    RETURN 0;
END m_getZ2_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getCellWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_cellWidth;
    RETURN 0;
END m_getCellWidth_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getCellHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_cellHeight;
    RETURN 0;
END m_getCellHeight_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getCell_2__pII_rI*(l_col: INTEGER; l_row: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getCell_2__pII_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getColumns_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getColumns_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getRows_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getRows_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_setCell_3__pIII_rV*(l_col: INTEGER; l_row: INTEGER; l_tileIndex: INTEGER), EXTENSIBLE;
BEGIN
END m_setCell_3__pIII_rV;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getHalfWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_halfWidth;
    RETURN 0;
END m_getHalfWidth_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getHalfHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_halfHeight;
    RETURN 0;
END m_getHalfHeight_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getDataId_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_dataId;
    RETURN NIL;
END m_getDataId_0__p_rO;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getHalfCellWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_halfCellWidth;
    RETURN 0;
END m_getHalfCellWidth_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getHalfCellHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_halfCellHeight;
    RETURN 0;
END m_getHalfCellHeight_0__p_rI;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_isOnTileLayer_2__pII_rZ*(l_column: INTEGER; l_row: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((((AllBinaryTiledLayer__u_getColumns_0__h(this.jself) > l_column) & (AllBinaryTiledLayer__u_getRows_0__h(this.jself) > l_row)) & (l_row >= 0)) & (l_column >= 0)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isOnTileLayer_2__pII_rZ;
PROCEDURE (VAR this: AllBinaryTiledLayerDesc) m_getAnimatedTile_1__pI_rI*(l_animationTileIndex: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_animationTileIndex;
    RETURN 0;
END m_getAnimatedTile_1__pI_rI;

