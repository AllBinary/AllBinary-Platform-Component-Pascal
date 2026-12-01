(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.state*)

(*jclass RaceGameStateFactory extends Object*)
TYPE
  RaceGameStateFactory* = POINTER TO RaceGameStateFactoryDesc;
  RaceGameStateFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_START_GAME_STATE*: Object;
    f_YELLOW_LIGHT_GAME_STATE*: Object;
    f_RED_LIGHT_GAME_STATE*: Object;
  END;
VAR
  RaceGameStateFactory__sinit: BOOLEAN;
  RaceGameStateFactory__sv_instance*: Object;
PROCEDURE RaceGameStateFactory__sget_instance*(): Object; BEGIN RaceGameStateFactory__clinit(); RETURN RaceGameStateFactory__sv_instance END RaceGameStateFactory__sget_instance;
PROCEDURE RaceGameStateFactory__sset_instance*(v: Object): Object; BEGIN RaceGameStateFactory__clinit(); RaceGameStateFactory__sv_instance := v; RETURN v END RaceGameStateFactory__sset_instance;
PROCEDURE RaceGameStateFactory__clinit*();
BEGIN
    IF RaceGameStateFactory__sinit THEN RETURN END;
    RaceGameStateFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RaceGameStateFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END RaceGameStateFactory__clinit;
PROCEDURE RaceGameStateFactory__initFields*(this: RaceGameStateFactory);
BEGIN
    this.f_START_GAME_STATE := jm_createGameState_1__hT__cGameStateFactory(GameStateFactory__s_getInstance_0__h(), jr_str("START_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_YELLOW_LIGHT_GAME_STATE := jm_createGameState_1__hT__cGameStateFactory(GameStateFactory__s_getInstance_0__h(), jr_str("YELLOW_LIGHT_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_RED_LIGHT_GAME_STATE := jm_createGameState_1__hT__cGameStateFactory(GameStateFactory__s_getInstance_0__h(), jr_str("RED_LIGHT_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
END RaceGameStateFactory__initFields;
PROCEDURE RaceGameStateFactory__init_0__p*(this: RaceGameStateFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceGameStateFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RaceGameStateFactory__init_0__p;
PROCEDURE RaceGameStateFactory__new_0__p*(): Object;
  VAR this: RaceGameStateFactory;
BEGIN
    RaceGameStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceGameStateFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceGameStateFactory__new_0__p;
PROCEDURE RaceGameStateFactory__s_getInstance_0__p*(): Object;
BEGIN
    RaceGameStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (RaceGameStateFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(RaceGameStateFactory__sget_instance(), RaceGameStateFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_RaceGameStateFactory(RaceGameStateFactory__sget_instance());
    RETURN NIL;
END RaceGameStateFactory__s_getInstance_0__p;

