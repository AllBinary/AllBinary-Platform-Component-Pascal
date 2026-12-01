(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.view*)

(*jclass TileLayerPositionIntoViewPositionUtil extends Object*)
TYPE
  TileLayerPositionIntoViewPositionUtil* = POINTER TO TileLayerPositionIntoViewPositionUtilDesc;
  TileLayerPositionIntoViewPositionUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TileLayerPositionIntoViewPositionUtil__sinit: BOOLEAN;
PROCEDURE TileLayerPositionIntoViewPositionUtil__clinit*();
BEGIN
    IF TileLayerPositionIntoViewPositionUtil__sinit THEN RETURN END;
    TileLayerPositionIntoViewPositionUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TileLayerPositionIntoViewPositionUtil__clinit;
PROCEDURE TileLayerPositionIntoViewPositionUtil__initFields*(this: TileLayerPositionIntoViewPositionUtil);
BEGIN
END TileLayerPositionIntoViewPositionUtil__initFields;
PROCEDURE TileLayerPositionIntoViewPositionUtil__init_0__p*(this: TileLayerPositionIntoViewPositionUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TileLayerPositionIntoViewPositionUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TileLayerPositionIntoViewPositionUtil__init_0__p;
PROCEDURE TileLayerPositionIntoViewPositionUtil__new_0__p*(): Object;
  VAR this: TileLayerPositionIntoViewPositionUtil;
BEGIN
    TileLayerPositionIntoViewPositionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TileLayerPositionIntoViewPositionUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TileLayerPositionIntoViewPositionUtil__new_0__p;
PROCEDURE TileLayerPositionIntoViewPositionUtil__s_init_2__pOO*(l_gameCanvasInterface: Object; l_viewPosition: Object);
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_tiledLayer: Object;
BEGIN
    TileLayerPositionIntoViewPositionUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(jm_getLayerManager_0__h__cAllBinaryGameCanvas(l_gameCanvasInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_setTiledLayer_1__hO__cTileLayerPositionIntoViewPosition(l_viewPosition, l_tiledLayer);
        IF jr_exc # NIL THEN RETURN END;
END TileLayerPositionIntoViewPositionUtil__s_init_2__pOO;

