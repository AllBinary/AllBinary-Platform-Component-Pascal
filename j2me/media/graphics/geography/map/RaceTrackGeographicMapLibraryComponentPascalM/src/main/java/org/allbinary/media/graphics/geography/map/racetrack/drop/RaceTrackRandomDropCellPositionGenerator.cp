(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack.drop*)

(*jclass RaceTrackRandomDropCellPositionGenerator extends RaceTrackDropCellPositionGenerator*)
TYPE
  RaceTrackRandomDropCellPositionGenerator* = POINTER TO RaceTrackRandomDropCellPositionGeneratorDesc;
  RaceTrackRandomDropCellPositionGeneratorDesc* = EXTENSIBLE RECORD (RaceTrackDropCellPositionGeneratorDesc)
    f_myRandomFactory*: Object;
    f_cellsPerRowOrColumn*: INTEGER;
    f_totalCells*: INTEGER;
    f_rowArray*: JIntArray;
    f_columnArray*: JIntArray;
    f_cellWidth*: INTEGER;
    f_cellHeight*: INTEGER;
  END;
VAR
  RaceTrackRandomDropCellPositionGenerator__sinit: BOOLEAN;
  RaceTrackRandomDropCellPositionGenerator__sv_SINGLETON*: Object;
PROCEDURE RaceTrackRandomDropCellPositionGenerator__sget_SINGLETON*(): Object; BEGIN RaceTrackRandomDropCellPositionGenerator__clinit(); RETURN RaceTrackRandomDropCellPositionGenerator__sv_SINGLETON END RaceTrackRandomDropCellPositionGenerator__sget_SINGLETON;
PROCEDURE RaceTrackRandomDropCellPositionGenerator__sset_SINGLETON*(v: Object): Object; BEGIN RaceTrackRandomDropCellPositionGenerator__clinit(); RaceTrackRandomDropCellPositionGenerator__sv_SINGLETON := v; RETURN v END RaceTrackRandomDropCellPositionGenerator__sset_SINGLETON;
PROCEDURE RaceTrackRandomDropCellPositionGenerator__clinit*();
BEGIN
    IF RaceTrackRandomDropCellPositionGenerator__sinit THEN RETURN END;
    RaceTrackRandomDropCellPositionGenerator__sinit := TRUE;
    RaceTrackDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackRandomDropCellPositionGenerator__sv_SINGLETON := RaceTrackRandomDropCellPositionGenerator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackRandomDropCellPositionGenerator__clinit;
PROCEDURE RaceTrackRandomDropCellPositionGenerator__initFields*(this: RaceTrackRandomDropCellPositionGenerator);
BEGIN
    this.f_myRandomFactory := MyRandomFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_cellsPerRowOrColumn := 3;
    this.f_totalCells := (this.f_cellsPerRowOrColumn * this.f_cellsPerRowOrColumn);
    IF jr_exc # NIL THEN RETURN END;
    this.f_rowArray := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(9), 0, 0), 1, 1), 2, 2), 3, 0), 4, 1), 5, 2), 6, 0), 7, 1), 8, 2);
    IF jr_exc # NIL THEN RETURN END;
    this.f_columnArray := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(9), 0, 0), 1, 0), 2, 0), 3, 1), 4, 1), 5, 1), 6, 2), 7, 2), 8, 2);
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackRandomDropCellPositionGenerator__initFields;
PROCEDURE RaceTrackRandomDropCellPositionGenerator__s_getInstance_0__p*(): Object;
BEGIN
    RaceTrackRandomDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RaceTrackRandomDropCellPositionGenerator__sget_SINGLETON();
    RETURN NIL;
END RaceTrackRandomDropCellPositionGenerator__s_getInstance_0__p;
PROCEDURE RaceTrackRandomDropCellPositionGenerator__init_0__p*(this: RaceTrackRandomDropCellPositionGenerator);
BEGIN
    RaceTrackDropCellPositionGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackRandomDropCellPositionGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackRandomDropCellPositionGenerator__init_0__p;
PROCEDURE RaceTrackRandomDropCellPositionGenerator__new_0__p*(): Object;
  VAR this: RaceTrackRandomDropCellPositionGenerator;
BEGIN
    RaceTrackRandomDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackRandomDropCellPositionGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackRandomDropCellPositionGenerator__new_0__p;
PROCEDURE (VAR this: RaceTrackRandomDropCellPositionGeneratorDesc) m_update_2__pOO_rV*(l_allBinaryGameLayerManager: Object; l_geographicMapInterface: Object), EXTENSIBLE;
  VAR
    l_tiledLayer: Object;
BEGIN
        RaceTrackRandomDropCellPositionGenerator__super_update_2__hOO(this.jself, l_allBinaryGameLayerManager, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_cellWidth := jr_idiv(jm_getCellWidth_0__h__cAllBinaryTiledLayer(l_tiledLayer), this.f_cellsPerRowOrColumn);
        IF jr_exc # NIL THEN RETURN END;
        this.f_cellHeight := jr_idiv(jm_getCellHeight_0__h__cAllBinaryTiledLayer(l_tiledLayer), this.f_cellsPerRowOrColumn);
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pOO_rV;
PROCEDURE (VAR this: RaceTrackRandomDropCellPositionGeneratorDesc) m_drop_2__pOI_rV*(l_allBinaryLayerManager: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_point: Object;
    l_randomCell: INTEGER;
    l_row: INTEGER;
    l_column: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
    l_pickedUpLayerInterfaceFactory: Object;
    l_tiledLayer: Object;
    l_pickupLayer: Object;
BEGIN
        l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
        IF jr_exc # NIL THEN RETURN END;
        l_point := jm_getPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_randomCell := jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(this.f_myRandomFactory, this.f_totalCells);
        IF jr_exc # NIL THEN RETURN END;
        l_row := this.f_rowArray.a[l_randomCell];
        l_column := this.f_columnArray.a[l_randomCell];
        l_x := (jm_getX_0__h__cGPoint(l_point) + ((l_row * this.f_cellWidth)));
        IF jr_exc # NIL THEN RETURN END;
        l_y := (jm_getY_0__h__cGPoint(l_point) + ((l_column * this.f_cellHeight)));
        IF jr_exc # NIL THEN RETURN END;
        l_pickedUpLayerInterfaceFactory := jm_getRandomInstance_0__h__cDropLayerFactory(DropLayerFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cRaceTrackGeographicMapInterface(this.f_raceTrackGeographicMap);
        IF jr_exc # NIL THEN RETURN END;
        l_pickupLayer := jcast_RaceTrackPickupLayer(jm_getInstanceXYZ_4__hOIII__cPickupLayerCircularStaticPool(PickupLayerCircularStaticPool__s_getInstance_0__h(), l_pickedUpLayerInterfaceFactory, l_x, l_y, (jm_getZP_0__h__cAllBinaryTiledLayer(l_tiledLayer) + 3)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setTiledLayer_1__hO__cRaceTrackPickupLayer(l_pickupLayer, l_tiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cAllBinaryLayerManager(l_allBinaryLayerManager, l_pickupLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_drop_2__pOI_rV;

