(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.view*)

(*jclass TileLayerPositionIntoViewPosition extends ViewPosition*)
TYPE
  TileLayerPositionIntoViewPosition* = POINTER TO TileLayerPositionIntoViewPositionDesc;
  TileLayerPositionIntoViewPositionDesc* = EXTENSIBLE RECORD (ViewPositionDesc)
    f_tiledLayer*: Object;
  END;
VAR
  TileLayerPositionIntoViewPosition__sinit: BOOLEAN;
PROCEDURE TileLayerPositionIntoViewPosition__clinit*();
BEGIN
    IF TileLayerPositionIntoViewPosition__sinit THEN RETURN END;
    TileLayerPositionIntoViewPosition__sinit := TRUE;
    ViewPosition__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TileLayerPositionIntoViewPosition__clinit;
PROCEDURE TileLayerPositionIntoViewPosition__initFields*(this: TileLayerPositionIntoViewPosition);
BEGIN
    this.f_tiledLayer := NullLayer__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TileLayerPositionIntoViewPosition__initFields;
PROCEDURE TileLayerPositionIntoViewPosition__init_0__p*(this: TileLayerPositionIntoViewPosition);
BEGIN
        ViewPosition__init_3__hIII(this, 0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        TileLayerPositionIntoViewPosition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TileLayerPositionIntoViewPosition__init_0__p;
PROCEDURE TileLayerPositionIntoViewPosition__new_0__p*(): Object;
  VAR this: TileLayerPositionIntoViewPosition;
BEGIN
    TileLayerPositionIntoViewPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TileLayerPositionIntoViewPosition__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TileLayerPositionIntoViewPosition__new_0__p;
PROCEDURE (VAR this: TileLayerPositionIntoViewPositionDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (TileLayerPositionIntoViewPosition__super_getX_0__h(this.jself) - jm_getXP_0__h__cLayer(this.f_tiledLayer));
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: TileLayerPositionIntoViewPositionDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (TileLayerPositionIntoViewPosition__super_getY_0__h(this.jself) - jm_getYP_0__h__cLayer(this.f_tiledLayer));
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: TileLayerPositionIntoViewPositionDesc) m_getZ_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (TileLayerPositionIntoViewPosition__super_getZ_0__h(this.jself) - jm_getZP_0__h__cLayer(this.f_tiledLayer));
    RETURN 0;
END m_getZ_0__p_rI;
PROCEDURE (VAR this: TileLayerPositionIntoViewPositionDesc) m_setTiledLayer_1__pO_rV*(l_tiledLayer_j1: Object), EXTENSIBLE;
BEGIN
        this.f_tiledLayer := l_tiledLayer_j1;
END m_setTiledLayer_1__pO_rV;

