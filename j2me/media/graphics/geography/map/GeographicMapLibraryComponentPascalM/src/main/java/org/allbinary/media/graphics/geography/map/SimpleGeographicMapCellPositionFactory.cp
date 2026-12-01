(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass SimpleGeographicMapCellPositionFactory extends Object implements GeographicMapCellPositionFactoryInterface*)
TYPE
  SimpleGeographicMapCellPositionFactory* = POINTER TO SimpleGeographicMapCellPositionFactoryDesc;
  SimpleGeographicMapCellPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SimpleGeographicMapCellPositionFactory__sinit: BOOLEAN;
  SimpleGeographicMapCellPositionFactory__sv_NULL_GEOGRAPHIC_MAP_CELL_POSITION*: Object;
PROCEDURE SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION*(): Object; BEGIN SimpleGeographicMapCellPositionFactory__clinit(); RETURN SimpleGeographicMapCellPositionFactory__sv_NULL_GEOGRAPHIC_MAP_CELL_POSITION END SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION;
PROCEDURE SimpleGeographicMapCellPositionFactory__sset_NULL_GEOGRAPHIC_MAP_CELL_POSITION*(v: Object): Object; BEGIN SimpleGeographicMapCellPositionFactory__clinit(); SimpleGeographicMapCellPositionFactory__sv_NULL_GEOGRAPHIC_MAP_CELL_POSITION := v; RETURN v END SimpleGeographicMapCellPositionFactory__sset_NULL_GEOGRAPHIC_MAP_CELL_POSITION;
PROCEDURE SimpleGeographicMapCellPositionFactory__clinit*();
BEGIN
    IF SimpleGeographicMapCellPositionFactory__sinit THEN RETURN END;
    SimpleGeographicMapCellPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SimpleGeographicMapCellPositionFactory__sv_NULL_GEOGRAPHIC_MAP_CELL_POSITION := GeographicMapCellPosition__new_6__hIIIIII((-1), (-1), (-1), (-1), (-1), (-1));
    IF jr_exc # NIL THEN RETURN END;
END SimpleGeographicMapCellPositionFactory__clinit;
PROCEDURE SimpleGeographicMapCellPositionFactory__initFields*(this: SimpleGeographicMapCellPositionFactory);
BEGIN
END SimpleGeographicMapCellPositionFactory__initFields;
PROCEDURE SimpleGeographicMapCellPositionFactory__init_0__p*(this: SimpleGeographicMapCellPositionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimpleGeographicMapCellPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SimpleGeographicMapCellPositionFactory__init_0__p;
PROCEDURE SimpleGeographicMapCellPositionFactory__new_0__p*(): Object;
  VAR this: SimpleGeographicMapCellPositionFactory;
BEGIN
    SimpleGeographicMapCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleGeographicMapCellPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleGeographicMapCellPositionFactory__new_0__p;
PROCEDURE (VAR this: SimpleGeographicMapCellPositionFactoryDesc) m_getInstance_7__pOIIIIII_rO*(l_geographicMapInterface: Object; l_i_column: INTEGER; l_i_row: INTEGER; l_columns: INTEGER; l_rows: INTEGER; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN GeographicMapCellPosition__new_6__hIIIIII(l_i_column, l_i_row, l_columns, l_rows, l_width, l_height);
    RETURN NIL;
END m_getInstance_7__pOIIIIII_rO;

