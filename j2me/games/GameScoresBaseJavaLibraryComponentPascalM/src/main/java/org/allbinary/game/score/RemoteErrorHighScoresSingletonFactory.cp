(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass RemoteErrorHighScoresSingletonFactory extends Object*)
TYPE
  RemoteErrorHighScoresSingletonFactory* = POINTER TO RemoteErrorHighScoresSingletonFactoryDesc;
  RemoteErrorHighScoresSingletonFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RemoteErrorHighScoresSingletonFactory__sinit: BOOLEAN;
  RemoteErrorHighScoresSingletonFactory__sv_SINGLETON*: Object;
PROCEDURE RemoteErrorHighScoresSingletonFactory__sget_SINGLETON*(): Object; BEGIN RemoteErrorHighScoresSingletonFactory__clinit(); RETURN RemoteErrorHighScoresSingletonFactory__sv_SINGLETON END RemoteErrorHighScoresSingletonFactory__sget_SINGLETON;
PROCEDURE RemoteErrorHighScoresSingletonFactory__sset_SINGLETON*(v: Object): Object; BEGIN RemoteErrorHighScoresSingletonFactory__clinit(); RemoteErrorHighScoresSingletonFactory__sv_SINGLETON := v; RETURN v END RemoteErrorHighScoresSingletonFactory__sset_SINGLETON;
PROCEDURE RemoteErrorHighScoresSingletonFactory__clinit*();
BEGIN
    IF RemoteErrorHighScoresSingletonFactory__sinit THEN RETURN END;
    RemoteErrorHighScoresSingletonFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RemoteErrorHighScoresSingletonFactory__sv_SINGLETON := HighScores__new_3__hTTT(jgetf_LOADING__cCommonStrings(CommonStrings__s_getInstance_0__h()), jr_str("Remote High Scores Did Not Load"), jgetf_PERIODS__cCommonStrings(CommonStrings__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END RemoteErrorHighScoresSingletonFactory__clinit;
PROCEDURE RemoteErrorHighScoresSingletonFactory__initFields*(this: RemoteErrorHighScoresSingletonFactory);
BEGIN
END RemoteErrorHighScoresSingletonFactory__initFields;
PROCEDURE RemoteErrorHighScoresSingletonFactory__init_0__p*(this: RemoteErrorHighScoresSingletonFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RemoteErrorHighScoresSingletonFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RemoteErrorHighScoresSingletonFactory__init_0__p;
PROCEDURE RemoteErrorHighScoresSingletonFactory__new_0__p*(): Object;
  VAR this: RemoteErrorHighScoresSingletonFactory;
BEGIN
    RemoteErrorHighScoresSingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RemoteErrorHighScoresSingletonFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RemoteErrorHighScoresSingletonFactory__new_0__p;
PROCEDURE RemoteErrorHighScoresSingletonFactory__s_getInstance_0__p*(): Object;
BEGIN
    RemoteErrorHighScoresSingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RemoteErrorHighScoresSingletonFactory__sget_SINGLETON();
    RETURN NIL;
END RemoteErrorHighScoresSingletonFactory__s_getInstance_0__p;

