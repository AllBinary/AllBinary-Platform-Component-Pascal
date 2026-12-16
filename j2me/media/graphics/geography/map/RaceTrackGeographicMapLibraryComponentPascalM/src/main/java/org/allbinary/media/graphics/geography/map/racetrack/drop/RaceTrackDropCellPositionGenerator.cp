(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack.drop*)

(*jclass RaceTrackDropCellPositionGenerator extends BaseDropCellPositionGenerator*)
TYPE
  RaceTrackDropCellPositionGenerator* = POINTER TO RaceTrackDropCellPositionGeneratorDesc;
  RaceTrackDropCellPositionGeneratorDesc* = EXTENSIBLE RECORD (BaseDropCellPositionGeneratorDesc)
    f_list*: Object;
    f_timeDelayHelper*: Object;
    f_STRAIGHTAWAY*: INTEGER;
    f_raceTrackGeographicMap*: Object;
    f_raceTrackGeographicMapCellTypeFactory*: Object;
    f_basicArrayListUtil*: Object;
  END;
VAR
  RaceTrackDropCellPositionGenerator__sinit: BOOLEAN;
PROCEDURE RaceTrackDropCellPositionGenerator__clinit*();
BEGIN
    IF RaceTrackDropCellPositionGenerator__sinit THEN RETURN END;
    RaceTrackDropCellPositionGenerator__sinit := TRUE;
    BaseDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackDropCellPositionGenerator__clinit;
PROCEDURE RaceTrackDropCellPositionGenerator__initFields*(this: RaceTrackDropCellPositionGenerator);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_STRAIGHTAWAY := 4;
    this.f_raceTrackGeographicMap := NullRaceTrackGeographicMap__sget_NULL_RACE_TRACK_GEOGRAPHIC_MAP();
    IF jr_exc # NIL THEN RETURN END;
    this.f_raceTrackGeographicMapCellTypeFactory := GeographicMapCellTypeFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackDropCellPositionGenerator__initFields;
PROCEDURE RaceTrackDropCellPositionGenerator__init_0__p*(this: RaceTrackDropCellPositionGenerator);
BEGIN
    BaseDropCellPositionGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackDropCellPositionGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(10000);
        IF jr_exc # NIL THEN RETURN END;
END RaceTrackDropCellPositionGenerator__init_0__p;
PROCEDURE RaceTrackDropCellPositionGenerator__new_0__p*(): Object;
  VAR this: RaceTrackDropCellPositionGenerator;
BEGIN
    RaceTrackDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackDropCellPositionGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackDropCellPositionGenerator__new_0__p;
PROCEDURE (VAR this: RaceTrackDropCellPositionGeneratorDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: RaceTrackDropCellPositionGeneratorDesc) m_isDropAllowedAt_1__pO_rZ*(l_geographicMapCellPosition: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_raceTrackGeographicMapCellType: Object;
    l_raceTrackGeographicMapCellTypeFactory_j1: Object;
BEGIN
        l_raceTrackGeographicMapCellType := jcast_RaceTrackGeographicMapCellType(jm_getCellTypeAt_1__hO__cRaceTrackGeographicMapInterface(this.f_raceTrackGeographicMap, l_geographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_raceTrackGeographicMapCellTypeFactory_j1 := jcast_RaceTrackGeographicMapCellTypeFactory(this.f_raceTrackGeographicMapCellTypeFactory);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_raceTrackGeographicMapCellType = jgetf_HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory_j1)) OR (l_raceTrackGeographicMapCellType = jgetf_VERTICAL_STRAIGHT_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory_j1))) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isDropAllowedAt_1__pO_rZ;
PROCEDURE (VAR this: RaceTrackDropCellPositionGeneratorDesc) m_update_2__pOO_rV*(l_allBinaryGameLayerManager: Object; l_geographicMapInterface: Object), EXTENSIBLE;
  VAR
    l_baseRaceTrackGeographicMap: Object;
    l_roadGeographicMapCellHistory: Object;
    l_trackedList: Object;
    l_geographicMapCellPosition: Object;
    l_lastIndex: INTEGER;
    l_total: INTEGER;
    l_ahead: INTEGER;
    l_index: INTEGER;
    l_size: INTEGER;
BEGIN
        RaceTrackDropCellPositionGenerator__u_init_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_baseRaceTrackGeographicMap := jcast_BaseRaceTrackGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_raceTrackGeographicMap := l_baseRaceTrackGeographicMap;
        this.f_raceTrackGeographicMapCellTypeFactory := jcast_RaceTrackGeographicMapCellTypeFactory(jm_getGeographicMapCellTypeFactory_0__h__cBaseRaceTrackGeographicMap(l_baseRaceTrackGeographicMap));
        IF jr_exc # NIL THEN RETURN END;
        l_roadGeographicMapCellHistory := RaceTrackRoadsGeographicMapCellHistoryFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_trackedList := jm_getTracked_0__h__cGeographicMapCellHistory(l_roadGeographicMapCellHistory);
        IF jr_exc # NIL THEN RETURN END;
        
        l_lastIndex := (jm_size_0__h__cBasicArrayList(l_trackedList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := l_lastIndex;
        WHILE (l_index > 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_trackedList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_total := 0;
            l_ahead := l_index;
            LOOP
                IF ~(RaceTrackDropCellPositionGenerator__u_isDropAllowedAt_1__hO(this.jself, jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_trackedList, l_ahead)))) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_total := l_total + 1;
                IF (l_total > this.f_STRAIGHTAWAY) THEN
                    jm_add_1__hO__cBasicArrayList(this.f_list, l_geographicMapCellPosition);
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_ahead := l_ahead + 1;
                IF (l_ahead > l_lastIndex) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            RaceTrackDropCellPositionGenerator__u_drop_2__hOI(this.jself, l_allBinaryGameLayerManager, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pOO_rV;
PROCEDURE (VAR this: RaceTrackDropCellPositionGeneratorDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(GameTickTimeDelayHelperFactory__s_getInstance_0__h())) THEN
            l_index := jm_getRandomIndex_1__hO__cBasicArrayListUtil(this.f_basicArrayListUtil, this.f_list);
            IF jr_exc # NIL THEN RETURN END;
            RaceTrackDropCellPositionGenerator__u_drop_2__hOI(this.jself, l_allBinaryLayerManager, l_index);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: RaceTrackDropCellPositionGeneratorDesc) m_drop_2__pOI_rV*(l_allBinaryLayerManager: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END m_drop_2__pOI_rV;

