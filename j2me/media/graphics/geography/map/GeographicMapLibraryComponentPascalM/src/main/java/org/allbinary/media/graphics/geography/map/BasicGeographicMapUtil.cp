(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass BasicGeographicMapUtil extends Object*)
TYPE
  BasicGeographicMapUtil* = POINTER TO BasicGeographicMapUtilDesc;
  BasicGeographicMapUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicGeographicMapUtil__sinit: BOOLEAN;
  BasicGeographicMapUtil__sv_instance*: Object;
PROCEDURE BasicGeographicMapUtil__sget_instance*(): Object; BEGIN BasicGeographicMapUtil__clinit(); RETURN BasicGeographicMapUtil__sv_instance END BasicGeographicMapUtil__sget_instance;
PROCEDURE BasicGeographicMapUtil__sset_instance*(v: Object): Object; BEGIN BasicGeographicMapUtil__clinit(); BasicGeographicMapUtil__sv_instance := v; RETURN v END BasicGeographicMapUtil__sset_instance;
PROCEDURE BasicGeographicMapUtil__clinit*();
BEGIN
    IF BasicGeographicMapUtil__sinit THEN RETURN END;
    BasicGeographicMapUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGeographicMapUtil__sv_instance := BasicGeographicMapUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapUtil__clinit;
PROCEDURE BasicGeographicMapUtil__initFields*(this: BasicGeographicMapUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapUtil__initFields;
PROCEDURE BasicGeographicMapUtil__init_0__p*(this: BasicGeographicMapUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGeographicMapUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapUtil__init_0__p;
PROCEDURE BasicGeographicMapUtil__new_0__p*(): Object;
  VAR this: BasicGeographicMapUtil;
BEGIN
    BasicGeographicMapUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGeographicMapUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGeographicMapUtil__new_0__p;
PROCEDURE BasicGeographicMapUtil__s_getInstance_0__p*(): Object;
BEGIN
    BasicGeographicMapUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicGeographicMapUtil__sget_instance();
    RETURN NIL;
END BasicGeographicMapUtil__s_getInstance_0__p;
PROCEDURE (VAR this: BasicGeographicMapUtilDesc) m_getBorderingRow_2__pIO_rI*(l_direction: INTEGER; l_oldGeographicMapCellPosition: Object): INTEGER, EXTENSIBLE;
  VAR
    l_LOCATION_CHANGE: INTEGER;
    jsw_N69924: INTEGER;
    jswcont_N69924: BOOLEAN;
BEGIN
        l_LOCATION_CHANGE := 1;
        jswcont_N69924 := FALSE;
        jsw_N69924 := l_direction;
        LOOP
            IF FALSE THEN
            ELSIF (jsw_N69924 = 0) THEN
                RETURN jm_getRow_0__h__cGeographicMapCellPosition(l_oldGeographicMapCellPosition);
            ELSIF (jsw_N69924 = 1) THEN
                RETURN jm_getRow_0__h__cGeographicMapCellPosition(l_oldGeographicMapCellPosition);
            ELSIF (jsw_N69924 = 2) THEN
                RETURN (jm_getRow_0__h__cGeographicMapCellPosition(l_oldGeographicMapCellPosition) + l_LOCATION_CHANGE);
            ELSIF (jsw_N69924 = 3) THEN
                RETURN (jm_getRow_0__h__cGeographicMapCellPosition(l_oldGeographicMapCellPosition) - l_LOCATION_CHANGE);
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("Only Four Directions")));
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            EXIT;
        END;
        IF jswcont_N69924 THEN (* continue outside a loop *) END;
    RETURN 0;
END m_getBorderingRow_2__pIO_rI;
PROCEDURE (VAR this: BasicGeographicMapUtilDesc) m_getBorderingColumn_2__pIO_rI*(l_direction: INTEGER; l_oldGeographicMapCellPosition: Object): INTEGER, EXTENSIBLE;
  VAR
    l_LOCATION_CHANGE: INTEGER;
    jsw_N70259: INTEGER;
    jswcont_N70259: BOOLEAN;
