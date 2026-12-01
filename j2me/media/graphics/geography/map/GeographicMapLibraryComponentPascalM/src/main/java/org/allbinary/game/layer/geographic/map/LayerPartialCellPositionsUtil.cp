(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geographic.map*)

(*jclass LayerPartialCellPositionsUtil extends Object*)
TYPE
  LayerPartialCellPositionsUtil* = POINTER TO LayerPartialCellPositionsUtilDesc;
  LayerPartialCellPositionsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LayerPartialCellPositionsUtil__sinit: BOOLEAN;
  LayerPartialCellPositionsUtil__sv_instance*: Object;
PROCEDURE LayerPartialCellPositionsUtil__sget_instance*(): Object; BEGIN LayerPartialCellPositionsUtil__clinit(); RETURN LayerPartialCellPositionsUtil__sv_instance END LayerPartialCellPositionsUtil__sget_instance;
PROCEDURE LayerPartialCellPositionsUtil__sset_instance*(v: Object): Object; BEGIN LayerPartialCellPositionsUtil__clinit(); LayerPartialCellPositionsUtil__sv_instance := v; RETURN v END LayerPartialCellPositionsUtil__sset_instance;
PROCEDURE LayerPartialCellPositionsUtil__clinit*();
BEGIN
    IF LayerPartialCellPositionsUtil__sinit THEN RETURN END;
    LayerPartialCellPositionsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerPartialCellPositionsUtil__sv_instance := LayerPartialCellPositionsUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerPartialCellPositionsUtil__clinit;
PROCEDURE LayerPartialCellPositionsUtil__initFields*(this: LayerPartialCellPositionsUtil);
BEGIN
END LayerPartialCellPositionsUtil__initFields;
PROCEDURE LayerPartialCellPositionsUtil__init_0__p*(this: LayerPartialCellPositionsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerPartialCellPositionsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerPartialCellPositionsUtil__init_0__p;
PROCEDURE LayerPartialCellPositionsUtil__new_0__p*(): Object;
  VAR this: LayerPartialCellPositionsUtil;
BEGIN
    LayerPartialCellPositionsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerPartialCellPositionsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerPartialCellPositionsUtil__new_0__p;
PROCEDURE (VAR this: LayerPartialCellPositionsUtilDesc) m_getAll_3__pOOO_rO*(l_geographicMapInterface: Object; l_layerInterface: Object; l_reusableList: Object): Object, EXTENSIBLE;
  VAR
    l_topLeftGeographicMapCellPosition: Object;
    l_topRightGeographicMapCellPosition: Object;
    l_bottomLeftGeographicMapCellPosition: Object;
    l_bottomRightGeographicMapCellPosition: Object;
BEGIN
        jm_clear_0__h__cBasicArrayList(l_reusableList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_topLeftGeographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, jm_getXP_0__h__cAllBinaryLayer(l_layerInterface), jm_getYP_0__h__cAllBinaryLayer(l_layerInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_topRightGeographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, (jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface)), jm_getYP_0__h__cAllBinaryLayer(l_layerInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bottomLeftGeographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, jm_getXP_0__h__cAllBinaryLayer(l_layerInterface), (jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHeight_0__h__cAllBinaryLayer(l_layerInterface)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bottomRightGeographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, (jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface)), (jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHeight_0__h__cAllBinaryLayer(l_layerInterface)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_topLeftGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            jm_add_1__hO__cBasicArrayList(l_reusableList, l_topLeftGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_topRightGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) & (l_topLeftGeographicMapCellPosition # l_topRightGeographicMapCellPosition)) THEN
            jm_add_1__hO__cBasicArrayList(l_reusableList, l_topRightGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_bottomLeftGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) & (~jm_contains_1__hO__cBasicArrayList(l_reusableList, l_bottomLeftGeographicMapCellPosition))) THEN
            jm_add_1__hO__cBasicArrayList(l_reusableList, l_bottomLeftGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_bottomRightGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) & (~jm_contains_1__hO__cBasicArrayList(l_reusableList, l_bottomRightGeographicMapCellPosition))) THEN
            jm_add_1__hO__cBasicArrayList(l_reusableList, l_bottomRightGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_reusableList;
    RETURN NIL;
END m_getAll_3__pOOO_rO;
PROCEDURE (VAR this: LayerPartialCellPositionsUtilDesc) m_getAllDXY_5__pOOIIO_rO*(l_geographicMapInterface: Object; l_layerInterface: Object; l_dx: INTEGER; l_dy: INTEGER; l_reusableList: Object): Object, EXTENSIBLE;
  VAR
    l_topLeftGeographicMapCellPosition: Object;
    l_topRightGeographicMapCellPosition: Object;
    l_bottomLeftGeographicMapCellPosition: Object;
    l_bottomRightGeographicMapCellPosition: Object;
BEGIN
        jm_clear_0__h__cBasicArrayList(l_reusableList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_topLeftGeographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, (jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) + l_dx), (jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) + l_dy));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_topRightGeographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, ((jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface)) + l_dx), (jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) + l_dy));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bottomLeftGeographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, (jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) + l_dx), ((jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHeight_0__h__cAllBinaryLayer(l_layerInterface)) + l_dy));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bottomRightGeographicMapCellPosition := jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterface, ((jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface)) + l_dx), ((jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHeight_0__h__cAllBinaryLayer(l_layerInterface)) + l_dy));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_topLeftGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            jm_add_1__hO__cBasicArrayList(l_reusableList, l_topLeftGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_topRightGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) & (l_topLeftGeographicMapCellPosition # l_topRightGeographicMapCellPosition)) THEN
            jm_add_1__hO__cBasicArrayList(l_reusableList, l_topRightGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_bottomLeftGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) & (~jm_contains_1__hO__cBasicArrayList(l_reusableList, l_bottomLeftGeographicMapCellPosition))) THEN
            jm_add_1__hO__cBasicArrayList(l_reusableList, l_bottomLeftGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_bottomRightGeographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) & (~jm_contains_1__hO__cBasicArrayList(l_reusableList, l_bottomRightGeographicMapCellPosition))) THEN
            jm_add_1__hO__cBasicArrayList(l_reusableList, l_bottomRightGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_reusableList;
    RETURN NIL;
END m_getAllDXY_5__pOOIIO_rO;
PROCEDURE LayerPartialCellPositionsUtil__s_getInstance_0__p*(): Object;
BEGIN
    LayerPartialCellPositionsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerPartialCellPositionsUtil__sget_instance();
    RETURN NIL;
END LayerPartialCellPositionsUtil__s_getInstance_0__p;

