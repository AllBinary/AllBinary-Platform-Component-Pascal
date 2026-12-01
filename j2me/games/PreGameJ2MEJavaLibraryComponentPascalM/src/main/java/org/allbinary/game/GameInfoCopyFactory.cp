(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass GameInfoCopyFactory extends Object*)
TYPE
  GameInfoCopyFactory* = POINTER TO GameInfoCopyFactoryDesc;
  GameInfoCopyFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameInfoCopyFactory__sinit: BOOLEAN;
PROCEDURE GameInfoCopyFactory__clinit*();
BEGIN
    IF GameInfoCopyFactory__sinit THEN RETURN END;
    GameInfoCopyFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInfoCopyFactory__clinit;
PROCEDURE GameInfoCopyFactory__initFields*(this: GameInfoCopyFactory);
BEGIN
END GameInfoCopyFactory__initFields;
PROCEDURE GameInfoCopyFactory__init_0__p*(this: GameInfoCopyFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInfoCopyFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInfoCopyFactory__init_0__p;
PROCEDURE GameInfoCopyFactory__new_0__p*(): Object;
  VAR this: GameInfoCopyFactory;
BEGIN
    GameInfoCopyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInfoCopyFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInfoCopyFactory__new_0__p;
PROCEDURE GameInfoCopyFactory__s_getInstanceMaxLevel_2__pOI*(l_gameInfo: Object; l_maxLevel: INTEGER): Object;
BEGIN
    GameInfoCopyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameInfo__new_5__hOOOII(jm_getGameType_0__h__cGameInfo(l_gameInfo), jm_getGameMode_0__h__cGameInfo(l_gameInfo), jm_getPlayerType_0__h__cGameInfo(l_gameInfo), l_maxLevel, jm_getCurrentLevel_0__h__cGameInfo(l_gameInfo));
    RETURN NIL;
END GameInfoCopyFactory__s_getInstanceMaxLevel_2__pOI;
PROCEDURE GameInfoCopyFactory__s_getInstance_1__pO*(l_gameInfo: Object): Object;
BEGIN
    GameInfoCopyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameInfo__new_5__hOOOII(jm_getGameType_0__h__cGameInfo(l_gameInfo), jm_getGameMode_0__h__cGameInfo(l_gameInfo), jm_getPlayerType_0__h__cGameInfo(l_gameInfo), jm_getHighestLevel_0__h__cGameInfo(l_gameInfo), jm_getCurrentLevel_0__h__cGameInfo(l_gameInfo));
    RETURN NIL;
END GameInfoCopyFactory__s_getInstance_1__pO;

