(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass IntermissionFactory extends Object*)
TYPE
  IntermissionFactory* = POINTER TO IntermissionFactoryDesc;
  IntermissionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_START_LEVEL_INTERMISSION_GAME_STATE*: Object;
    f_WAIT_LEVEL_INTERMISSION_GAME_STATE*: Object;
    f_SHOW_RESULTS_LEVEL_INTERMISSION_GAME_STATE*: Object;
    f_SHOW_HIGH_SCORE_LEVEL_INTERMISSION_GAME_STATE*: Object;
  END;
VAR
  IntermissionFactory__sinit: BOOLEAN;
  IntermissionFactory__sv_instance*: Object;
PROCEDURE IntermissionFactory__sget_instance*(): Object; BEGIN IntermissionFactory__clinit(); RETURN IntermissionFactory__sv_instance END IntermissionFactory__sget_instance;
PROCEDURE IntermissionFactory__sset_instance*(v: Object): Object; BEGIN IntermissionFactory__clinit(); IntermissionFactory__sv_instance := v; RETURN v END IntermissionFactory__sset_instance;
PROCEDURE IntermissionFactory__clinit*();
BEGIN
    IF IntermissionFactory__sinit THEN RETURN END;
    IntermissionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    IntermissionFactory__sv_instance := IntermissionFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END IntermissionFactory__clinit;
PROCEDURE IntermissionFactory__initFields*(this: IntermissionFactory);
BEGIN
    this.f_START_LEVEL_INTERMISSION_GAME_STATE := jm_createGameState_1__hT__cGameStateFactory(GameStateFactory__s_getInstance_0__h(), jr_str("START_LEVEL_INTERMISSION_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_WAIT_LEVEL_INTERMISSION_GAME_STATE := jm_createGameState_1__hT__cGameStateFactory(GameStateFactory__s_getInstance_0__h(), jr_str("WAIT_LEVEL_INTERMISSION_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHOW_RESULTS_LEVEL_INTERMISSION_GAME_STATE := jm_createGameState_1__hT__cGameStateFactory(GameStateFactory__s_getInstance_0__h(), jr_str("SHOW_RESULTS_LEVEL_INTERMISSION_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHOW_HIGH_SCORE_LEVEL_INTERMISSION_GAME_STATE := jm_createGameState_1__hT__cGameStateFactory(GameStateFactory__s_getInstance_0__h(), jr_str("SHOW_HIGH_SCORE_LEVEL_INTERMISSION_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
END IntermissionFactory__initFields;
PROCEDURE IntermissionFactory__init_0__p*(this: IntermissionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IntermissionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END IntermissionFactory__init_0__p;
PROCEDURE IntermissionFactory__new_0__p*(): Object;
  VAR this: IntermissionFactory;
BEGIN
    IntermissionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IntermissionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IntermissionFactory__new_0__p;
PROCEDURE IntermissionFactory__s_getInstance_0__p*(): Object;
BEGIN
    IntermissionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN IntermissionFactory__sget_instance();
    RETURN NIL;
END IntermissionFactory__s_getInstance_0__p;

