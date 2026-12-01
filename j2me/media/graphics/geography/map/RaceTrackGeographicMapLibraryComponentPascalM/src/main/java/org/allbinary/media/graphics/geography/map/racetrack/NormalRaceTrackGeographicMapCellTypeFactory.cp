(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass NormalRaceTrackGeographicMapCellTypeFactory extends RaceTrackGeographicMapCellTypeFactory*)
TYPE
  NormalRaceTrackGeographicMapCellTypeFactory* = POINTER TO NormalRaceTrackGeographicMapCellTypeFactoryDesc;
  NormalRaceTrackGeographicMapCellTypeFactoryDesc* = EXTENSIBLE RECORD (RaceTrackGeographicMapCellTypeFactoryDesc)
  END;
VAR
  NormalRaceTrackGeographicMapCellTypeFactory__sinit: BOOLEAN;
  NormalRaceTrackGeographicMapCellTypeFactory__sv_instanceC*: Object;
PROCEDURE NormalRaceTrackGeographicMapCellTypeFactory__sget_instanceC*(): Object; BEGIN NormalRaceTrackGeographicMapCellTypeFactory__clinit(); RETURN NormalRaceTrackGeographicMapCellTypeFactory__sv_instanceC END NormalRaceTrackGeographicMapCellTypeFactory__sget_instanceC;
PROCEDURE NormalRaceTrackGeographicMapCellTypeFactory__sset_instanceC*(v: Object): Object; BEGIN NormalRaceTrackGeographicMapCellTypeFactory__clinit(); NormalRaceTrackGeographicMapCellTypeFactory__sv_instanceC := v; RETURN v END NormalRaceTrackGeographicMapCellTypeFactory__sset_instanceC;
PROCEDURE NormalRaceTrackGeographicMapCellTypeFactory__clinit*();
BEGIN
    IF NormalRaceTrackGeographicMapCellTypeFactory__sinit THEN RETURN END;
    NormalRaceTrackGeographicMapCellTypeFactory__sinit := TRUE;
    RaceTrackGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NormalRaceTrackGeographicMapCellTypeFactory__sv_instanceC := NormalRaceTrackGeographicMapCellTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NormalRaceTrackGeographicMapCellTypeFactory__clinit;
PROCEDURE NormalRaceTrackGeographicMapCellTypeFactory__initFields*(this: NormalRaceTrackGeographicMapCellTypeFactory);
BEGIN
END NormalRaceTrackGeographicMapCellTypeFactory__initFields;
PROCEDURE NormalRaceTrackGeographicMapCellTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    NormalRaceTrackGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NormalRaceTrackGeographicMapCellTypeFactory__sget_instanceC();
    RETURN NIL;
END NormalRaceTrackGeographicMapCellTypeFactory__s_getInstance_0__p;
PROCEDURE NormalRaceTrackGeographicMapCellTypeFactory__init_0__p*(this: NormalRaceTrackGeographicMapCellTypeFactory);
BEGIN
    RaceTrackGeographicMapCellTypeFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NormalRaceTrackGeographicMapCellTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_EMPTY_CELL_TYPE := jgetf_EMPTY_CELL_TYPE__cEmptyRaceRaceTrackGeographicMapCellTypeFactory(EmptyRaceRaceTrackGeographicMapCellTypeFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_EASY_CELL_TYPE := this.f_EMPTY_CELL_TYPE;
        this.f_FINISH_LINE_ROAD_CELL_TYPE := this.f_DEFAULT_FINISH_LINE_ROAD_CELL_TYPE;
END NormalRaceTrackGeographicMapCellTypeFactory__init_0__p;
PROCEDURE NormalRaceTrackGeographicMapCellTypeFactory__new_0__p*(): Object;
  VAR this: NormalRaceTrackGeographicMapCellTypeFactory;
BEGIN
    NormalRaceTrackGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NormalRaceTrackGeographicMapCellTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NormalRaceTrackGeographicMapCellTypeFactory__new_0__p;

