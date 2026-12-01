(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geological.resources*)

(*jclass GeologicalGeographicMapCellPosition extends GeographicMapCellPosition*)
TYPE
  GeologicalGeographicMapCellPosition* = POINTER TO GeologicalGeographicMapCellPositionDesc;
  GeologicalGeographicMapCellPositionDesc* = EXTENSIBLE RECORD (GeographicMapCellPositionDesc)
    f_geologicalResource*: Object;
  END;
VAR
  GeologicalGeographicMapCellPosition__sinit: BOOLEAN;
PROCEDURE GeologicalGeographicMapCellPosition__clinit*();
BEGIN
    IF GeologicalGeographicMapCellPosition__sinit THEN RETURN END;
    GeologicalGeographicMapCellPosition__sinit := TRUE;
    GeographicMapCellPosition__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeologicalGeographicMapCellPosition__clinit;
PROCEDURE GeologicalGeographicMapCellPosition__initFields*(this: GeologicalGeographicMapCellPosition);
BEGIN
END GeologicalGeographicMapCellPosition__initFields;
PROCEDURE GeologicalGeographicMapCellPosition__init_7__pIIIIIIO*(this: GeologicalGeographicMapCellPosition; l_column: INTEGER; l_row: INTEGER; l_columns: INTEGER; l_rows: INTEGER; l_width: INTEGER; l_height: INTEGER; l_geologicalResource: Object);
BEGIN
        GeographicMapCellPosition__init_6__hIIIIII(this, l_column, l_row, l_columns, l_rows, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
        GeologicalGeographicMapCellPosition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_geologicalResource := l_geologicalResource;
END GeologicalGeographicMapCellPosition__init_7__pIIIIIIO;
PROCEDURE GeologicalGeographicMapCellPosition__new_7__pIIIIIIO*(l_column: INTEGER; l_row: INTEGER; l_columns: INTEGER; l_rows: INTEGER; l_width: INTEGER; l_height: INTEGER; l_geologicalResource: Object): Object;
  VAR this: GeologicalGeographicMapCellPosition;
BEGIN
    GeologicalGeographicMapCellPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeologicalGeographicMapCellPosition__init_7__pIIIIIIO(this, l_column, l_row, l_columns, l_rows, l_width, l_height, l_geologicalResource);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeologicalGeographicMapCellPosition__new_7__pIIIIIIO;
PROCEDURE (VAR this: GeologicalGeographicMapCellPositionDesc) m_getGeologicalResource_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_geologicalResource;
    RETURN NIL;
END m_getGeologicalResource_0__p_rO;

