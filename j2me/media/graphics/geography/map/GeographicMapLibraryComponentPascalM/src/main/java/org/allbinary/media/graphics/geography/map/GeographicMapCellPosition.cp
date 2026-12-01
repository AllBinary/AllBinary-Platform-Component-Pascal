(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellPosition extends CellPosition*)
TYPE
  GeographicMapCellPosition* = POINTER TO GeographicMapCellPositionDesc;
  GeographicMapCellPositionDesc* = EXTENSIBLE RECORD (CellPositionDesc)
    f_point*: Object;
    f_midPoint*: Object;
  END;
VAR
  GeographicMapCellPosition__sinit: BOOLEAN;
PROCEDURE GeographicMapCellPosition__clinit*();
BEGIN
    IF GeographicMapCellPosition__sinit THEN RETURN END;
    GeographicMapCellPosition__sinit := TRUE;
    CellPosition__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPosition__clinit;
PROCEDURE GeographicMapCellPosition__initFields*(this: GeographicMapCellPosition);
BEGIN
END GeographicMapCellPosition__initFields;
PROCEDURE GeographicMapCellPosition__init_6__pIIIIII*(this: GeographicMapCellPosition; l_column: INTEGER; l_row: INTEGER; l_columns: INTEGER; l_rows: INTEGER; l_width: INTEGER; l_height: INTEGER);
  VAR
    l_x: INTEGER;
    l_y: INTEGER;
    l_pointFactory: Object;
BEGIN
        CellPosition__init_4__hIIII(this, l_column, l_row, l_columns, l_rows);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapCellPosition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_x := (GeographicMapCellPosition__u_getColumn_0__h(this) * l_width);
        IF jr_exc # NIL THEN RETURN END;
        l_y := (GeographicMapCellPosition__u_getRow_0__h(this) * l_height);
        IF jr_exc # NIL THEN RETURN END;
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_point := jm_createXY_2__hII__cPointFactory(l_pointFactory, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        this.f_midPoint := jm_createXY_2__hII__cPointFactory(l_pointFactory, (l_x + (jr_ishr(l_width, 1))), (l_y + (jr_ishr(l_height, 1))));
        IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPosition__init_6__pIIIIII;
PROCEDURE GeographicMapCellPosition__new_6__pIIIIII*(l_column: INTEGER; l_row: INTEGER; l_columns: INTEGER; l_rows: INTEGER; l_width: INTEGER; l_height: INTEGER): Object;
  VAR this: GeographicMapCellPosition;
BEGIN
    GeographicMapCellPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPosition__init_6__pIIIIII(this, l_column, l_row, l_columns, l_rows, l_width, l_height);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPosition__new_6__pIIIIII;
PROCEDURE (VAR this: GeographicMapCellPositionDesc) m_getPoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_point;
    RETURN NIL;
END m_getPoint_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPositionDesc) m_getMidPoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_midPoint;
    RETURN NIL;
END m_getMidPoint_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPositionDesc) m_setMidPoint_1__pO_rV*(l_midPoint: Object), EXTENSIBLE;
BEGIN
        this.f_midPoint := l_midPoint;
END m_setMidPoint_1__pO_rV;

