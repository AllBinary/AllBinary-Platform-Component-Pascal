(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass CachingGeographicMapCellPositionFactory extends BasicGeographicMapCellPositionFactory*)
TYPE
  CachingGeographicMapCellPositionFactory* = POINTER TO CachingGeographicMapCellPositionFactoryDesc;
  CachingGeographicMapCellPositionFactoryDesc* = EXTENSIBLE RECORD (BasicGeographicMapCellPositionFactoryDesc)
  END;
VAR
  CachingGeographicMapCellPositionFactory__sinit: BOOLEAN;
PROCEDURE CachingGeographicMapCellPositionFactory__clinit*();
BEGIN
    IF CachingGeographicMapCellPositionFactory__sinit THEN RETURN END;
    CachingGeographicMapCellPositionFactory__sinit := TRUE;
    BasicGeographicMapCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CachingGeographicMapCellPositionFactory__clinit;
PROCEDURE CachingGeographicMapCellPositionFactory__initFields*(this: CachingGeographicMapCellPositionFactory);
BEGIN
END CachingGeographicMapCellPositionFactory__initFields;
PROCEDURE CachingGeographicMapCellPositionFactory__init_1__pO*(this: CachingGeographicMapCellPositionFactory; l_geographicMapInterface: Object);
BEGIN
        BasicGeographicMapCellPositionFactory__init_1__hO(this, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        CachingGeographicMapCellPositionFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CachingGeographicMapCellPositionFactory__init_1__pO;
PROCEDURE CachingGeographicMapCellPositionFactory__new_1__pO*(l_geographicMapInterface: Object): Object;
  VAR this: CachingGeographicMapCellPositionFactory;
BEGIN
    CachingGeographicMapCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CachingGeographicMapCellPositionFactory__init_1__pO(this, l_geographicMapInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CachingGeographicMapCellPositionFactory__new_1__pO;
PROCEDURE (VAR this: CachingGeographicMapCellPositionFactoryDesc) m_createInstance_4__pIIII_rO*(l_i_column: INTEGER; l_i_row: INTEGER; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_cellPositionKey: Object;
    l_cellPositionCanBeNull: Object;
BEGIN
        l_hashtable := GeographicMapCellPositionFactory__s_getHashtable_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellPositionKey := CellPosition__s_toStringColRow_2__hII(l_i_column, l_i_row);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellPositionCanBeNull := jm_get_1__hT__cABHashtable(l_hashtable, l_cellPositionKey);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_cellPositionCanBeNull = NIL) THEN
            l_cellPositionCanBeNull := jm_getInstance_7__hUIIIIII__cGeographicMapCellPositionFactoryInterface(this.f_geographicMapCellPositionFactoryInterface, this.f_geographicMapInterface, l_i_column, l_i_row, CachingGeographicMapCellPositionFactory__u_getColumns_0__h(this.jself), CachingGeographicMapCellPositionFactory__u_getRows_0__h(this.jself), l_width, l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_geographicMapCellPositionArray.a[l_i_row](JObjArray).a[l_i_column] := jcast_GeographicMapCellPosition(l_cellPositionCanBeNull);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTO__cABHashtable(l_hashtable, l_cellPositionKey, l_cellPositionCanBeNull);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GeographicMapCellPosition(l_cellPositionCanBeNull);
    RETURN NIL;
END m_createInstance_4__pIIII_rO;

