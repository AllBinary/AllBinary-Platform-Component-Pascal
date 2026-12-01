(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geographic.map*)

(*jclass LayerCoveringCellPositionsUtil extends Object*)
TYPE
  LayerCoveringCellPositionsUtil* = POINTER TO LayerCoveringCellPositionsUtilDesc;
  LayerCoveringCellPositionsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_cellPositionsUtil*: Object;
  END;
VAR
  LayerCoveringCellPositionsUtil__sinit: BOOLEAN;
  LayerCoveringCellPositionsUtil__sv_instance*: Object;
PROCEDURE LayerCoveringCellPositionsUtil__sget_instance*(): Object; BEGIN LayerCoveringCellPositionsUtil__clinit(); RETURN LayerCoveringCellPositionsUtil__sv_instance END LayerCoveringCellPositionsUtil__sget_instance;
PROCEDURE LayerCoveringCellPositionsUtil__sset_instance*(v: Object): Object; BEGIN LayerCoveringCellPositionsUtil__clinit(); LayerCoveringCellPositionsUtil__sv_instance := v; RETURN v END LayerCoveringCellPositionsUtil__sset_instance;
PROCEDURE LayerCoveringCellPositionsUtil__clinit*();
BEGIN
    IF LayerCoveringCellPositionsUtil__sinit THEN RETURN END;
    LayerCoveringCellPositionsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerCoveringCellPositionsUtil__sv_instance := LayerCoveringCellPositionsUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerCoveringCellPositionsUtil__clinit;
PROCEDURE LayerCoveringCellPositionsUtil__initFields*(this: LayerCoveringCellPositionsUtil);
BEGIN
    this.f_cellPositionsUtil := CellPositionsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerCoveringCellPositionsUtil__initFields;
PROCEDURE LayerCoveringCellPositionsUtil__init_0__p*(this: LayerCoveringCellPositionsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerCoveringCellPositionsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerCoveringCellPositionsUtil__init_0__p;
PROCEDURE LayerCoveringCellPositionsUtil__new_0__p*(): Object;
  VAR this: LayerCoveringCellPositionsUtil;
BEGIN
    LayerCoveringCellPositionsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerCoveringCellPositionsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerCoveringCellPositionsUtil__new_0__p;
PROCEDURE LayerCoveringCellPositionsUtil__s_getInstance_0__p*(): Object;
BEGIN
    LayerCoveringCellPositionsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerCoveringCellPositionsUtil__sget_instance();
    RETURN NIL;
END LayerCoveringCellPositionsUtil__s_getInstance_0__p;
PROCEDURE (VAR this: LayerCoveringCellPositionsUtilDesc) m_getAllXY_5__pOOIIO_rO*(l_geographicMapInterface: Object; l_layerInterface: Object; l_x: INTEGER; l_y: INTEGER; l_reusableList: Object): Object, EXTENSIBLE;
  VAR
    l_topLeftGeographicMapCellPosition: Object;
BEGIN
        l_topLeftGeographicMapCellPosition := jm_getCellPositionAtXY_2__hII__cBasicGeographicMap(l_geographicMapInterface, l_x, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerCoveringCellPositionsUtil__u_getAll_4__hOOOO(this.jself, l_geographicMapInterface, l_topLeftGeographicMapCellPosition, l_layerInterface, l_reusableList);
    RETURN NIL;
END m_getAllXY_5__pOOIIO_rO;
PROCEDURE (VAR this: LayerCoveringCellPositionsUtilDesc) m_getAll_4__pOOOO_rO*(l_geographicMapInterface: Object; l_topLeftGeographicMapCellPosition: Object; l_layerInterface: Object; l_reusableList: Object): Object, EXTENSIBLE;
  VAR
    l_columns: INTEGER;
    l_rows: INTEGER;
BEGIN
        jm_clear_0__h__cBasicArrayList(l_reusableList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_columns := jr_idiv(jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface), jm_getCellWidth_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rows := jr_idiv(jm_getHeight_0__h__cAllBinaryLayer(l_layerInterface), jm_getCellHeight_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_columns = 0) THEN
            l_columns := 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_rows = 0) THEN
            l_rows := 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getAll_5__hOOIIO__cCellPositionsUtil(this.f_cellPositionsUtil, l_geographicMapInterface, l_topLeftGeographicMapCellPosition, l_columns, l_rows, l_reusableList);
    RETURN NIL;
END m_getAll_4__pOOOO_rO;

