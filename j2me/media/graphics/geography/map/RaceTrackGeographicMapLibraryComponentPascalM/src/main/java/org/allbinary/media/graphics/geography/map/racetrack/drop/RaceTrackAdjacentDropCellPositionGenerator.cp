(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack.drop*)

(*jclass RaceTrackAdjacentDropCellPositionGenerator extends RaceTrackDropCellPositionGenerator*)
TYPE
  RaceTrackAdjacentDropCellPositionGenerator* = POINTER TO RaceTrackAdjacentDropCellPositionGeneratorDesc;
  RaceTrackAdjacentDropCellPositionGeneratorDesc* = EXTENSIBLE RECORD (RaceTrackDropCellPositionGeneratorDesc)
    f_layerCoveringCellPositionsUtil*: Object;
    f_groupCommonFactory*: Object;
    f_surroundingCellPositions*: JObjArray;
    f_hashtable*: Object;
    f_geographicMapDirectionUtil*: Object;
  END;
VAR
  RaceTrackAdjacentDropCellPositionGenerator__sinit: BOOLEAN;
  RaceTrackAdjacentDropCellPositionGenerator__sv_SINGLETON*: Object;
PROCEDURE RaceTrackAdjacentDropCellPositionGenerator__sget_SINGLETON*(): Object; BEGIN RaceTrackAdjacentDropCellPositionGenerator__clinit(); RETURN RaceTrackAdjacentDropCellPositionGenerator__sv_SINGLETON END RaceTrackAdjacentDropCellPositionGenerator__sget_SINGLETON;
PROCEDURE RaceTrackAdjacentDropCellPositionGenerator__sset_SINGLETON*(v: Object): Object; BEGIN RaceTrackAdjacentDropCellPositionGenerator__clinit(); RaceTrackAdjacentDropCellPositionGenerator__sv_SINGLETON := v; RETURN v END RaceTrackAdjacentDropCellPositionGenerator__sset_SINGLETON;
PROCEDURE RaceTrackAdjacentDropCellPositionGenerator__clinit*();
BEGIN
    IF RaceTrackAdjacentDropCellPositionGenerator__sinit THEN RETURN END;
    RaceTrackAdjacentDropCellPositionGenerator__sinit := TRUE;
    RaceTrackDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackAdjacentDropCellPositionGenerator__sv_SINGLETON := RaceTrackAdjacentDropCellPositionGenerator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackAdjacentDropCellPositionGenerator__clinit;
PROCEDURE RaceTrackAdjacentDropCellPositionGenerator__initFields*(this: RaceTrackAdjacentDropCellPositionGenerator);
BEGIN
    this.f_layerCoveringCellPositionsUtil := LayerCoveringCellPositionsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_groupCommonFactory := GroupCommonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_surroundingCellPositions := jr_newObjArray(4);
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_geographicMapDirectionUtil := GeographicMapDirectionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackAdjacentDropCellPositionGenerator__initFields;
PROCEDURE RaceTrackAdjacentDropCellPositionGenerator__s_getInstance_0__p*(): Object;
BEGIN
    RaceTrackAdjacentDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RaceTrackAdjacentDropCellPositionGenerator__sget_SINGLETON();
    RETURN NIL;
END RaceTrackAdjacentDropCellPositionGenerator__s_getInstance_0__p;
PROCEDURE RaceTrackAdjacentDropCellPositionGenerator__init_0__p*(this: RaceTrackAdjacentDropCellPositionGenerator);
BEGIN
    RaceTrackDropCellPositionGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackAdjacentDropCellPositionGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackAdjacentDropCellPositionGenerator__init_0__p;
PROCEDURE RaceTrackAdjacentDropCellPositionGenerator__new_0__p*(): Object;
  VAR this: RaceTrackAdjacentDropCellPositionGenerator;
BEGIN
    RaceTrackAdjacentDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackAdjacentDropCellPositionGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackAdjacentDropCellPositionGenerator__new_0__p;
PROCEDURE (VAR this: RaceTrackAdjacentDropCellPositionGeneratorDesc) m_getFirstNonRoadAdjacentCellPosition_2__pII_rO*(l_column: INTEGER; l_row: INTEGER): Object, EXTENSIBLE;
  VAR
    l_nonRoadGeographicMapCellPosition: Object;
    l_geographicMapCellPositionFactory: Object;
    l_baseRaceTrackGeographicMap: Object;
    l_raceTrackGeographicMapCellTypeFactory: Object;
    l_geographicMapCellPosition: Object;
    l_raceTrackGeographicMapCellType: Object;
    l_index: INTEGER;
