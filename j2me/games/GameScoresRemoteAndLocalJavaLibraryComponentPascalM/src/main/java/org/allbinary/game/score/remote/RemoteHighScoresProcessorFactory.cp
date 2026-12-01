(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.remote*)

(*jclass RemoteHighScoresProcessorFactory extends Object*)
TYPE
  RemoteHighScoresProcessorFactory* = POINTER TO RemoteHighScoresProcessorFactoryDesc;
  RemoteHighScoresProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RemoteHighScoresProcessorFactory__sinit: BOOLEAN;
  RemoteHighScoresProcessorFactory__sv_SINGLETON*: Object;
PROCEDURE RemoteHighScoresProcessorFactory__sget_SINGLETON*(): Object; BEGIN RemoteHighScoresProcessorFactory__clinit(); RETURN RemoteHighScoresProcessorFactory__sv_SINGLETON END RemoteHighScoresProcessorFactory__sget_SINGLETON;
PROCEDURE RemoteHighScoresProcessorFactory__sset_SINGLETON*(v: Object): Object; BEGIN RemoteHighScoresProcessorFactory__clinit(); RemoteHighScoresProcessorFactory__sv_SINGLETON := v; RETURN v END RemoteHighScoresProcessorFactory__sset_SINGLETON;
PROCEDURE RemoteHighScoresProcessorFactory__clinit*();
BEGIN
    IF RemoteHighScoresProcessorFactory__sinit THEN RETURN END;
    RemoteHighScoresProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RemoteHighScoresProcessorFactory__sv_SINGLETON := RemoteHighScoresProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScoresProcessorFactory__clinit;
PROCEDURE RemoteHighScoresProcessorFactory__initFields*(this: RemoteHighScoresProcessorFactory);
BEGIN
END RemoteHighScoresProcessorFactory__initFields;
PROCEDURE RemoteHighScoresProcessorFactory__init_0__p*(this: RemoteHighScoresProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RemoteHighScoresProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScoresProcessorFactory__init_0__p;
PROCEDURE RemoteHighScoresProcessorFactory__new_0__p*(): Object;
  VAR this: RemoteHighScoresProcessorFactory;
BEGIN
    RemoteHighScoresProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RemoteHighScoresProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RemoteHighScoresProcessorFactory__new_0__p;
PROCEDURE RemoteHighScoresProcessorFactory__s_getInstance_0__p*(): Object;
BEGIN
    RemoteHighScoresProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RemoteHighScoresProcessorFactory__sget_SINGLETON();
    RETURN NIL;
END RemoteHighScoresProcessorFactory__s_getInstance_0__p;

