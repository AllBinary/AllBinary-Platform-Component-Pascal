(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass CellPosition extends V*)
TYPE
  CellPosition* = POINTER TO CellPositionDesc;
  CellPositionDesc* = EXTENSIBLE RECORD (VDesc)
    f_id*: INTEGER;
    f_column*: INTEGER;
    f_row*: INTEGER;
  END;
VAR
  CellPosition__sinit: BOOLEAN;
PROCEDURE CellPosition__clinit*();
BEGIN
    IF CellPosition__sinit THEN RETURN END;
    CellPosition__sinit := TRUE;
    V__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CellPosition__clinit;
PROCEDURE CellPosition__initFields*(this: CellPosition);
BEGIN
END CellPosition__initFields;
PROCEDURE CellPosition__init_4__pIIII*(this: CellPosition; l_column: INTEGER; l_row: INTEGER; l_columns: INTEGER; l_rows: INTEGER);
BEGIN
    V__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CellPosition__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_column := l_column;
        this.f_row := l_row;
        this.f_id := (((l_row * l_columns)) + l_column);
        IF jr_exc # NIL THEN RETURN END;
END CellPosition__init_4__pIIII;
PROCEDURE CellPosition__new_4__pIIII*(l_column: INTEGER; l_row: INTEGER; l_columns: INTEGER; l_rows: INTEGER): Object;
  VAR this: CellPosition;
BEGIN
    CellPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CellPosition__init_4__pIIII(this, l_column, l_row, l_columns, l_rows);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CellPosition__new_4__pIIII;
PROCEDURE (VAR this: CellPositionDesc) m_getColumn_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_column;
    RETURN 0;
END m_getColumn_0__p_rI;
PROCEDURE (VAR this: CellPositionDesc) m_getRow_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_row;
    RETURN 0;
END m_getRow_0__p_rI;
PROCEDURE (VAR this: CellPositionDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN CellPosition__s_toStringColRow_2__hII(CellPosition__u_getColumn_0__h(this.jself), CellPosition__u_getRow_0__h(this.jself));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE CellPosition__s_toStringCellPosition_1__pO*(l_basicGeographicMapCellPosition: Object): Object;
BEGIN
    CellPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CellPosition__s_toStringColRow_2__hII(jm_getColumn_0__h__cCellPosition(l_basicGeographicMapCellPosition), jm_getRow_0__h__cCellPosition(l_basicGeographicMapCellPosition));
    RETURN NIL;
END CellPosition__s_toStringCellPosition_1__pO;
PROCEDURE CellPosition__s_toStringColRow_2__pII*(l_i_column: INTEGER; l_i_row: INTEGER): Object;
  VAR
    l_stringBuffer: Object;
    l_commonSeps: Object;
BEGIN
    CellPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_PARENTHESIS_OPEN__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_i_column);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_i_row);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_PARENTHESIS_CLOSE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END CellPosition__s_toStringColRow_2__pII;
PROCEDURE (VAR this: CellPositionDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN 0;
END m_getId_0__p_rI;