BEGIN
        l_nonRoadGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cRaceTrackGeographicMapInterface(this.f_raceTrackGeographicMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_surroundingCellPositions.a[0] := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_column, (l_row - 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_surroundingCellPositions.a[1] := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_column, (l_row + 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_surroundingCellPositions.a[2] := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, (l_column - 1), l_row);
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_surroundingCellPositions.a[3] := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, (l_column + 1), l_row);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_baseRaceTrackGeographicMap := jcast_BaseRaceTrackGeographicMap(this.f_raceTrackGeographicMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_raceTrackGeographicMapCellTypeFactory := jcast_RaceTrackGeographicMapCellTypeFactory(jm_getGeographicMapCellTypeFactory_0__h__cBaseRaceTrackGeographicMap(l_baseRaceTrackGeographicMap));
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := jr_alen(this.f_surroundingCellPositions);
        IF jr_exc # NIL THEN RETURN NIL END;
        LOOP
            IF ~((jr_predecI(l_index) >= 0)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_geographicMapCellPosition := this.f_surroundingCellPositions.a[l_index];
            l_raceTrackGeographicMapCellType := jcast_RaceTrackGeographicMapCellType(jm_getCellTypeAt_1__hO__cRaceTrackGeographicMapInterface(this.f_raceTrackGeographicMap, l_geographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_isPath_1__hO__cRaceTrackGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory, l_raceTrackGeographicMapCellType)) THEN
                l_nonRoadGeographicMapCellPosition := l_geographicMapCellPosition;
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_nonRoadGeographicMapCellPosition;
    RETURN NIL;
END m_getFirstNonRoadAdjacentCellPosition_2__pII_rO;
PROCEDURE (VAR this: RaceTrackAdjacentDropCellPositionGeneratorDesc) m_update_2__pOO_rV*(l_allBinaryGameLayerManager: Object; l_geographicMapInterface: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hOO__cABHashtable(this.f_hashtable, AllBinaryGameLayerManager__sget_ID(), l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        RaceTrackAdjacentDropCellPositionGenerator__super_update_2__hOO(this.jself, l_allBinaryGameLayerManager, l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pOO_rV;
PROCEDURE (VAR this: RaceTrackAdjacentDropCellPositionGeneratorDesc) m_drop_2__pOI_rV*(l_allBinaryLayerManager: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_randomGeographicMapCellPosition: Object;
    l_dropCellPositionHistory: Object;
    l_direction: Object;
    l_objectCanBeNull: Object;
    l_point: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_z: INTEGER;
    l_layerInterface: Object;
    l_baseRaceTrackGeographicMap: Object;
    l_list: Object;
    l_geographicMapCellType: Object;
    l_index2: INTEGER;
BEGIN
        l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
        IF jr_exc # NIL THEN RETURN END;
        l_randomGeographicMapCellPosition := RaceTrackAdjacentDropCellPositionGenerator__u_getFirstNonRoadAdjacentCellPosition_2__hII(this.jself, jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition), jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_randomGeographicMapCellPosition = NIL) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_dropCellPositionHistory := DropCellPositionHistory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isCellPositionWithDrop_1__hO__cDropCellPositionHistory(l_dropCellPositionHistory, l_geographicMapCellPosition)) THEN
            l_direction := jm_getDirectionFromCellPositionToAdjacentCellPosition_2__hOO__cGeographicMapDirectionUtil(this.f_geographicMapDirectionUtil, l_randomGeographicMapCellPosition, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_objectCanBeNull := jm_get_1__hO__cABHashtable(this.f_hashtable, jgetf_ID__cGroupCommonFactory(this.f_groupCommonFactory));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_objectCanBeNull # NIL) THEN
            ELSE
                jm_put_2__hOAO__cABHashtable(this.f_hashtable, jgetf_ID__cGroupCommonFactory(this.f_groupCommonFactory), jgetf_NONE_ARRAY__cBasicGroupFactory(BasicGroupFactory__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTO__cABHashtable(this.f_hashtable, jgetf_NAME__cDirectionFactory(DirectionFactory__s_getInstance_0__h()), l_direction);
            IF jr_exc # NIL THEN RETURN END;
            l_point := jm_getPoint_0__h__cGeographicMapCellPosition(l_randomGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_x := jm_getX_0__h__cGPoint(l_point);
            IF jr_exc # NIL THEN RETURN END;
            l_y := jm_getY_0__h__cGPoint(l_point);
            IF jr_exc # NIL THEN RETURN END;
            l_z := jm_getZ_0__h__cGPoint(l_point);
            IF jr_exc # NIL THEN RETURN END;
            l_layerInterface := jm_getNextInstance_4__hOIII__cLayerInterfaceFactoryInterface(jm_getRandomInstance_0__h__cRaceTrackAdjacentDropLayerFactory(RaceTrackAdjacentDropLayerFactory__s_getInstance_0__h()), RaceTrackAdjacentDropCellPositionGenerator__uget_hashtable(this.jself), l_x, l_y, l_z);
            IF jr_exc # NIL THEN RETURN END;
            l_baseRaceTrackGeographicMap := jcast_BaseRaceTrackGeographicMap(this.f_raceTrackGeographicMap);
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getAll_4__hOOOO__cLayerCoveringCellPositionsUtil(this.f_layerCoveringCellPositionsUtil, l_baseRaceTrackGeographicMap, l_randomGeographicMapCellPosition, l_layerInterface, BasicArrayListD__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_anyCellPositionWithDrop_1__hO__cDropCellPositionHistory(l_dropCellPositionHistory, l_list) THEN
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            
            l_index2 := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (jr_predecI(l_index2) >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_geographicMapCellType := jm_getCellTypeAt_1__hO__cRaceTrackGeographicMapInterface(this.f_raceTrackGeographicMap, jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index2)));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isPath_1__hO__cGeographicMapCellTypeFactory(this.f_raceTrackGeographicMapCellTypeFactory, l_geographicMapCellType) THEN
                    RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_addAll_2__hOO__cDropCellPositionHistory(l_dropCellPositionHistory, l_list, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cAllBinaryLayerManager(l_allBinaryLayerManager, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_drop_2__pOI_rV;

