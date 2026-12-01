(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackFrictionProperties extends Object*)
TYPE
  RaceTrackFrictionProperties* = POINTER TO RaceTrackFrictionPropertiesDesc;
  RaceTrackFrictionPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ROAD_FRICTION_NOMINATOR*: INTEGER;
    f_GROUND_FRICTION_NOMINATOR*: INTEGER;
  END;
VAR
  RaceTrackFrictionProperties__sinit: BOOLEAN;
PROCEDURE RaceTrackFrictionProperties__clinit*();
BEGIN
    IF RaceTrackFrictionProperties__sinit THEN RETURN END;
    RaceTrackFrictionProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackFrictionProperties__clinit;
PROCEDURE RaceTrackFrictionProperties__initFields*(this: RaceTrackFrictionProperties);
BEGIN
END RaceTrackFrictionProperties__initFields;
PROCEDURE RaceTrackFrictionProperties__init_2__pII*(this: RaceTrackFrictionProperties; l_roadFriction: INTEGER; l_groundFriction: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackFrictionProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ROAD_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_roadFriction);
        IF jr_exc # NIL THEN RETURN END;
        this.f_GROUND_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_groundFriction);
        IF jr_exc # NIL THEN RETURN END;
END RaceTrackFrictionProperties__init_2__pII;
PROCEDURE RaceTrackFrictionProperties__new_2__pII*(l_roadFriction: INTEGER; l_groundFriction: INTEGER): Object;
  VAR this: RaceTrackFrictionProperties;
BEGIN
    RaceTrackFrictionProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackFrictionProperties__init_2__pII(this, l_roadFriction, l_groundFriction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackFrictionProperties__new_2__pII;
PROCEDURE (VAR this: RaceTrackFrictionPropertiesDesc) m_getRoadFrictionNominator_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_ROAD_FRICTION_NOMINATOR;
    RETURN 0;
END m_getRoadFrictionNominator_0__p_rI;
PROCEDURE (VAR this: RaceTrackFrictionPropertiesDesc) m_getGroundFrictionNominator_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_GROUND_FRICTION_NOMINATOR;
    RETURN 0;
END m_getGroundFrictionNominator_0__p_rI;

