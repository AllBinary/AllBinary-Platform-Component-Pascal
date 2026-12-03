(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass BasicGeographicMapCellPositionFactory extends Object*)
TYPE
  BasicGeographicMapCellPositionFactory* = POINTER TO BasicGeographicMapCellPositionFactoryDesc;
  BasicGeographicMapCellPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_geographicMapCellPositionArray*: JObjArray;
    f_geographicMapInterface*: Object;
    f_geographicMapCellPositionFactoryInterface*: Object;
    f_columns*: INTEGER;
    f_rows*: INTEGER;
    f_tiledLayer*: Object;
  END;
VAR
  BasicGeographicMapCellPositionFactory__sinit: BOOLEAN;
PROCEDURE BasicGeographicMapCellPositionFactory__clinit*();
BEGIN
    IF BasicGeographicMapCellPositionFactory__sinit THEN RETURN END;
    BasicGeographicMapCellPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapCellPositionFactory__clinit;
PROCEDURE BasicGeographicMapCellPositionFactory__initFields*(this: BasicGeographicMapCellPositionFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapCellPositionFactory__initFields;
PROCEDURE BasicGeographicMapCellPositionFactory__init_1__pO*(this: BasicGeographicMapCellPositionFactory; l_geographicMapInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGeographicMapCellPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapInterface := l_geographicMapInterface;
        this.f_geographicMapCellPositionFactoryInterface := jm_getGeographicMapCellPositionFactoryInterface_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_columns := jm_getColumns_0__h__cAllBinaryTiledLayer(this.f_tiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rows := jm_getRows_0__h__cAllBinaryTiledLayer(this.f_tiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapCellPositionArray := jr_newObjArray2(this.f_rows, this.f_columns);
        IF jr_exc # NIL THEN RETURN END;
        BasicGeographicMapCellPositionFactory__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapCellPositionFactory__init_1__pO;
PROCEDURE BasicGeographicMapCellPositionFactory__new_1__pO*(l_geographicMapInterface: Object): Object;
  VAR this: BasicGeographicMapCellPositionFactory;
BEGIN
    BasicGeographicMapCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGeographicMapCellPositionFactory__init_1__pO(this, l_geographicMapInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGeographicMapCellPositionFactory__new_1__pO;
PROCEDURE (VAR this: BasicGeographicMapCellPositionFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_tiledLayer: Object;
    l_columns: INTEGER;
    l_rows: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
    l_row: INTEGER;
    l_column: INTEGER;
BEGIN
        l_tiledLayer := this.f_tiledLayer;
        l_columns := BasicGeographicMapCellPositionFactory__u_getColumns_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_rows := BasicGeographicMapCellPositionFactory__u_getRows_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getCellWidth_0__h__cAllBinaryTiledLayer(l_tiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getCellHeight_0__h__cAllBinaryTiledLayer(l_tiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_column := 0;
        WHILE (l_column < l_columns) DO
            IF jr_exc # NIL THEN RETURN END;
            l_row := 0;
        WHILE (l_row < l_rows) DO
            IF jr_exc # NIL THEN RETURN END;
                BasicGeographicMapCellPositionFactory__u_createInstance_4__hIIII(this.jself, l_column, l_row, l_width, l_height);
                IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_column := l_column + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: BasicGeographicMapCellPositionFactoryDesc) m_visit_1__pO_rV*(l_geographicMapCelPositionFactoryInitVisitorInterface: Object), EXTENSIBLE;
  VAR
    l_tiledLayer: Object;
    l_columns: INTEGER;
    l_rows: INTEGER;
    l_cellPosition: Object;
    l_row: INTEGER;
    l_column: INTEGER;
    l_commonSeps: Object;
    l_e: Object;
    jres_N71170: Object;
    jexc_N71170: Object;
    jtbrk_N71170: BOOLEAN;
    jtcont_N71170: BOOLEAN;
  PROCEDURE jtry_N71170();
  BEGIN
            
            l_column := 0;
            WHILE (l_column < l_columns) DO
                IF jr_exc # NIL THEN RETURN END;
                l_row := 0;
            WHILE (l_row < l_rows) DO
                IF jr_exc # NIL THEN RETURN END;
                    l_cellPosition := BasicGeographicMapCellPositionFactory__u_getAt_2__hII(this.jself, l_column, l_row);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_visit_2__hOO__cGeographicMapCellPositionFactoryInitVisitorInterface(l_geographicMapCelPositionFactoryInitVisitorInterface, l_tiledLayer, l_cellPosition);
                    IF jr_exc # NIL THEN RETURN END;
                l_row := l_row + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_column := l_column + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71170;
BEGIN
        l_tiledLayer := this.f_tiledLayer;
        l_columns := BasicGeographicMapCellPositionFactory__u_getColumns_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_rows := BasicGeographicMapCellPositionFactory__u_getRows_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71170 := FALSE; jtcont_N71170 := FALSE; jres_N71170 := NIL;
        jtry_N71170(); jres_N71170 := jr_takeExc();
        IF jres_N71170 # NIL THEN
            jexc_N71170 := jr_excObj(jres_N71170);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71170) THEN
                l_e := jexc_N71170;
            l_commonSeps := CommonSeps__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_BRACKET_OPEN__cCommonSeps(l_commonSeps)), l_rows), jgetf_BRACKET_CLOSE__cCommonSeps(l_commonSeps)), jgetf_BRACKET_OPEN__cCommonSeps(l_commonSeps)), l_columns), jgetf_BRACKET_CLOSE__cCommonSeps(l_commonSeps))), this.jself, jr_str("visit"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71170);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_visit_1__pO_rV;
