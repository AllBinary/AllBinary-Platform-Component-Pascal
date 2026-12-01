(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.persistance*)

(*jclass GamePersistanceSingleton extends KeyValuePersistance*)
TYPE
  GamePersistanceSingleton* = POINTER TO GamePersistanceSingletonDesc;
  GamePersistanceSingletonDesc* = EXTENSIBLE RECORD (KeyValuePersistanceDesc)
  END;
VAR
  GamePersistanceSingleton__sinit: BOOLEAN;
  GamePersistanceSingleton__sv_GAME_PERSISTANCE*: Object;
PROCEDURE GamePersistanceSingleton__sget_GAME_PERSISTANCE*(): Object; BEGIN GamePersistanceSingleton__clinit(); RETURN GamePersistanceSingleton__sv_GAME_PERSISTANCE END GamePersistanceSingleton__sget_GAME_PERSISTANCE;
PROCEDURE GamePersistanceSingleton__sset_GAME_PERSISTANCE*(v: Object): Object; BEGIN GamePersistanceSingleton__clinit(); GamePersistanceSingleton__sv_GAME_PERSISTANCE := v; RETURN v END GamePersistanceSingleton__sset_GAME_PERSISTANCE;
PROCEDURE GamePersistanceSingleton__clinit*();
BEGIN
    IF GamePersistanceSingleton__sinit THEN RETURN END;
    GamePersistanceSingleton__sinit := TRUE;
    KeyValuePersistance__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GamePersistanceSingleton__sv_GAME_PERSISTANCE := GamePersistanceSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GamePersistanceSingleton__clinit;
PROCEDURE GamePersistanceSingleton__initFields*(this: GamePersistanceSingleton);
BEGIN
END GamePersistanceSingleton__initFields;
PROCEDURE GamePersistanceSingleton__s_getInstance_0__p*(): Object;
BEGIN
    GamePersistanceSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GamePersistanceSingleton__sget_GAME_PERSISTANCE();
    RETURN NIL;
END GamePersistanceSingleton__s_getInstance_0__p;
PROCEDURE GamePersistanceSingleton__init_0__p*(this: GamePersistanceSingleton);
BEGIN
        KeyValuePersistance__init_1__hT(this, jgetf_SAVED_GAME_RECORD_ID__cGamePersistanceStrings(GamePersistanceStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        GamePersistanceSingleton__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GamePersistanceSingleton__init_0__p;
PROCEDURE GamePersistanceSingleton__new_0__p*(): Object;
  VAR this: GamePersistanceSingleton;
BEGIN
    GamePersistanceSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GamePersistanceSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GamePersistanceSingleton__new_0__p;

