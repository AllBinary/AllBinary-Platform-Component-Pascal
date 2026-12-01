(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass EmptyRaceRaceTrackGeographicMapCellTypeFactory extends RaceTrackGeographicMapCellTypeFactory*)
TYPE
  EmptyRaceRaceTrackGeographicMapCellTypeFactory* = POINTER TO EmptyRaceRaceTrackGeographicMapCellTypeFactoryDesc;
  EmptyRaceRaceTrackGeographicMapCellTypeFactoryDesc* = EXTENSIBLE RECORD (RaceTrackGeographicMapCellTypeFactoryDesc)
  END;
VAR
  EmptyRaceRaceTrackGeographicMapCellTypeFactory__sinit: BOOLEAN;
  EmptyRaceRaceTrackGeographicMapCellTypeFactory__sv_instanceC*: Object;
PROCEDURE EmptyRaceRaceTrackGeographicMapCellTypeFactory__sget_instanceC*(): Object; BEGIN EmptyRaceRaceTrackGeographicMapCellTypeFactory__clinit(); RETURN EmptyRaceRaceTrackGeographicMapCellTypeFactory__sv_instanceC END EmptyRaceRaceTrackGeographicMapCellTypeFactory__sget_instanceC;
PROCEDURE EmptyRaceRaceTrackGeographicMapCellTypeFactory__sset_instanceC*(v: Object): Object; BEGIN EmptyRaceRaceTrackGeographicMapCellTypeFactory__clinit(); EmptyRaceRaceTrackGeographicMapCellTypeFactory__sv_instanceC := v; RETURN v END EmptyRaceRaceTrackGeographicMapCellTypeFactory__sset_instanceC;
PROCEDURE EmptyRaceRaceTrackGeographicMapCellTypeFactory__clinit*();
BEGIN
    IF EmptyRaceRaceTrackGeographicMapCellTypeFactory__sinit THEN RETURN END;
    EmptyRaceRaceTrackGeographicMapCellTypeFactory__sinit := TRUE;
    RaceTrackGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EmptyRaceRaceTrackGeographicMapCellTypeFactory__sv_instanceC := EmptyRaceRaceTrackGeographicMapCellTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EmptyRaceRaceTrackGeographicMapCellTypeFactory__clinit;
PROCEDURE EmptyRaceRaceTrackGeographicMapCellTypeFactory__initFields*(this: EmptyRaceRaceTrackGeographicMapCellTypeFactory);
BEGIN
END EmptyRaceRaceTrackGeographicMapCellTypeFactory__initFields;
PROCEDURE EmptyRaceRaceTrackGeographicMapCellTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    EmptyRaceRaceTrackGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN EmptyRaceRaceTrackGeographicMapCellTypeFactory__sget_instanceC();
    RETURN NIL;
END EmptyRaceRaceTrackGeographicMapCellTypeFactory__s_getInstance_0__p;
PROCEDURE EmptyRaceRaceTrackGeographicMapCellTypeFactory__init_0__p*(this: EmptyRaceRaceTrackGeographicMapCellTypeFactory);
  VAR
    l_commonStrings: Object;
BEGIN
    RaceTrackGeographicMapCellTypeFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmptyRaceRaceTrackGeographicMapCellTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_EMPTY_CELL_TYPE := RaceTrackGeographicMapCellType__new_4__hTIII(jgetf_EMPTY__cCommonStrings(l_commonStrings), 0, jgetf_MAX_NODE_COST__cPathFindingNodeCostInfoData(PathFindingNodeCostInfoData__s_getInstance_0__h()), 1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_EASY_CELL_TYPE := RaceTrackGeographicMapCellType__new_4__hTIII(jr_str("Easy"), 19, 1, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_FINISH_LINE_ROAD_CELL_TYPE := this.f_DEFAULT_FINISH_LINE_ROAD_CELL_TYPE;
END EmptyRaceRaceTrackGeographicMapCellTypeFactory__init_0__p;
PROCEDURE EmptyRaceRaceTrackGeographicMapCellTypeFactory__new_0__p*(): Object;
  VAR this: EmptyRaceRaceTrackGeographicMapCellTypeFactory;
BEGIN
    EmptyRaceRaceTrackGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmptyRaceRaceTrackGeographicMapCellTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmptyRaceRaceTrackGeographicMapCellTypeFactory__new_0__p;

