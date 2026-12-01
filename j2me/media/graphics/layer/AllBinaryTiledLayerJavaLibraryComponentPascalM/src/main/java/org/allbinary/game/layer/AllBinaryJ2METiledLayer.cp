(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AllBinaryJ2METiledLayer extends AllBinaryTiledLayer*)
TYPE
  AllBinaryJ2METiledLayer* = POINTER TO AllBinaryJ2METiledLayerDesc;
  AllBinaryJ2METiledLayerDesc* = EXTENSIBLE RECORD (AllBinaryTiledLayerDesc)
    f_tiledLayerP*: Object;
    f_debugColor*: INTEGER;
    f_font2*: Object;
  END;
VAR
  AllBinaryJ2METiledLayer__sinit: BOOLEAN;
PROCEDURE AllBinaryJ2METiledLayer__clinit*();
BEGIN
    IF AllBinaryJ2METiledLayer__sinit THEN RETURN END;
    AllBinaryJ2METiledLayer__sinit := TRUE;
    AllBinaryTiledLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryJ2METiledLayer__clinit;
PROCEDURE AllBinaryJ2METiledLayer__initFields*(this: AllBinaryJ2METiledLayer);
BEGIN
    this.f_font2 := Font__s_getFont_3__hIII(Font__sget_FACE_SYSTEM(), Font__sget_STYLE_PLAIN(), 4);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryJ2METiledLayer__initFields;
PROCEDURE AllBinaryJ2METiledLayer__init_4__pOOAI2I*(this: AllBinaryJ2METiledLayer; l_dataId: Object; l_tiledLayer: Object; l_mapTwoDArray: JObjArray; l_debugColor: INTEGER);
BEGIN
        AllBinaryTiledLayer__init_5__hOIIII(this, l_dataId, jm_getWidth_0__h__cTiledLayer(l_tiledLayer), jm_getHeight_0__h__cTiledLayer(l_tiledLayer), jm_getCellWidth_0__h__cTiledLayer(l_tiledLayer), jm_getCellHeight_0__h__cTiledLayer(l_tiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2METiledLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_tiledLayerP := l_tiledLayer;
        this.f_debugColor := l_debugColor;
        AllBinaryJ2METiledLayer__u_setCells_1__hAI2(this, l_mapTwoDArray);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryJ2METiledLayer__init_4__pOOAI2I;
PROCEDURE AllBinaryJ2METiledLayer__new_4__pOOAI2I*(l_dataId: Object; l_tiledLayer: Object; l_mapTwoDArray: JObjArray; l_debugColor: INTEGER): Object;
  VAR this: AllBinaryJ2METiledLayer;
BEGIN
    AllBinaryJ2METiledLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryJ2METiledLayer__init_4__pOOAI2I(this, l_dataId, l_tiledLayer, l_mapTwoDArray, l_debugColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryJ2METiledLayer__new_4__pOOAI2I;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cTiledLayer(this.f_tiledLayerP, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_paintDebug_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_firstColumn: INTEGER;
    l_firstRow: INTEGER;
    l_totalColumns: INTEGER;
    l_totalRows: INTEGER;
    l_x0: INTEGER;
    l_tile: INTEGER;
    l_tileHeight: INTEGER;
    l_tileWidth: INTEGER;
    l_commonSeps: Object;
    l_stringMaker: Object;
    l_columnIndex: INTEGER;
    l_rowIndex: INTEGER;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cGraphics(l_graphics, this.f_font2);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, this.f_debugColor);
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getX_0__h__cTiledLayer(this.f_tiledLayerP);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getY_0__h__cTiledLayer(this.f_tiledLayerP);
        IF jr_exc # NIL THEN RETURN END;
        l_firstColumn := 0;
        l_firstRow := 0;
        l_totalColumns := jm_getColumns_0__h__cTiledLayer(this.f_tiledLayerP);
        IF jr_exc # NIL THEN RETURN END;
        l_totalRows := jm_getRows_0__h__cTiledLayer(this.f_tiledLayerP);
        IF jr_exc # NIL THEN RETURN END;
        l_x0 := l_x;
        l_tile := 0;
        l_tileHeight := jm_getCellHeight_0__h__cTiledLayer(this.f_tiledLayerP);
        IF jr_exc # NIL THEN RETURN END;
        l_tileWidth := jm_getCellWidth_0__h__cTiledLayer(this.f_tiledLayerP);
        IF jr_exc # NIL THEN RETURN END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_rowIndex := l_firstRow;
        WHILE (l_rowIndex < l_totalRows) DO
            IF jr_exc # NIL THEN RETURN END;
            l_x := l_x0;
            l_columnIndex := l_firstColumn;
        LOOP
                IF ~((l_columnIndex < l_totalColumns)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                LOOP
                l_tile := jm_getCell_2__hII__cTiledLayer(this.f_tiledLayerP, l_columnIndex, l_rowIndex);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_tile < 0) THEN
                    l_tile := jm_getAnimatedTile_1__hI__cTiledLayer(this.f_tiledLayerP, l_tile);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (l_tile = 0) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_tile := l_tile - 1;
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN END;
                jm_drawString_4__hTIII__cGraphics(l_graphics, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(l_stringMaker, l_columnIndex), jgetf_COMMA__cCommonSeps(l_commonSeps)), l_rowIndex), jgetf_COLON__cCommonSeps(l_commonSeps)), l_tile)), (l_x + 5), (l_y + 10), 0);
                IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                END;
            l_columnIndex := l_columnIndex + 1;
            l_x := (l_x + l_tileWidth);
            IF jr_exc # NIL THEN RETURN END;
            END;
            l_rowIndex := l_rowIndex + 1;
            l_y := (l_y + l_tileHeight);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cGraphics(l_graphics, l_font);
        IF jr_exc # NIL THEN RETURN END;
