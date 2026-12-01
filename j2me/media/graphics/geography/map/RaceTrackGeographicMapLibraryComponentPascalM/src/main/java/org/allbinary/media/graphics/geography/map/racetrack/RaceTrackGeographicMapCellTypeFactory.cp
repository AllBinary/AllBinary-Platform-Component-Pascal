(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackGeographicMapCellTypeFactory extends GeographicMapCellTypeFactory*)
TYPE
  RaceTrackGeographicMapCellTypeFactory* = POINTER TO RaceTrackGeographicMapCellTypeFactoryDesc;
  RaceTrackGeographicMapCellTypeFactoryDesc* = EXTENSIBLE RECORD (GeographicMapCellTypeFactoryDesc)
    f_EMPTY_CELL_TYPE*: Object;
    f_EASY_CELL_TYPE*: Object;
    f_BOTTOM_LEFT_TURN_ROAD_CELL_TYPE*: Object;
    f_BOTTOM_RIGHT_TURN_ROAD_CELL_TYPE*: Object;
    f_TOP_LEFT_TURN_ROAD_CELL_TYPE*: Object;
    f_TOP_RIGHT_TURN_ROAD_CELL_TYPE*: Object;
    f_HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE*: Object;
    f_VERTICAL_STRAIGHT_ROAD_CELL_TYPE*: Object;
    f_START_LINE_ROAD_CELL_TYPE*: Object;
    f_DEFAULT_FINISH_LINE_ROAD_CELL_TYPE*: Object;
    f_FINISH_LINE_ROAD_CELL_TYPE*: Object;
  END;
VAR
  RaceTrackGeographicMapCellTypeFactory__sinit: BOOLEAN;
  RaceTrackGeographicMapCellTypeFactory__sv_instanceC*: Object;
PROCEDURE RaceTrackGeographicMapCellTypeFactory__sget_instanceC*(): Object; BEGIN RaceTrackGeographicMapCellTypeFactory__clinit(); RETURN RaceTrackGeographicMapCellTypeFactory__sv_instanceC END RaceTrackGeographicMapCellTypeFactory__sget_instanceC;
PROCEDURE RaceTrackGeographicMapCellTypeFactory__sset_instanceC*(v: Object): Object; BEGIN RaceTrackGeographicMapCellTypeFactory__clinit(); RaceTrackGeographicMapCellTypeFactory__sv_instanceC := v; RETURN v END RaceTrackGeographicMapCellTypeFactory__sset_instanceC;
PROCEDURE RaceTrackGeographicMapCellTypeFactory__clinit*();
BEGIN
    IF RaceTrackGeographicMapCellTypeFactory__sinit THEN RETURN END;
    RaceTrackGeographicMapCellTypeFactory__sinit := TRUE;
    GeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackGeographicMapCellTypeFactory__sv_instanceC := RaceTrackGeographicMapCellTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackGeographicMapCellTypeFactory__clinit;
PROCEDURE RaceTrackGeographicMapCellTypeFactory__initFields*(this: RaceTrackGeographicMapCellTypeFactory);
BEGIN
    this.f_EMPTY_CELL_TYPE := GeographicMapCellType__new_2__hII(0, (-1));
    IF jr_exc # NIL THEN RETURN END;
    this.f_EASY_CELL_TYPE := this.f_EMPTY_CELL_TYPE;
    this.f_FINISH_LINE_ROAD_CELL_TYPE := GeographicMapCellType__sget_NULL_GEOGRAPHIC_MAP_CELL_TYPE();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackGeographicMapCellTypeFactory__initFields;
PROCEDURE RaceTrackGeographicMapCellTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    RaceTrackGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RaceTrackGeographicMapCellTypeFactory__sget_instanceC();
    RETURN NIL;
END RaceTrackGeographicMapCellTypeFactory__s_getInstance_0__p;
PROCEDURE RaceTrackGeographicMapCellTypeFactory__init_0__p*(this: RaceTrackGeographicMapCellTypeFactory);
  VAR
    l_raceTrackGeographicMapCellTypes: Object;
BEGIN
    GeographicMapCellTypeFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackGeographicMapCellTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_raceTrackGeographicMapCellTypes := RaceTrackGeographicMapCellTypes__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_BOTTOM_LEFT_TURN_ROAD_CELL_TYPE := jgetf_BOTTOM_LEFT_TURN_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypes(l_raceTrackGeographicMapCellTypes);
        IF jr_exc # NIL THEN RETURN END;
        this.f_BOTTOM_RIGHT_TURN_ROAD_CELL_TYPE := jgetf_BOTTOM_RIGHT_TURN_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypes(l_raceTrackGeographicMapCellTypes);
        IF jr_exc # NIL THEN RETURN END;
        this.f_TOP_LEFT_TURN_ROAD_CELL_TYPE := jgetf_TOP_LEFT_TURN_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypes(l_raceTrackGeographicMapCellTypes);
        IF jr_exc # NIL THEN RETURN END;
        this.f_TOP_RIGHT_TURN_ROAD_CELL_TYPE := jgetf_TOP_RIGHT_TURN_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypes(l_raceTrackGeographicMapCellTypes);
        IF jr_exc # NIL THEN RETURN END;
        this.f_HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE := jgetf_HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypes(l_raceTrackGeographicMapCellTypes);
        IF jr_exc # NIL THEN RETURN END;
        this.f_VERTICAL_STRAIGHT_ROAD_CELL_TYPE := jgetf_VERTICAL_STRAIGHT_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypes(l_raceTrackGeographicMapCellTypes);
        IF jr_exc # NIL THEN RETURN END;
        this.f_START_LINE_ROAD_CELL_TYPE := jgetf_START_LINE_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypes(l_raceTrackGeographicMapCellTypes);
        IF jr_exc # NIL THEN RETURN END;
        this.f_DEFAULT_FINISH_LINE_ROAD_CELL_TYPE := jgetf_DEFAULT_FINISH_LINE_ROAD_CELL_TYPE__cRaceTrackGeographicMapCellTypes(l_raceTrackGeographicMapCellTypes);
        IF jr_exc # NIL THEN RETURN END;
END RaceTrackGeographicMapCellTypeFactory__init_0__p;
PROCEDURE RaceTrackGeographicMapCellTypeFactory__new_0__p*(): Object;
  VAR this: RaceTrackGeographicMapCellTypeFactory;
BEGIN
    RaceTrackGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackGeographicMapCellTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackGeographicMapCellTypeFactory__new_0__p;
PROCEDURE (VAR this: RaceTrackGeographicMapCellTypeFactoryDesc) m_getStartType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getType_0__h__cRaceTrackGeographicMapCellType(this.f_START_LINE_ROAD_CELL_TYPE);
    RETURN 0;
END m_getStartType_0__p_rI;
PROCEDURE (VAR this: RaceTrackGeographicMapCellTypeFactoryDesc) m_getEndType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getType_0__h__cGeographicMapCellType(this.f_FINISH_LINE_ROAD_CELL_TYPE);
    RETURN 0;
END m_getEndType_0__p_rI;
PROCEDURE (VAR this: RaceTrackGeographicMapCellTypeFactoryDesc) m_getEmptyType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getType_0__h__cGeographicMapCellType(this.f_EMPTY_CELL_TYPE);
    RETURN 0;
END m_getEmptyType_0__p_rI;
PROCEDURE (VAR this: RaceTrackGeographicMapCellTypeFactoryDesc) m_isPath_1__pO_rZ*(l_cellType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((l_cellType # this.f_EMPTY_CELL_TYPE) & (l_cellType # this.f_EASY_CELL_TYPE)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isPath_1__pO_rZ;

