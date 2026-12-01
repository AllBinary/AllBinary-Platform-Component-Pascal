(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass NoHighScoresFactory extends HighScoresBase*)
TYPE
  NoHighScoresFactory* = POINTER TO NoHighScoresFactoryDesc;
  NoHighScoresFactoryDesc* = EXTENSIBLE RECORD (HighScoresBaseDesc)
    f_logUtil*: Object;
    f_NO_HIGH_SCORES*: JObjArray;
  END;
VAR
  NoHighScoresFactory__sinit: BOOLEAN;
  NoHighScoresFactory__sv_instance*: Object;
PROCEDURE NoHighScoresFactory__sget_instance*(): Object; BEGIN NoHighScoresFactory__clinit(); RETURN NoHighScoresFactory__sv_instance END NoHighScoresFactory__sget_instance;
PROCEDURE NoHighScoresFactory__sset_instance*(v: Object): Object; BEGIN NoHighScoresFactory__clinit(); NoHighScoresFactory__sv_instance := v; RETURN v END NoHighScoresFactory__sset_instance;
PROCEDURE NoHighScoresFactory__clinit*();
BEGIN
    IF NoHighScoresFactory__sinit THEN RETURN END;
    NoHighScoresFactory__sinit := TRUE;
    HighScoresBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoHighScoresFactory__sv_instance := NoHighScoresFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoHighScoresFactory__clinit;
PROCEDURE NoHighScoresFactory__initFields*(this: NoHighScoresFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_HIGH_SCORES := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END NoHighScoresFactory__initFields;
PROCEDURE NoHighScoresFactory__s_getInstance_0__p*(): Object;
BEGIN
    NoHighScoresFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoHighScoresFactory__sget_instance();
    RETURN NIL;
END NoHighScoresFactory__s_getInstance_0__p;
PROCEDURE NoHighScoresFactory__init_0__p*(this: NoHighScoresFactory);
BEGIN
    HighScoresBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoHighScoresFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoHighScoresFactory__init_0__p;
PROCEDURE NoHighScoresFactory__new_0__p*(): Object;
  VAR this: NoHighScoresFactory;
BEGIN
    NoHighScoresFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoHighScoresFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoHighScoresFactory__new_0__p;
PROCEDURE (VAR this: NoHighScoresFactoryDesc) m_fetchHighScores_2__pOO_rV*(l_gameInfo: Object; l_highScoresResultsListener: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Getting No HighScores"), this.jself, jr_str("fetchHighScores"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setHighScoresArray_1__hAO__cHighScoresResultsListener(l_highScoresResultsListener, this.f_NO_HIGH_SCORES);
        IF jr_exc # NIL THEN RETURN END;
END m_fetchHighScores_2__pOO_rV;
PROCEDURE (VAR this: NoHighScoresFactoryDesc) m_createHighScoresHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN HighScoresHelperBase__new_0__h();
    RETURN NIL;
END m_createHighScoresHelper_0__p_rO;