END m_paintDebug_1__pO_rV;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_moveDXY_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        jm_move_2__hII__cTiledLayer(this.f_tiledLayerP, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2METiledLayer__super_moveDXY_2__hII(this.jself, (-l_dx), (-l_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_moveDXY_2__pII_rV;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_setPosition_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_setPosition_2__hII__cTiledLayer(this.f_tiledLayerP, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryJ2METiledLayer__super_setPosition_3__hIII(this.jself, (-l_x), (-l_y), l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_setPosition_3__pIII_rV;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_getTiledLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tiledLayerP;
    RETURN NIL;
END m_getTiledLayer_0__p_rO;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_getCellWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getCellWidth_0__h__cTiledLayer(this.f_tiledLayerP);
    RETURN 0;
END m_getCellWidth_0__p_rI;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_getCellHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getCellHeight_0__h__cTiledLayer(this.f_tiledLayerP);
    RETURN 0;
END m_getCellHeight_0__p_rI;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_getCell_2__pII_rI*(l_col: INTEGER; l_row: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getCell_2__hII__cTiledLayer(this.f_tiledLayerP, l_col, l_row);
    RETURN 0;
END m_getCell_2__pII_rI;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_getColumns_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getColumns_0__h__cTiledLayer(this.f_tiledLayerP);
    RETURN 0;
END m_getColumns_0__p_rI;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_getRows_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getRows_0__h__cTiledLayer(this.f_tiledLayerP);
    RETURN 0;
END m_getRows_0__p_rI;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_setCell_3__pIII_rV*(l_col: INTEGER; l_row: INTEGER; l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setCell_3__hIII__cTiledLayer(this.f_tiledLayerP, l_col, l_row, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setCell_3__pIII_rV;
PROCEDURE (VAR this: AllBinaryJ2METiledLayerDesc) m_getAnimatedTile_1__pI_rI*(l_animationTileIndex: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getAnimatedTile_1__hI__cTiledLayer(this.f_tiledLayerP, l_animationTileIndex);
    RETURN 0;
END m_getAnimatedTile_1__pI_rI;

