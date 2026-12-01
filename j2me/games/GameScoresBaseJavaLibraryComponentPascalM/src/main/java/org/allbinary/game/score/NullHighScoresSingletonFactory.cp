(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass NullHighScoresSingletonFactory extends Object*)
TYPE
  NullHighScoresSingletonFactory* = POINTER TO NullHighScoresSingletonFactoryDesc;
  NullHighScoresSingletonFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullHighScoresSingletonFactory__sinit: BOOLEAN;
  NullHighScoresSingletonFactory__sv_SINGLETON*: Object;
PROCEDURE NullHighScoresSingletonFactory__sget_SINGLETON*(): Object; BEGIN NullHighScoresSingletonFactory__clinit(); RETURN NullHighScoresSingletonFactory__sv_SINGLETON END NullHighScoresSingletonFactory__sget_SINGLETON;
PROCEDURE NullHighScoresSingletonFactory__sset_SINGLETON*(v: Object): Object; BEGIN NullHighScoresSingletonFactory__clinit(); NullHighScoresSingletonFactory__sv_SINGLETON := v; RETURN v END NullHighScoresSingletonFactory__sset_SINGLETON;
PROCEDURE NullHighScoresSingletonFactory__clinit*();
BEGIN
    IF NullHighScoresSingletonFactory__sinit THEN RETURN END;
    NullHighScoresSingletonFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullHighScoresSingletonFactory__sv_SINGLETON := HighScores__new_3__hTTT(jgetf_LOADING__cCommonStrings(CommonStrings__s_getInstance_0__h()), jr_str("High Scores Not Loaded"), jgetf_PERIODS__cCommonStrings(CommonStrings__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END NullHighScoresSingletonFactory__clinit;
PROCEDURE NullHighScoresSingletonFactory__initFields*(this: NullHighScoresSingletonFactory);
BEGIN
END NullHighScoresSingletonFactory__initFields;
PROCEDURE NullHighScoresSingletonFactory__init_0__p*(this: NullHighScoresSingletonFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullHighScoresSingletonFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullHighScoresSingletonFactory__init_0__p;
PROCEDURE NullHighScoresSingletonFactory__new_0__p*(): Object;
  VAR this: NullHighScoresSingletonFactory;
BEGIN
    NullHighScoresSingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullHighScoresSingletonFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullHighScoresSingletonFactory__new_0__p;
PROCEDURE NullHighScoresSingletonFactory__s_getInstance_0__p*(): Object;
BEGIN
    NullHighScoresSingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullHighScoresSingletonFactory__sget_SINGLETON();
    RETURN NIL;
END NullHighScoresSingletonFactory__s_getInstance_0__p;

