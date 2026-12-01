(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass SimpleGeographicMap extends Object*)
TYPE
  SimpleGeographicMap* = POINTER TO SimpleGeographicMapDesc;
  SimpleGeographicMapDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_id*: Object;
    f_name*: Object;
    f_cellTypeIdToGeographicMapCellType*: JIntArray;
    f_tiledLayer*: Object;
    f_foregroundBasicColor*: Object;
    f_backgroundBasicColor*: Object;
    f_geographicMapCellTypeFactory*: Object;
  END;
VAR
  SimpleGeographicMap__sinit: BOOLEAN;
PROCEDURE SimpleGeographicMap__clinit*();
BEGIN
    IF SimpleGeographicMap__sinit THEN RETURN END;
    SimpleGeographicMap__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimpleGeographicMap__clinit;
PROCEDURE SimpleGeographicMap__initFields*(this: SimpleGeographicMap);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_foregroundBasicColor := jgetf_NULL_COLOR__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_backgroundBasicColor := jgetf_NULL_COLOR__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_geographicMapCellTypeFactory := GeographicMapCellTypeFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SimpleGeographicMap__initFields;
PROCEDURE SimpleGeographicMap__init_6__pOTAIOOO*(this: SimpleGeographicMap; l_id: Object; l_name: Object; l_cellTypeIdToGeographicMapCellType: JIntArray; l_tiledLayer: Object; l_foregroundBasicColor: Object; l_backgroundBasicColor: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimpleGeographicMap__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := l_id;
        this.f_name := l_name;
        this.f_cellTypeIdToGeographicMapCellType := l_cellTypeIdToGeographicMapCellType;
        this.f_tiledLayer := l_tiledLayer;
        SimpleGeographicMap__u_setBackgroundBasicColor_1__hO(this, l_backgroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        SimpleGeographicMap__u_setForegroundBasicColor_1__hO(this, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
END SimpleGeographicMap__init_6__pOTAIOOO;
PROCEDURE SimpleGeographicMap__new_6__pOTAIOOO*(l_id: Object; l_name: Object; l_cellTypeIdToGeographicMapCellType: JIntArray; l_tiledLayer: Object; l_foregroundBasicColor: Object; l_backgroundBasicColor: Object): Object;
  VAR this: SimpleGeographicMap;
BEGIN
    SimpleGeographicMap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleGeographicMap__init_6__pOTAIOOO(this, l_id, l_name, l_cellTypeIdToGeographicMapCellType, l_tiledLayer, l_foregroundBasicColor, l_backgroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleGeographicMap__new_6__pOTAIOOO;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_getId_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN NIL;
END m_getId_0__p_rO;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_reset_0__p_rV;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_getAllBinaryTiledLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tiledLayer;
    RETURN NIL;
END m_getAllBinaryTiledLayer_0__p_rO;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_getCellTypeAt_1__pO_rO*(l_cellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_i_column: INTEGER;
    l_i_row: INTEGER;
    l_cellTypeId: INTEGER;
BEGIN
        l_i_column := jm_getColumn_0__h__cGeographicMapCellPosition(l_cellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i_row := jm_getRow_0__h__cGeographicMapCellPosition(l_cellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellTypeId := jm_getCell_2__hII__cAllBinaryTiledLayer(this.f_tiledLayer, l_i_column, l_i_row);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_cellTypeId < 0) THEN
            l_cellTypeId := jm_getAnimatedTile_1__hI__cAllBinaryTiledLayer(this.f_tiledLayer, l_cellTypeId);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_get_1__hI__cGeographicMapCellTypeFactory(this.f_geographicMapCellTypeFactory, this.f_cellTypeIdToGeographicMapCellType.a[l_cellTypeId]);
    RETURN NIL;
END m_getCellTypeAt_1__pO_rO;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_getCellTypeFromMapCellTypeInt_1__pI_rI*(l_cellTypeId: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_cellTypeIdToGeographicMapCellType.a[l_cellTypeId];
    RETURN 0;
END m_getCellTypeFromMapCellTypeInt_1__pI_rI;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_getForegroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_foregroundBasicColor;
    RETURN NIL;
END m_getForegroundBasicColor_0__p_rO;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_setForegroundBasicColor_1__pO_rV*(l_foregroundBasicColor: Object), EXTENSIBLE;
BEGIN
        this.f_foregroundBasicColor := l_foregroundBasicColor;
END m_setForegroundBasicColor_1__pO_rV;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_getBackgroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_backgroundBasicColor;
    RETURN NIL;
END m_getBackgroundBasicColor_0__p_rO;
PROCEDURE (VAR this: SimpleGeographicMapDesc) m_setBackgroundBasicColor_1__pO_rV*(l_backgroundBasicColor: Object), EXTENSIBLE;
BEGIN
        this.f_backgroundBasicColor := l_backgroundBasicColor;
END m_setBackgroundBasicColor_1__pO_rV;

