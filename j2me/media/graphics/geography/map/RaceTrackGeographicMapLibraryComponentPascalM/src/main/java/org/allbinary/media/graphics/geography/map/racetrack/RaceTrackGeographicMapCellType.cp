(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackGeographicMapCellType extends GeographicMapCellType*)
TYPE
  RaceTrackGeographicMapCellType* = POINTER TO RaceTrackGeographicMapCellTypeDesc;
  RaceTrackGeographicMapCellTypeDesc* = EXTENSIBLE RECORD (GeographicMapCellTypeDesc)
    f_name*: Object;
    f_travelCost*: INTEGER;
  END;
VAR
  RaceTrackGeographicMapCellType__sinit: BOOLEAN;
PROCEDURE RaceTrackGeographicMapCellType__clinit*();
BEGIN
    IF RaceTrackGeographicMapCellType__sinit THEN RETURN END;
    RaceTrackGeographicMapCellType__sinit := TRUE;
    GeographicMapCellType__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackGeographicMapCellType__clinit;
PROCEDURE RaceTrackGeographicMapCellType__initFields*(this: RaceTrackGeographicMapCellType);
BEGIN
END RaceTrackGeographicMapCellType__initFields;
PROCEDURE RaceTrackGeographicMapCellType__init_4__pTIII*(this: RaceTrackGeographicMapCellType; l_name: Object; l_type: INTEGER; l_travelCost: INTEGER; l_reset: INTEGER);
BEGIN
        GeographicMapCellType__init_2__hII(this, l_type, l_reset);
        IF jr_exc # NIL THEN RETURN END;
        RaceTrackGeographicMapCellType__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_travelCost := l_travelCost;
END RaceTrackGeographicMapCellType__init_4__pTIII;
PROCEDURE RaceTrackGeographicMapCellType__new_4__pTIII*(l_name: Object; l_type: INTEGER; l_travelCost: INTEGER; l_reset: INTEGER): Object;
  VAR this: RaceTrackGeographicMapCellType;
BEGIN
    RaceTrackGeographicMapCellType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackGeographicMapCellType__init_4__pTIII(this, l_name, l_type, l_travelCost, l_reset);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackGeographicMapCellType__new_4__pTIII;
PROCEDURE (VAR this: RaceTrackGeographicMapCellTypeDesc) m_getTravelCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_travelCost;
    RETURN 0;
END m_getTravelCost_0__p_rI;

