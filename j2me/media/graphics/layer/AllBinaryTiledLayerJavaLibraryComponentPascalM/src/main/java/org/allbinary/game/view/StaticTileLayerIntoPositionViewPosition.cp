(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.view*)

(*jclass StaticTileLayerIntoPositionViewPosition extends ViewPosition*)
TYPE
  StaticTileLayerIntoPositionViewPosition* = POINTER TO StaticTileLayerIntoPositionViewPositionDesc;
  StaticTileLayerIntoPositionViewPositionDesc* = EXTENSIBLE RECORD (ViewPositionDesc)
  END;
VAR
  StaticTileLayerIntoPositionViewPosition__sinit: BOOLEAN;
  StaticTileLayerIntoPositionViewPosition__sv_tiledLayer*: Object;
  StaticTileLayerIntoPositionViewPosition__sv_layer*: Object;
PROCEDURE StaticTileLayerIntoPositionViewPosition__sget_tiledLayer*(): Object; BEGIN StaticTileLayerIntoPositionViewPosition__clinit(); RETURN StaticTileLayerIntoPositionViewPosition__sv_tiledLayer END StaticTileLayerIntoPositionViewPosition__sget_tiledLayer;
PROCEDURE StaticTileLayerIntoPositionViewPosition__sset_tiledLayer*(v: Object): Object; BEGIN StaticTileLayerIntoPositionViewPosition__clinit(); StaticTileLayerIntoPositionViewPosition__sv_tiledLayer := v; RETURN v END StaticTileLayerIntoPositionViewPosition__sset_tiledLayer;
PROCEDURE StaticTileLayerIntoPositionViewPosition__sget_layer*(): Object; BEGIN StaticTileLayerIntoPositionViewPosition__clinit(); RETURN StaticTileLayerIntoPositionViewPosition__sv_layer END StaticTileLayerIntoPositionViewPosition__sget_layer;
PROCEDURE StaticTileLayerIntoPositionViewPosition__sset_layer*(v: Object): Object; BEGIN StaticTileLayerIntoPositionViewPosition__clinit(); StaticTileLayerIntoPositionViewPosition__sv_layer := v; RETURN v END StaticTileLayerIntoPositionViewPosition__sset_layer;
PROCEDURE StaticTileLayerIntoPositionViewPosition__clinit*();
BEGIN
    IF StaticTileLayerIntoPositionViewPosition__sinit THEN RETURN END;
    StaticTileLayerIntoPositionViewPosition__sinit := TRUE;
    ViewPosition__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StaticTileLayerIntoPositionViewPosition__sv_tiledLayer := NullLayer__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    StaticTileLayerIntoPositionViewPosition__sv_layer := AllBinaryLayer__sget_NULL_ALLBINARY_LAYER();
    IF jr_exc # NIL THEN RETURN END;
END StaticTileLayerIntoPositionViewPosition__clinit;
PROCEDURE StaticTileLayerIntoPositionViewPosition__initFields*(this: StaticTileLayerIntoPositionViewPosition);
BEGIN
END StaticTileLayerIntoPositionViewPosition__initFields;
PROCEDURE StaticTileLayerIntoPositionViewPosition__init_0__p*(this: StaticTileLayerIntoPositionViewPosition);
BEGIN
        ViewPosition__init_3__hIII(this, 0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        StaticTileLayerIntoPositionViewPosition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StaticTileLayerIntoPositionViewPosition__init_0__p;
PROCEDURE StaticTileLayerIntoPositionViewPosition__new_0__p*(): Object;
  VAR this: StaticTileLayerIntoPositionViewPosition;
BEGIN
    StaticTileLayerIntoPositionViewPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticTileLayerIntoPositionViewPosition__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticTileLayerIntoPositionViewPosition__new_0__p;
PROCEDURE (VAR this: StaticTileLayerIntoPositionViewPositionDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (StaticTileLayerIntoPositionViewPosition__super_getX_0__h(this.jself) - jm_getXP_0__h__cLayer(StaticTileLayerIntoPositionViewPosition__sget_tiledLayer()));
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: StaticTileLayerIntoPositionViewPositionDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (StaticTileLayerIntoPositionViewPosition__super_getY_0__h(this.jself) - jm_getYP_0__h__cLayer(StaticTileLayerIntoPositionViewPosition__sget_tiledLayer()));
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: StaticTileLayerIntoPositionViewPositionDesc) m_getZ_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (StaticTileLayerIntoPositionViewPosition__super_getZ_0__h(this.jself) - jm_getZP_0__h__cLayer(StaticTileLayerIntoPositionViewPosition__sget_tiledLayer()));
    RETURN 0;
END m_getZ_0__p_rI;
PROCEDURE StaticTileLayerIntoPositionViewPosition__s_setTiledLayer_1__pO*(l_tiledLayer_j1: Object);
BEGIN
    StaticTileLayerIntoPositionViewPosition__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(StaticTileLayerIntoPositionViewPosition__sget_tiledLayer(), l_tiledLayer_j1);
        IF jr_exc # NIL THEN RETURN END;
END StaticTileLayerIntoPositionViewPosition__s_setTiledLayer_1__pO;

