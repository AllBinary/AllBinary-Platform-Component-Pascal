(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geological.resources*)

(*jclass GeologicalGeographicMapCellPositionFactory extends Object implements GeographicMapCellPositionFactoryInterface*)
TYPE
  GeologicalGeographicMapCellPositionFactory* = POINTER TO GeologicalGeographicMapCellPositionFactoryDesc;
  GeologicalGeographicMapCellPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_resourcePerMapCellType*: JIntArray;
  END;
VAR
  GeologicalGeographicMapCellPositionFactory__sinit: BOOLEAN;
PROCEDURE GeologicalGeographicMapCellPositionFactory__clinit*();
BEGIN
    IF GeologicalGeographicMapCellPositionFactory__sinit THEN RETURN END;
    GeologicalGeographicMapCellPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeologicalGeographicMapCellPositionFactory__clinit;
PROCEDURE GeologicalGeographicMapCellPositionFactory__initFields*(this: GeologicalGeographicMapCellPositionFactory);
BEGIN
END GeologicalGeographicMapCellPositionFactory__initFields;
PROCEDURE GeologicalGeographicMapCellPositionFactory__init_1__pAI*(this: GeologicalGeographicMapCellPositionFactory; l_resourcePerMapCellType: JIntArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeologicalGeographicMapCellPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_resourcePerMapCellType := l_resourcePerMapCellType;
END GeologicalGeographicMapCellPositionFactory__init_1__pAI;
PROCEDURE GeologicalGeographicMapCellPositionFactory__new_1__pAI*(l_resourcePerMapCellType: JIntArray): Object;
  VAR this: GeologicalGeographicMapCellPositionFactory;
BEGIN
    GeologicalGeographicMapCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeologicalGeographicMapCellPositionFactory__init_1__pAI(this, l_resourcePerMapCellType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeologicalGeographicMapCellPositionFactory__new_1__pAI;
PROCEDURE (VAR this: GeologicalGeographicMapCellPositionFactoryDesc) m_getInstance_7__pOIIIIII_rO*(l_geographicMapInterface: Object; l_i_column: INTEGER; l_i_row: INTEGER; l_columns: INTEGER; l_rows: INTEGER; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_tiledLayer: Object;
    l_resources: INTEGER;
BEGIN
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_resources := (this.f_resourcePerMapCellType.a[jm_getCell_2__hII__cAllBinaryTiledLayer(l_tiledLayer, l_i_column, l_i_row)] + jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(MyRandomFactory__s_getInstance_0__h(), 1000));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GeologicalGeographicMapCellPosition__new_7__hIIIIIIO(l_i_column, l_i_row, l_columns, l_rows, l_width, l_height, GeologicalResource__new_1__hI(l_resources));
    RETURN NIL;
END m_getInstance_7__pOIIIIII_rO;

