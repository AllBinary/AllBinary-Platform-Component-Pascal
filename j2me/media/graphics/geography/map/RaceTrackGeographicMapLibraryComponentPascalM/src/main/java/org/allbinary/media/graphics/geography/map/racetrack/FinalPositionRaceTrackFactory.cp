(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass FinalPositionRaceTrackFactory extends Object*)
TYPE
  FinalPositionRaceTrackFactory* = POINTER TO FinalPositionRaceTrackFactoryDesc;
  FinalPositionRaceTrackFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FinalPositionRaceTrackFactory__sinit: BOOLEAN;
  FinalPositionRaceTrackFactory__sv_FIRST_POSITION*: INTEGER;
  FinalPositionRaceTrackFactory__sv_index*: INTEGER;
PROCEDURE FinalPositionRaceTrackFactory__sget_FIRST_POSITION*(): INTEGER; BEGIN FinalPositionRaceTrackFactory__clinit(); RETURN FinalPositionRaceTrackFactory__sv_FIRST_POSITION END FinalPositionRaceTrackFactory__sget_FIRST_POSITION;
PROCEDURE FinalPositionRaceTrackFactory__sset_FIRST_POSITION*(v: INTEGER): INTEGER; BEGIN FinalPositionRaceTrackFactory__clinit(); FinalPositionRaceTrackFactory__sv_FIRST_POSITION := v; RETURN v END FinalPositionRaceTrackFactory__sset_FIRST_POSITION;
PROCEDURE FinalPositionRaceTrackFactory__sget_index*(): INTEGER; BEGIN FinalPositionRaceTrackFactory__clinit(); RETURN FinalPositionRaceTrackFactory__sv_index END FinalPositionRaceTrackFactory__sget_index;
PROCEDURE FinalPositionRaceTrackFactory__sset_index*(v: INTEGER): INTEGER; BEGIN FinalPositionRaceTrackFactory__clinit(); FinalPositionRaceTrackFactory__sv_index := v; RETURN v END FinalPositionRaceTrackFactory__sset_index;
PROCEDURE FinalPositionRaceTrackFactory__clinit*();
BEGIN
    IF FinalPositionRaceTrackFactory__sinit THEN RETURN END;
    FinalPositionRaceTrackFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FinalPositionRaceTrackFactory__sv_FIRST_POSITION := 1;
    FinalPositionRaceTrackFactory__sv_index := FinalPositionRaceTrackFactory__sget_FIRST_POSITION();
    IF jr_exc # NIL THEN RETURN END;
END FinalPositionRaceTrackFactory__clinit;
PROCEDURE FinalPositionRaceTrackFactory__initFields*(this: FinalPositionRaceTrackFactory);
BEGIN
END FinalPositionRaceTrackFactory__initFields;
PROCEDURE FinalPositionRaceTrackFactory__init_0__p*(this: FinalPositionRaceTrackFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FinalPositionRaceTrackFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FinalPositionRaceTrackFactory__init_0__p;
PROCEDURE FinalPositionRaceTrackFactory__new_0__p*(): Object;
  VAR this: FinalPositionRaceTrackFactory;
BEGIN
    FinalPositionRaceTrackFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FinalPositionRaceTrackFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FinalPositionRaceTrackFactory__new_0__p;
PROCEDURE FinalPositionRaceTrackFactory__s_getInstance_0__p*(): INTEGER;
BEGIN
    FinalPositionRaceTrackFactory__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jr_postincI(FinalPositionRaceTrackFactory__sget_index());
    RETURN 0;
END FinalPositionRaceTrackFactory__s_getInstance_0__p;
PROCEDURE FinalPositionRaceTrackFactory__s_reset_0__p*();
BEGIN
    FinalPositionRaceTrackFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(FinalPositionRaceTrackFactory__sget_index(), FinalPositionRaceTrackFactory__sget_FIRST_POSITION());
        IF jr_exc # NIL THEN RETURN END;
END FinalPositionRaceTrackFactory__s_reset_0__p;

