(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass BasicHighScoresGameInfoFactory extends Object*)
TYPE
  BasicHighScoresGameInfoFactory* = POINTER TO BasicHighScoresGameInfoFactoryDesc;
  BasicHighScoresGameInfoFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MULTI_PLAYER_SERVER*: Object;
    f_SINGLE_PLAYER_SERVER*: Object;
  END;
VAR
  BasicHighScoresGameInfoFactory__sinit: BOOLEAN;
  BasicHighScoresGameInfoFactory__sv_SINGLETON*: Object;
PROCEDURE BasicHighScoresGameInfoFactory__sget_SINGLETON*(): Object; BEGIN BasicHighScoresGameInfoFactory__clinit(); RETURN BasicHighScoresGameInfoFactory__sv_SINGLETON END BasicHighScoresGameInfoFactory__sget_SINGLETON;
PROCEDURE BasicHighScoresGameInfoFactory__sset_SINGLETON*(v: Object): Object; BEGIN BasicHighScoresGameInfoFactory__clinit(); BasicHighScoresGameInfoFactory__sv_SINGLETON := v; RETURN v END BasicHighScoresGameInfoFactory__sset_SINGLETON;
PROCEDURE BasicHighScoresGameInfoFactory__clinit*();
BEGIN
    IF BasicHighScoresGameInfoFactory__sinit THEN RETURN END;
    BasicHighScoresGameInfoFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicHighScoresGameInfoFactory__sv_SINGLETON := BasicHighScoresGameInfoFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicHighScoresGameInfoFactory__clinit;
PROCEDURE BasicHighScoresGameInfoFactory__initFields*(this: BasicHighScoresGameInfoFactory);
BEGIN
    this.f_MULTI_PLAYER_SERVER := GameInfo__new_5__hOOOII(jgetf_MULTI_PLAYER__cGameTypeFactory(GameTypeFactory__s_getInstance_0__h()), GameMode__sget_SERVER(), jgetf_PLAYER_TYPE_ONE__cPlayerTypesFactory(PlayerTypesFactory__s_getInstance_0__h()), 0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_SINGLE_PLAYER_SERVER := GameInfo__new_5__hOOOII(jgetf_SINGLE_PLAYER__cGameTypeFactory(GameTypeFactory__s_getInstance_0__h()), GameMode__sget_SERVER(), jgetf_PLAYER_TYPE_ONE__cPlayerTypesFactory(PlayerTypesFactory__s_getInstance_0__h()), 0, 0);
    IF jr_exc # NIL THEN RETURN END;
END BasicHighScoresGameInfoFactory__initFields;
PROCEDURE BasicHighScoresGameInfoFactory__init_0__p*(this: BasicHighScoresGameInfoFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicHighScoresGameInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicHighScoresGameInfoFactory__init_0__p;
PROCEDURE BasicHighScoresGameInfoFactory__new_0__p*(): Object;
  VAR this: BasicHighScoresGameInfoFactory;
BEGIN
    BasicHighScoresGameInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicHighScoresGameInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicHighScoresGameInfoFactory__new_0__p;
PROCEDURE BasicHighScoresGameInfoFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicHighScoresGameInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicHighScoresGameInfoFactory__sget_SINGLETON();
    RETURN NIL;
END BasicHighScoresGameInfoFactory__s_getInstance_0__p;

