(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.remote*)

(*jclass TestRemoteHighScoresNotFinished extends Object*)
TYPE
  TestRemoteHighScoresNotFinished* = POINTER TO TestRemoteHighScoresNotFinishedDesc;
  TestRemoteHighScoresNotFinishedDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TestRemoteHighScoresNotFinished__sinit: BOOLEAN;
  TestRemoteHighScoresNotFinished__sv_PATH*: Object;
PROCEDURE TestRemoteHighScoresNotFinished__sget_PATH*(): Object; BEGIN TestRemoteHighScoresNotFinished__clinit(); RETURN TestRemoteHighScoresNotFinished__sv_PATH END TestRemoteHighScoresNotFinished__sget_PATH;
PROCEDURE TestRemoteHighScoresNotFinished__sset_PATH*(v: Object): Object; BEGIN TestRemoteHighScoresNotFinished__clinit(); TestRemoteHighScoresNotFinished__sv_PATH := v; RETURN v END TestRemoteHighScoresNotFinished__sset_PATH;
PROCEDURE TestRemoteHighScoresNotFinished__clinit*();
BEGIN
    IF TestRemoteHighScoresNotFinished__sinit THEN RETURN END;
    TestRemoteHighScoresNotFinished__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TestRemoteHighScoresNotFinished__sv_PATH := jr_strx("G:\\mnt\\bc\\mydev\\work\\allbinary_src\\licensing\\data\\");
    IF jr_exc # NIL THEN RETURN END;
END TestRemoteHighScoresNotFinished__clinit;
PROCEDURE TestRemoteHighScoresNotFinished__initFields*(this: TestRemoteHighScoresNotFinished);
BEGIN
END TestRemoteHighScoresNotFinished__initFields;
PROCEDURE TestRemoteHighScoresNotFinished__init_0__p*(this: TestRemoteHighScoresNotFinished);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TestRemoteHighScoresNotFinished__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TestRemoteHighScoresNotFinished__init_0__p;
PROCEDURE TestRemoteHighScoresNotFinished__new_0__p*(): Object;
  VAR this: TestRemoteHighScoresNotFinished;
BEGIN
    TestRemoteHighScoresNotFinished__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestRemoteHighScoresNotFinished__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestRemoteHighScoresNotFinished__new_0__p;
PROCEDURE TestRemoteHighScoresNotFinished__s_main_1__pAT*(l_args: JObjArray);
BEGIN
    TestRemoteHighScoresNotFinished__clinit();
    IF jr_exc # NIL THEN RETURN END;
        TestRemoteHighScoresNotFinished__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END TestRemoteHighScoresNotFinished__s_main_1__pAT;

