(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass CellPositionsUtil extends Object*)
TYPE
  CellPositionsUtil* = POINTER TO CellPositionsUtilDesc;
  CellPositionsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_reusableSingleThreadedSurroundingList*: Object;
    f_surroundArray*: JObjArray;
  END;
VAR
  CellPositionsUtil__sinit: BOOLEAN;
  CellPositionsUtil__sv_instance*: Object;
PROCEDURE CellPositionsUtil__sget_instance*(): Object; BEGIN CellPositionsUtil__clinit(); RETURN CellPositionsUtil__sv_instance END CellPositionsUtil__sget_instance;
PROCEDURE CellPositionsUtil__sset_instance*(v: Object): Object; BEGIN CellPositionsUtil__clinit(); CellPositionsUtil__sv_instance := v; RETURN v END CellPositionsUtil__sset_instance;
PROCEDURE CellPositionsUtil__clinit*();
BEGIN
    IF CellPositionsUtil__sinit THEN RETURN END;
    CellPositionsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CellPositionsUtil__sv_instance := CellPositionsUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CellPositionsUtil__clinit;
PROCEDURE CellPositionsUtil__initFields*(this: CellPositionsUtil);
BEGIN
    this.f_reusableSingleThreadedSurroundingList := BasicArrayListS__new_1__hI(8);
    IF jr_exc # NIL THEN RETURN END;
    this.f_surroundArray := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(8), 0, jr_putInt(jr_putInt(jr_newIntArray(2), 0, (-1)), 1, (-1))), 1, jr_putInt(jr_putInt(jr_newIntArray(2), 0, 0), 1, (-1))), 2, jr_putInt(jr_putInt(jr_newIntArray(2), 0, 1), 1, (-1))), 3, jr_putInt(jr_putInt(jr_newIntArray(2), 0, (-1)), 1, 1)), 4, jr_putInt(jr_putInt(jr_newIntArray(2), 0, 0), 1, 1)), 5, jr_putInt(jr_putInt(jr_newIntArray(2), 0, 1), 1, 1)), 6, jr_putInt(jr_putInt(jr_newIntArray(2), 0, 1), 1, 0)), 7, jr_putInt(jr_putInt(jr_newIntArray(2), 0, (-1)), 1, 0));
    IF jr_exc # NIL THEN RETURN END;
END CellPositionsUtil__initFields;
PROCEDURE CellPositionsUtil__init_0__p*(this: CellPositionsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CellPositionsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CellPositionsUtil__init_0__p;
PROCEDURE CellPositionsUtil__new_0__p*(): Object;
  VAR this: CellPositionsUtil;
BEGIN
    CellPositionsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CellPositionsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CellPositionsUtil__new_0__p;
PROCEDURE CellPositionsUtil__s_getInstance_0__p*(): Object;
BEGIN
    CellPositionsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CellPositionsUtil__sget_instance();
    RETURN NIL;
END CellPositionsUtil__s_getInstance_0__p;
PROCEDURE (VAR this: CellPositionsUtilDesc) m_getAll_5__pOOIIO_rO*(l_geographicMapInterface: Object; l_topRightGeographicMapCellPosition: Object; l_columns: INTEGER; l_rows: INTEGER; l_reusableList: Object): Object, EXTENSIBLE;
  VAR
    l_geographicMapCellPositionFactory: Object;
    l_lastColumn: INTEGER;
    l_lastRow: INTEGER;
    l_geographicMapCellPosition: Object;
    l_columnIndex: INTEGER;
    l_rowIndex: INTEGER;
BEGIN
        jm_clear_0__h__cBasicArrayList(l_reusableList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_lastColumn := (jm_getColumn_0__h__cGeographicMapCellPosition(l_topRightGeographicMapCellPosition) + l_columns);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_lastRow := (jm_getRow_0__h__cGeographicMapCellPosition(l_topRightGeographicMapCellPosition) + l_rows);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((((l_columns > 1) & (l_lastColumn > jm_getColumns_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface))))) OR (((l_rows > 1) & (l_lastRow > jm_getRows_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface)))))) THEN
            RETURN l_reusableList;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rowIndex := 0;
        WHILE (l_rowIndex < l_rows) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_columnIndex := 0;
        WHILE (l_columnIndex < l_columns) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_geographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, (jm_getColumn_0__h__cGeographicMapCellPosition(l_topRightGeographicMapCellPosition) + l_columnIndex), (jm_getRow_0__h__cGeographicMapCellPosition(l_topRightGeographicMapCellPosition) + l_rowIndex));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(l_reusableList, l_geographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN NIL END;
            l_columnIndex := l_columnIndex + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rowIndex := l_rowIndex + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_reusableList;
    RETURN NIL;
END m_getAll_5__pOOIIO_rO;
PROCEDURE (VAR this: CellPositionsUtilDesc) m_getAllSurrounding_3__pOOO_rO*(l_geographicMapInterface: Object; l_occupyList: Object; l_reusableList: Object): Object, EXTENSIBLE;
  VAR
    l_layerGeographicMapCellPosition: Object;
    l_surroundingGeographicMapCellPositionList: Object;
    l_geographicMapCellPosition: Object;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_clear_0__h__cBasicArrayList(l_reusableList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := (jm_size_0__h__cBasicArrayList(l_occupyList) - 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_layerGeographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_occupyList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_surroundingGeographicMapCellPositionList := CellPositionsUtil__u_getAllSurroundingAt_3__hOOO(this.jself, l_geographicMapInterface, l_layerGeographicMapCellPosition, this.f_reusableSingleThreadedSurroundingList);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := (jm_size_0__h__cBasicArrayList(l_surroundingGeographicMapCellPositionList) - 1);
            IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index2 >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_surroundingGeographicMapCellPositionList, l_index2));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF ((~jm_contains_1__hO__cBasicArrayList(l_reusableList, l_geographicMapCellPosition)) & (~jm_contains_1__hO__cBasicArrayList(l_occupyList, l_geographicMapCellPosition))) THEN
                    jm_add_1__hO__cBasicArrayList(l_reusableList, l_geographicMapCellPosition);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := l_index2 - 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_reusableList;
    RETURN NIL;
END m_getAllSurrounding_3__pOOO_rO;
PROCEDURE (VAR this: CellPositionsUtilDesc) m_getAllSurroundingAt_3__pOOO_rO*(l_geographicMapInterface: Object; l_layerGeographicMapCellPosition: Object; l_reusableSurroundingList: Object): Object, EXTENSIBLE;
  VAR
    l_geographicMapCellPositionFactory: Object;
    l_tiledLayer: Object;
    l_row: INTEGER;
    l_column: INTEGER;
    l_geographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        jm_clear_0__h__cBasicArrayList(l_reusableSurroundingList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < 8) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_column := (jm_getColumn_0__h__cGeographicMapCellPosition(l_layerGeographicMapCellPosition) + this.f_surroundArray.a[l_index](JIntArray).a[0]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_row := (jm_getRow_0__h__cGeographicMapCellPosition(l_layerGeographicMapCellPosition) + this.f_surroundArray.a[l_index](JIntArray).a[1]);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_isOnTileLayer_2__hII__cAllBinaryTiledLayer(l_tiledLayer, l_column, l_row) THEN
                l_geographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_column, l_row);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(l_reusableSurroundingList, l_geographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_reusableSurroundingList;
    RETURN NIL;
END m_getAllSurroundingAt_3__pOOO_rO;

