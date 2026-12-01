(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackRoadsGeographicMapCellHistoryFactory extends Object*)
TYPE
  RaceTrackRoadsGeographicMapCellHistoryFactory* = POINTER TO RaceTrackRoadsGeographicMapCellHistoryFactoryDesc;
  RaceTrackRoadsGeographicMapCellHistoryFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RaceTrackRoadsGeographicMapCellHistoryFactory__sinit: BOOLEAN;
  RaceTrackRoadsGeographicMapCellHistoryFactory__sv_geographicMapCellHistory*: Object;
PROCEDURE RaceTrackRoadsGeographicMapCellHistoryFactory__sget_geographicMapCellHistory*(): Object; BEGIN RaceTrackRoadsGeographicMapCellHistoryFactory__clinit(); RETURN RaceTrackRoadsGeographicMapCellHistoryFactory__sv_geographicMapCellHistory END RaceTrackRoadsGeographicMapCellHistoryFactory__sget_geographicMapCellHistory;
PROCEDURE RaceTrackRoadsGeographicMapCellHistoryFactory__sset_geographicMapCellHistory*(v: Object): Object; BEGIN RaceTrackRoadsGeographicMapCellHistoryFactory__clinit(); RaceTrackRoadsGeographicMapCellHistoryFactory__sv_geographicMapCellHistory := v; RETURN v END RaceTrackRoadsGeographicMapCellHistoryFactory__sset_geographicMapCellHistory;
PROCEDURE RaceTrackRoadsGeographicMapCellHistoryFactory__clinit*();
BEGIN
    IF RaceTrackRoadsGeographicMapCellHistoryFactory__sinit THEN RETURN END;
    RaceTrackRoadsGeographicMapCellHistoryFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackRoadsGeographicMapCellHistoryFactory__sv_geographicMapCellHistory := GeographicMapCellHistory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackRoadsGeographicMapCellHistoryFactory__clinit;
PROCEDURE RaceTrackRoadsGeographicMapCellHistoryFactory__initFields*(this: RaceTrackRoadsGeographicMapCellHistoryFactory);
BEGIN
END RaceTrackRoadsGeographicMapCellHistoryFactory__initFields;
PROCEDURE RaceTrackRoadsGeographicMapCellHistoryFactory__init_0__p*(this: RaceTrackRoadsGeographicMapCellHistoryFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackRoadsGeographicMapCellHistoryFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackRoadsGeographicMapCellHistoryFactory__init_0__p;
PROCEDURE RaceTrackRoadsGeographicMapCellHistoryFactory__new_0__p*(): Object;
  VAR this: RaceTrackRoadsGeographicMapCellHistoryFactory;
BEGIN
    RaceTrackRoadsGeographicMapCellHistoryFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackRoadsGeographicMapCellHistoryFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackRoadsGeographicMapCellHistoryFactory__new_0__p;
PROCEDURE RaceTrackRoadsGeographicMapCellHistoryFactory__s_getInstance_0__p*(): Object;
BEGIN
    RaceTrackRoadsGeographicMapCellHistoryFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RaceTrackRoadsGeographicMapCellHistoryFactory__sget_geographicMapCellHistory();
    RETURN NIL;
END RaceTrackRoadsGeographicMapCellHistoryFactory__s_getInstance_0__p;

