(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.remote*)

(*jclass RemoteHighScoresSubmissionProcessorFactory extends Object*)
TYPE
  RemoteHighScoresSubmissionProcessorFactory* = POINTER TO RemoteHighScoresSubmissionProcessorFactoryDesc;
  RemoteHighScoresSubmissionProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RemoteHighScoresSubmissionProcessorFactory__sinit: BOOLEAN;
  RemoteHighScoresSubmissionProcessorFactory__sv_SINGLETON*: Object;
PROCEDURE RemoteHighScoresSubmissionProcessorFactory__sget_SINGLETON*(): Object; BEGIN RemoteHighScoresSubmissionProcessorFactory__clinit(); RETURN RemoteHighScoresSubmissionProcessorFactory__sv_SINGLETON END RemoteHighScoresSubmissionProcessorFactory__sget_SINGLETON;
PROCEDURE RemoteHighScoresSubmissionProcessorFactory__sset_SINGLETON*(v: Object): Object; BEGIN RemoteHighScoresSubmissionProcessorFactory__clinit(); RemoteHighScoresSubmissionProcessorFactory__sv_SINGLETON := v; RETURN v END RemoteHighScoresSubmissionProcessorFactory__sset_SINGLETON;
PROCEDURE RemoteHighScoresSubmissionProcessorFactory__clinit*();
BEGIN
    IF RemoteHighScoresSubmissionProcessorFactory__sinit THEN RETURN END;
    RemoteHighScoresSubmissionProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RemoteHighScoresSubmissionProcessorFactory__sv_SINGLETON := RemoteHighScoresSubmissionProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScoresSubmissionProcessorFactory__clinit;
PROCEDURE RemoteHighScoresSubmissionProcessorFactory__initFields*(this: RemoteHighScoresSubmissionProcessorFactory);
BEGIN
END RemoteHighScoresSubmissionProcessorFactory__initFields;
PROCEDURE RemoteHighScoresSubmissionProcessorFactory__init_0__p*(this: RemoteHighScoresSubmissionProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RemoteHighScoresSubmissionProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScoresSubmissionProcessorFactory__init_0__p;
PROCEDURE RemoteHighScoresSubmissionProcessorFactory__new_0__p*(): Object;
  VAR this: RemoteHighScoresSubmissionProcessorFactory;
BEGIN
    RemoteHighScoresSubmissionProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RemoteHighScoresSubmissionProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RemoteHighScoresSubmissionProcessorFactory__new_0__p;
PROCEDURE RemoteHighScoresSubmissionProcessorFactory__s_getInstance_0__p*(): Object;
BEGIN
    RemoteHighScoresSubmissionProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RemoteHighScoresSubmissionProcessorFactory__sget_SINGLETON();
    RETURN NIL;
END RemoteHighScoresSubmissionProcessorFactory__s_getInstance_0__p;

