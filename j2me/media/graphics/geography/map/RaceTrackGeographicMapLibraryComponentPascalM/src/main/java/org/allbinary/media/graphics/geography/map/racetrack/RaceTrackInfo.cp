(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackInfo extends Object*)
TYPE
  RaceTrackInfo* = POINTER TO RaceTrackInfoDesc;
  RaceTrackInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_id*: Object;
    f_name*: Object;
    f_raceTrackFrictionProperties*: Object;
    f_foregroundBasicColor*: Object;
    f_backgroundBasicColor*: Object;
    f_qualifyTime*: INTEGER;
    f_worstContinuePosition*: INTEGER;
    f_totalLaps*: INTEGER;
  END;
VAR
  RaceTrackInfo__sinit: BOOLEAN;
PROCEDURE RaceTrackInfo__clinit*();
BEGIN
    IF RaceTrackInfo__sinit THEN RETURN END;
    RaceTrackInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackInfo__clinit;
PROCEDURE RaceTrackInfo__initFields*(this: RaceTrackInfo);
BEGIN
END RaceTrackInfo__initFields;
PROCEDURE RaceTrackInfo__init_8__pOTOOOIII*(this: RaceTrackInfo; l_id: Object; l_name: Object; l_raceTrackFrictionProperties: Object; l_foregroundBasicColor: Object; l_backgroundBasicColor: Object; l_qualifyTime: INTEGER; l_worstContinuePosition: INTEGER; l_totalLaps: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := l_id;
        this.f_name := l_name;
        this.f_raceTrackFrictionProperties := l_raceTrackFrictionProperties;
        this.f_backgroundBasicColor := l_backgroundBasicColor;
        this.f_foregroundBasicColor := l_foregroundBasicColor;
        this.f_qualifyTime := l_qualifyTime;
        this.f_worstContinuePosition := l_worstContinuePosition;
        this.f_totalLaps := l_totalLaps;
END RaceTrackInfo__init_8__pOTOOOIII;
PROCEDURE RaceTrackInfo__new_8__pOTOOOIII*(l_id: Object; l_name: Object; l_raceTrackFrictionProperties: Object; l_foregroundBasicColor: Object; l_backgroundBasicColor: Object; l_qualifyTime: INTEGER; l_worstContinuePosition: INTEGER; l_totalLaps: INTEGER): Object;
  VAR this: RaceTrackInfo;
BEGIN
    RaceTrackInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackInfo__init_8__pOTOOOIII(this, l_id, l_name, l_raceTrackFrictionProperties, l_foregroundBasicColor, l_backgroundBasicColor, l_qualifyTime, l_worstContinuePosition, l_totalLaps);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackInfo__new_8__pOTOOOIII;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_getId_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN NIL;
END m_getId_0__p_rO;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_setId_1__pO_rV*(l_id: Object), EXTENSIBLE;
BEGIN
        this.f_id := l_id;
END m_setId_1__pO_rV;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_getQualifyTime_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_qualifyTime;
    RETURN 0;
END m_getQualifyTime_0__p_rI;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_setQualifyTime_1__pI_rV*(l_qualifyTime: INTEGER), EXTENSIBLE;
BEGIN
        this.f_qualifyTime := l_qualifyTime;
END m_setQualifyTime_1__pI_rV;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_getWorstContinuePosition_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_worstContinuePosition;
    RETURN 0;
END m_getWorstContinuePosition_0__p_rI;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_setWorstContinuePosition_1__pI_rV*(l_worstContinuePosition: INTEGER), EXTENSIBLE;
BEGIN
        this.f_worstContinuePosition := l_worstContinuePosition;
END m_setWorstContinuePosition_1__pI_rV;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_getTotalLaps_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalLaps;
    RETURN 0;
END m_getTotalLaps_0__p_rI;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_setTotalLaps_1__pI_rV*(l_totalLaps: INTEGER), EXTENSIBLE;
BEGIN
        this.f_totalLaps := l_totalLaps;
END m_setTotalLaps_1__pI_rV;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_getForegroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_foregroundBasicColor;
    RETURN NIL;
END m_getForegroundBasicColor_0__p_rO;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_setForegroundBasicColor_1__pO_rV*(l_foregroundBasicColor: Object), EXTENSIBLE;
BEGIN
        this.f_foregroundBasicColor := l_foregroundBasicColor;
END m_setForegroundBasicColor_1__pO_rV;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_getBackgroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_backgroundBasicColor;
    RETURN NIL;
END m_getBackgroundBasicColor_0__p_rO;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_setBackgroundBasicColor_1__pO_rV*(l_backgroundBasicColor: Object), EXTENSIBLE;
BEGIN
        this.f_backgroundBasicColor := l_backgroundBasicColor;
END m_setBackgroundBasicColor_1__pO_rV;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_getRaceTrackFrictionProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_raceTrackFrictionProperties;
    RETURN NIL;
END m_getRaceTrackFrictionProperties_0__p_rO;
PROCEDURE (VAR this: RaceTrackInfoDesc) m_setRaceTrackFrictionProperties_1__pO_rV*(l_raceTrackFrictionProperties: Object), EXTENSIBLE;
BEGIN
        this.f_raceTrackFrictionProperties := l_raceTrackFrictionProperties;
END m_setRaceTrackFrictionProperties_1__pO_rV;

