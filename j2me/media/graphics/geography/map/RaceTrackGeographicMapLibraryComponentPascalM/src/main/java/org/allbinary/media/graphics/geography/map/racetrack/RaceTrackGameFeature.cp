(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackGameFeature extends GameFeature*)
TYPE
  RaceTrackGameFeature* = POINTER TO RaceTrackGameFeatureDesc;
  RaceTrackGameFeatureDesc* = EXTENSIBLE RECORD (GameFeatureDesc)
  END;
VAR
  RaceTrackGameFeature__sinit: BOOLEAN;
  RaceTrackGameFeature__sv_MINI_MAP*: Object;
  RaceTrackGameFeature__sv_AUTO_FINISH_AI*: Object;
PROCEDURE RaceTrackGameFeature__sget_MINI_MAP*(): Object; BEGIN RaceTrackGameFeature__clinit(); RETURN RaceTrackGameFeature__sv_MINI_MAP END RaceTrackGameFeature__sget_MINI_MAP;
PROCEDURE RaceTrackGameFeature__sset_MINI_MAP*(v: Object): Object; BEGIN RaceTrackGameFeature__clinit(); RaceTrackGameFeature__sv_MINI_MAP := v; RETURN v END RaceTrackGameFeature__sset_MINI_MAP;
PROCEDURE RaceTrackGameFeature__sget_AUTO_FINISH_AI*(): Object; BEGIN RaceTrackGameFeature__clinit(); RETURN RaceTrackGameFeature__sv_AUTO_FINISH_AI END RaceTrackGameFeature__sget_AUTO_FINISH_AI;
PROCEDURE RaceTrackGameFeature__sset_AUTO_FINISH_AI*(v: Object): Object; BEGIN RaceTrackGameFeature__clinit(); RaceTrackGameFeature__sv_AUTO_FINISH_AI := v; RETURN v END RaceTrackGameFeature__sset_AUTO_FINISH_AI;
PROCEDURE RaceTrackGameFeature__clinit*();
BEGIN
    IF RaceTrackGameFeature__sinit THEN RETURN END;
    RaceTrackGameFeature__sinit := TRUE;
    GameFeature__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackGameFeature__sv_MINI_MAP := RaceTrackGameFeature__new_1__hT(jr_str("Mini Map"));
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackGameFeature__sv_AUTO_FINISH_AI := RaceTrackGameFeature__new_1__hT(jr_str("Auto Finish AI"));
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackGameFeature__clinit;
PROCEDURE RaceTrackGameFeature__initFields*(this: RaceTrackGameFeature);
BEGIN
END RaceTrackGameFeature__initFields;
PROCEDURE RaceTrackGameFeature__init_1__pT*(this: RaceTrackGameFeature; l_name: Object);
BEGIN
        GameFeature__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        RaceTrackGameFeature__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RaceTrackGameFeature__init_1__pT;
PROCEDURE RaceTrackGameFeature__new_1__pT*(l_name: Object): Object;
  VAR this: RaceTrackGameFeature;
BEGIN
    RaceTrackGameFeature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackGameFeature__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackGameFeature__new_1__pT;

