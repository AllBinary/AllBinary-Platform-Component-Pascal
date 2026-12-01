(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass TileLayerItem extends ABCustomItem implements ABCustomItemInterface*)
TYPE
  TileLayerItem* = POINTER TO TileLayerItemDesc;
  TileLayerItemDesc* = EXTENSIBLE RECORD (ABCustomItemDesc)
    f_tiledLayer*: Object;
  END;
VAR
  TileLayerItem__sinit: BOOLEAN;
PROCEDURE TileLayerItem__clinit*();
BEGIN
    IF TileLayerItem__sinit THEN RETURN END;
    TileLayerItem__sinit := TRUE;
    ABCustomItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TileLayerItem__clinit;
PROCEDURE TileLayerItem__initFields*(this: TileLayerItem);
BEGIN
END TileLayerItem__initFields;
PROCEDURE TileLayerItem__init_6__pTOITOO*(this: TileLayerItem; l_label: Object; l_tiledLayer: Object; l_layout: INTEGER; l_altText: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ABCustomItem__init_3__hTOO(this, l_label, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        TileLayerItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_tiledLayer := l_tiledLayer;
END TileLayerItem__init_6__pTOITOO;
PROCEDURE TileLayerItem__new_6__pTOITOO*(l_label: Object; l_tiledLayer: Object; l_layout: INTEGER; l_altText: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: TileLayerItem;
BEGIN
    TileLayerItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TileLayerItem__init_6__pTOITOO(this, l_label, l_tiledLayer, l_layout, l_altText, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TileLayerItem__new_6__pTOITOO;
PROCEDURE (VAR this: TileLayerItemDesc) m_setOwner_1__pO_rV*(l_owner: Object), EXTENSIBLE;
BEGIN
END m_setOwner_1__pO_rV;
PROCEDURE (VAR this: TileLayerItemDesc) m_getMinimumWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getWidth_0__h__cAllBinaryTiledLayer(this.f_tiledLayer);
    RETURN 0;
END m_getMinimumWidth_0__p_rI;
PROCEDURE (VAR this: TileLayerItemDesc) m_getMinimumHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getHeight_0__h__cAllBinaryTiledLayer(this.f_tiledLayer);
    RETURN 0;
END m_getMinimumHeight_0__p_rI;
PROCEDURE (VAR this: TileLayerItemDesc) m_getMinContentHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getHeight_0__h__cAllBinaryTiledLayer(this.f_tiledLayer);
    RETURN 0;
END m_getMinContentHeight_0__p_rI;
PROCEDURE (VAR this: TileLayerItemDesc) m_getMinContentWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getWidth_0__h__cAllBinaryTiledLayer(this.f_tiledLayer);
    RETURN 0;
END m_getMinContentWidth_0__p_rI;
PROCEDURE (VAR this: TileLayerItemDesc) m_getPrefContentHeight_1__pI_rI*(l_width: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getHeight_0__h__cAllBinaryTiledLayer(this.f_tiledLayer);
    RETURN 0;
END m_getPrefContentHeight_1__pI_rI;
PROCEDURE (VAR this: TileLayerItemDesc) m_getPrefContentWidth_1__pI_rI*(l_height: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getWidth_0__h__cAllBinaryTiledLayer(this.f_tiledLayer);
    RETURN 0;
END m_getPrefContentWidth_1__pI_rI;
PROCEDURE (VAR this: TileLayerItemDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setPosition_3__hIII__cAllBinaryTiledLayer(this.f_tiledLayer, l_x, l_y, jm_getZP_0__h__cAllBinaryTiledLayer(this.f_tiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cAllBinaryTiledLayer(this.f_tiledLayer, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: TileLayerItemDesc) m_paintUnselected_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintUnselected_3__pOII_rV;
PROCEDURE (VAR this: TileLayerItemDesc) m_getLabel_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TileLayerItem__super_getLabel_0__h(this.jself);
    RETURN NIL;
END m_getLabel_0__p_rT;

