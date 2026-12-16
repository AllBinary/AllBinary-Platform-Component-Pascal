(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.drop*)

(*jclass AnyRandomDropCellPositionGenerator extends BaseDropCellPositionGenerator*)
TYPE
  AnyRandomDropCellPositionGenerator* = POINTER TO AnyRandomDropCellPositionGeneratorDesc;
  AnyRandomDropCellPositionGeneratorDesc* = EXTENSIBLE RECORD (BaseDropCellPositionGeneratorDesc)
    f_list*: Object;
    f_geographicMapInterface*: Object;
  END;
VAR
  AnyRandomDropCellPositionGenerator__sinit: BOOLEAN;
PROCEDURE AnyRandomDropCellPositionGenerator__clinit*();
BEGIN
    IF AnyRandomDropCellPositionGenerator__sinit THEN RETURN END;
    AnyRandomDropCellPositionGenerator__sinit := TRUE;
    BaseDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnyRandomDropCellPositionGenerator__clinit;
PROCEDURE AnyRandomDropCellPositionGenerator__initFields*(this: AnyRandomDropCellPositionGenerator);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_geographicMapInterface := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AnyRandomDropCellPositionGenerator__initFields;
PROCEDURE AnyRandomDropCellPositionGenerator__init_0__p*(this: AnyRandomDropCellPositionGenerator);
BEGIN
    BaseDropCellPositionGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnyRandomDropCellPositionGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnyRandomDropCellPositionGenerator__init_0__p;
PROCEDURE AnyRandomDropCellPositionGenerator__new_0__p*(): Object;
  VAR this: AnyRandomDropCellPositionGenerator;
BEGIN
    AnyRandomDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnyRandomDropCellPositionGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnyRandomDropCellPositionGenerator__new_0__p;
PROCEDURE (VAR this: AnyRandomDropCellPositionGeneratorDesc) m_update_2__pOO_rV*(l_allBinaryGameLayerManager: Object; l_geographicMapInterface_j1: Object), EXTENSIBLE;
  VAR
    l_basicGeographicMapCellPositionFactory: Object;
    l_randomFactory: Object;
    l_tiledLayer: Object;
    l_total: INTEGER;
    l_randomColumn: INTEGER;
    l_randomRow: INTEGER;
    l_geographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        this.f_geographicMapInterface := l_geographicMapInterface_j1;
        l_basicGeographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface_j1);
        IF jr_exc # NIL THEN RETURN END;
        l_randomFactory := MyRandomFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface_j1);
        IF jr_exc # NIL THEN RETURN END;
        l_total := (jm_getColumns_0__h__cAllBinaryTiledLayer(l_tiledLayer) * jm_getRows_0__h__cAllBinaryTiledLayer(l_tiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_index := l_total;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_randomColumn := jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(l_randomFactory, jm_getColumns_0__h__cAllBinaryTiledLayer(l_tiledLayer));
            IF jr_exc # NIL THEN RETURN END;
            l_randomRow := jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(l_randomFactory, jm_getRows_0__h__cAllBinaryTiledLayer(l_tiledLayer));
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_basicGeographicMapCellPositionFactory, l_randomColumn, l_randomRow);
            IF jr_exc # NIL THEN RETURN END;
            IF AnyRandomDropCellPositionGenerator__u_isDropAllowedAt_1__hO(this.jself, l_geographicMapCellPosition) THEN
                jm_add_1__hO__cBasicArrayList(this.f_list, l_geographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pOO_rV;
PROCEDURE (VAR this: AnyRandomDropCellPositionGeneratorDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
END m_processTick_1__pO_rV;