BEGIN
        l_LOCATION_CHANGE := 1;
        jswcont_N70259 := FALSE;
        jsw_N70259 := l_direction;
        LOOP
            IF FALSE THEN
            ELSIF (jsw_N70259 = 0) THEN
                RETURN (jm_getColumn_0__h__cGeographicMapCellPosition(l_oldGeographicMapCellPosition) - l_LOCATION_CHANGE);
            ELSIF (jsw_N70259 = 1) THEN
                RETURN (jm_getColumn_0__h__cGeographicMapCellPosition(l_oldGeographicMapCellPosition) + l_LOCATION_CHANGE);
            ELSIF (jsw_N70259 = 2) THEN
                RETURN jm_getColumn_0__h__cGeographicMapCellPosition(l_oldGeographicMapCellPosition);
            ELSIF (jsw_N70259 = 3) THEN
                RETURN jm_getColumn_0__h__cGeographicMapCellPosition(l_oldGeographicMapCellPosition);
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("Only Four Directions")));
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            EXIT;
        END;
        IF jswcont_N70259 THEN (* continue outside a loop *) END;
    RETURN 0;
END m_getBorderingColumn_2__pIO_rI;
PROCEDURE (VAR this: BasicGeographicMapUtilDesc) m_isSameCellPosition_2__pOO_rZ*(l_fromGeographicMapCellPosition: Object; l_toGeographicMapCellPosition: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_fromColumn: INTEGER;
    l_fromRow: INTEGER;
    l_goColumn: INTEGER;
    l_goRow: INTEGER;
BEGIN
        l_fromColumn := jm_getColumn_0__h__cGeographicMapCellPosition(l_fromGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_fromRow := jm_getRow_0__h__cGeographicMapCellPosition(l_fromGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_goColumn := jm_getColumn_0__h__cGeographicMapCellPosition(l_toGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_goRow := jm_getRow_0__h__cGeographicMapCellPosition(l_toGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_fromColumn = l_goColumn) & (l_fromRow = l_goRow)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isSameCellPosition_2__pOO_rZ;
PROCEDURE (VAR this: BasicGeographicMapUtilDesc) m_createAllBinaryTiledLayerArray_1__pAO_rAO*(l_geographicMapInterfaceArray: JObjArray): JObjArray, EXTENSIBLE;
  VAR
    l_tiledLayerArray: JObjArray;
BEGIN
        l_tiledLayerArray := jr_newObjArray(jr_alen(l_geographicMapInterfaceArray));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicGeographicMapUtil__u_getAllBinaryTiledLayerArray_3__hAOAOI(this.jself, l_geographicMapInterfaceArray, l_tiledLayerArray, 0);
    RETURN NIL;
END m_createAllBinaryTiledLayerArray_1__pAO_rAO;
PROCEDURE (VAR this: BasicGeographicMapUtilDesc) m_getAllBinaryTiledLayerArray_3__pAOAOI_rAO*(l_geographicMapInterfaceArray: JObjArray; l_tiledLayerArray: JObjArray; l_startIndex: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_geographicMapInterface: Object;
    l_size: INTEGER;
    l_count: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := jr_alen(l_geographicMapInterfaceArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_count := 0;
        l_index := (l_size + l_startIndex);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (jr_predecI(l_index) >= l_startIndex) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_geographicMapInterface := l_geographicMapInterfaceArray.a[l_index];
            l_tiledLayerArray.a[jr_postincI(l_count)] := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_tiledLayerArray;
    RETURN NIL;
END m_getAllBinaryTiledLayerArray_3__pAOAOI_rAO;
PROCEDURE (VAR this: BasicGeographicMapUtilDesc) m_move_3__pAOII_rV*(l_geographicMapInterfaceArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
  VAR
    l_geographicMapInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := jr_alen(l_geographicMapInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := l_size;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapInterface := l_geographicMapInterfaceArray.a[l_index];
            jm_moveDXY_2__hII__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface), l_dx, l_dy);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_move_3__pAOII_rV;
PROCEDURE (VAR this: BasicGeographicMapUtilDesc) m_setPosition_3__pAOII_rV*(l_geographicMapInterfaceArray: JObjArray; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_geographicMapInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := jr_alen(l_geographicMapInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := l_size;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapInterface := l_geographicMapInterfaceArray.a[l_index];
            jm_setPosition_3__hIII__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface), l_x, l_y, jm_getZP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setPosition_3__pAOII_rV;

