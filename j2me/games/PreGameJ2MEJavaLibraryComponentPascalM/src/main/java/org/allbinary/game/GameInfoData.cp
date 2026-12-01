(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass GameInfoData extends Object*)
TYPE
  GameInfoData* = POINTER TO GameInfoDataDesc;
  GameInfoDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_GAME_TYPE*: Object;
    f_GAME_MODE*: Object;
    f_PLAYER_TYPE*: Object;
    f_HIGHEST_LEVEL*: Object;
    f_CURRENT_LEVEL*: Object;
    f_SOFTWARE_INFORMATION*: Object;
  END;
VAR
  GameInfoData__sinit: BOOLEAN;
  GameInfoData__sv_instance*: Object;
PROCEDURE GameInfoData__sget_instance*(): Object; BEGIN GameInfoData__clinit(); RETURN GameInfoData__sv_instance END GameInfoData__sget_instance;
PROCEDURE GameInfoData__sset_instance*(v: Object): Object; BEGIN GameInfoData__clinit(); GameInfoData__sv_instance := v; RETURN v END GameInfoData__sset_instance;
PROCEDURE GameInfoData__clinit*();
BEGIN
    IF GameInfoData__sinit THEN RETURN END;
    GameInfoData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInfoData__sv_instance := GameInfoData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameInfoData__clinit;
PROCEDURE GameInfoData__initFields*(this: GameInfoData);
BEGIN
    this.f_GAME_TYPE := jr_str("GAME_TYPE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GAME_MODE := jr_str("GAME_MODE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PLAYER_TYPE := jr_str("PLAYER_TYPE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HIGHEST_LEVEL := jr_str("HIGHEST_LEVEL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CURRENT_LEVEL := jr_str("CURRENT_LEVEL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SOFTWARE_INFORMATION := jr_str("SOFTWARE_INFORMATION");
    IF jr_exc # NIL THEN RETURN END;
END GameInfoData__initFields;
PROCEDURE GameInfoData__s_getInstance_0__p*(): Object;
BEGIN
    GameInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameInfoData__sget_instance();
    RETURN NIL;
END GameInfoData__s_getInstance_0__p;
PROCEDURE GameInfoData__init_0__p*(this: GameInfoData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInfoData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInfoData__init_0__p;
PROCEDURE GameInfoData__new_0__p*(): Object;
  VAR this: GameInfoData;
BEGIN
    GameInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInfoData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInfoData__new_0__p;

