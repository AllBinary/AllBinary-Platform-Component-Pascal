(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.state*)

(*jclass GameStateFactory extends Object*)
TYPE
  GameStateFactory* = POINTER TO GameStateFactoryDesc;
  GameStateFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_index*: INTEGER;
    f_NO_GAME_STATE*: Object;
    f_PLAYING_GAME_STATE*: Object;
    f_SHOW_END_RESULT_GAME_STATE*: Object;
    f_SHOW_HIGH_SCORE_GAME_STATE*: Object;
  END;
VAR
  GameStateFactory__sinit: BOOLEAN;
  GameStateFactory__sv_instance*: Object;
PROCEDURE GameStateFactory__sget_instance*(): Object; BEGIN GameStateFactory__clinit(); RETURN GameStateFactory__sv_instance END GameStateFactory__sget_instance;
PROCEDURE GameStateFactory__sset_instance*(v: Object): Object; BEGIN GameStateFactory__clinit(); GameStateFactory__sv_instance := v; RETURN v END GameStateFactory__sset_instance;
PROCEDURE GameStateFactory__clinit*();
BEGIN
    IF GameStateFactory__sinit THEN RETURN END;
    GameStateFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameStateFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameStateFactory__clinit;
PROCEDURE GameStateFactory__initFields*(this: GameStateFactory);
BEGIN
    this.f_index := 0;
    this.f_NO_GAME_STATE := GameStateFactory__u_createGameState_1__hT(this, jr_str("NO_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PLAYING_GAME_STATE := GameStateFactory__u_createGameState_1__hT(this, jr_str("PLAYING_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHOW_END_RESULT_GAME_STATE := GameStateFactory__u_createGameState_1__hT(this, jr_str("SHOW_END_RESULT_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHOW_HIGH_SCORE_GAME_STATE := GameStateFactory__u_createGameState_1__hT(this, jr_str("SHOW_HIGH_SCORE_GAME_STATE"));
    IF jr_exc # NIL THEN RETURN END;
END GameStateFactory__initFields;
PROCEDURE GameStateFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (GameStateFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(GameStateFactory__sget_instance(), GameStateFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameStateFactory(GameStateFactory__sget_instance());
    RETURN NIL;
END GameStateFactory__s_getInstance_0__p;
PROCEDURE GameStateFactory__init_0__p*(this: GameStateFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameStateFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameStateFactory__init_0__p;
PROCEDURE GameStateFactory__new_0__p*(): Object;
  VAR this: GameStateFactory;
BEGIN
    GameStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameStateFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameStateFactory__new_0__p;
PROCEDURE (VAR this: GameStateFactoryDesc) m_createGameState_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
BEGIN
        RETURN GameState__new_2__hTI(l_name, jr_postincI(this.f_index));
    RETURN NIL;
END m_createGameState_1__pT_rO;