PROCEDURE (VAR this: BasicGeographicMapCellPositionFactoryDesc) m_getAt_2__pII_rO*(l_i_column: INTEGER; l_i_row: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_geographicMapCellPositionArray.a[l_i_row](JObjArray).a[l_i_column];
    RETURN NIL;
END m_getAt_2__pII_rO;
PROCEDURE (VAR this: BasicGeographicMapCellPositionFactoryDesc) m_getInstance_1__pO_rO*(l_anotherMapGeographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BasicGeographicMapCellPositionFactory__u_getAt_2__hII(this.jself, jm_getColumn_0__h__cGeographicMapCellPosition(l_anotherMapGeographicMapCellPosition), jm_getRow_0__h__cGeographicMapCellPosition(l_anotherMapGeographicMapCellPosition));
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE (VAR this: BasicGeographicMapCellPositionFactoryDesc) m_createInstance_4__pIIII_rO*(l_i_column: INTEGER; l_i_row: INTEGER; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_cellPositionCanBeNull: Object;
BEGIN
        l_cellPositionCanBeNull := this.f_geographicMapCellPositionArray.a[l_i_row](JObjArray).a[l_i_column];
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_cellPositionCanBeNull = NIL) THEN
            l_cellPositionCanBeNull := jm_getInstance_7__hOIIIIII__cGeographicMapCellPositionFactoryInterface(this.f_geographicMapCellPositionFactoryInterface, this.f_geographicMapInterface, l_i_column, l_i_row, this.f_columns, this.f_rows, l_width, l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_geographicMapCellPositionArray.a[l_i_row](JObjArray).a[l_i_column] := jcast_GeographicMapCellPosition(l_cellPositionCanBeNull);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GeographicMapCellPosition(l_cellPositionCanBeNull);
    RETURN NIL;
END m_createInstance_4__pIIII_rO;
PROCEDURE (VAR this: BasicGeographicMapCellPositionFactoryDesc) m_getColumns_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_columns;
    RETURN 0;
END m_getColumns_0__p_rI;
PROCEDURE (VAR this: BasicGeographicMapCellPositionFactoryDesc) m_getRows_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_rows;
    RETURN 0;
END m_getRows_0__p_rI;

