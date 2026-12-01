(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass LastFetchHighScoresFactory extends Object*)
TYPE
  LastFetchHighScoresFactory* = POINTER TO LastFetchHighScoresFactoryDesc;
  LastFetchHighScoresFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_highScoresArray*: JObjArray;
  END;
VAR
  LastFetchHighScoresFactory__sinit: BOOLEAN;
  LastFetchHighScoresFactory__sv_instance*: Object;
PROCEDURE LastFetchHighScoresFactory__sget_instance*(): Object; BEGIN LastFetchHighScoresFactory__clinit(); RETURN LastFetchHighScoresFactory__sv_instance END LastFetchHighScoresFactory__sget_instance;
PROCEDURE LastFetchHighScoresFactory__sset_instance*(v: Object): Object; BEGIN LastFetchHighScoresFactory__clinit(); LastFetchHighScoresFactory__sv_instance := v; RETURN v END LastFetchHighScoresFactory__sset_instance;
PROCEDURE LastFetchHighScoresFactory__clinit*();
BEGIN
    IF LastFetchHighScoresFactory__sinit THEN RETURN END;
    LastFetchHighScoresFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LastFetchHighScoresFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END LastFetchHighScoresFactory__clinit;
PROCEDURE LastFetchHighScoresFactory__initFields*(this: LastFetchHighScoresFactory);
BEGIN
    this.f_highScoresArray := jgetf_NO_HIGH_SCORES__cNoHighScoresFactory(NoHighScoresFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END LastFetchHighScoresFactory__initFields;
PROCEDURE LastFetchHighScoresFactory__init_0__p*(this: LastFetchHighScoresFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LastFetchHighScoresFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LastFetchHighScoresFactory__init_0__p;
PROCEDURE LastFetchHighScoresFactory__new_0__p*(): Object;
  VAR this: LastFetchHighScoresFactory;
BEGIN
    LastFetchHighScoresFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LastFetchHighScoresFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LastFetchHighScoresFactory__new_0__p;
PROCEDURE LastFetchHighScoresFactory__s_getInstance_0__p*(): Object;
BEGIN
    LastFetchHighScoresFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (LastFetchHighScoresFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(LastFetchHighScoresFactory__sget_instance(), LastFetchHighScoresFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_LastFetchHighScoresFactory(LastFetchHighScoresFactory__sget_instance());
    RETURN NIL;
END LastFetchHighScoresFactory__s_getInstance_0__p;

