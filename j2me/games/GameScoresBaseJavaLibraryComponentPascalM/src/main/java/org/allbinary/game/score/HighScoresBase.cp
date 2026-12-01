(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresBase extends Object implements HighScoresFactoryInterface*)
TYPE
  HighScoresBase* = POINTER TO HighScoresBaseDesc;
  HighScoresBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  HighScoresBase__sinit: BOOLEAN;
PROCEDURE HighScoresBase__clinit*();
BEGIN
    IF HighScoresBase__sinit THEN RETURN END;
    HighScoresBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresBase__clinit;
PROCEDURE HighScoresBase__initFields*(this: HighScoresBase);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresBase__initFields;
PROCEDURE HighScoresBase__init_0__p*(this: HighScoresBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoresBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HighScoresBase__init_0__p;
PROCEDURE HighScoresBase__new_0__p*(): Object;
  VAR this: HighScoresBase;
BEGIN
    HighScoresBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresBase__new_0__p;
PROCEDURE (VAR this: HighScoresBaseDesc) m_fetchHighScores_2__pOO_rV*(l_gameInfo: Object; l_highScoresResultsListener: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_fetchHighScores_2__pOO_rV;
PROCEDURE (VAR this: HighScoresBaseDesc) m_fetchHighScoresPreload_3__pOOZ_rV*(l_gameInfo: Object; l_highScoresResultsListener: Object; l_preload: BOOLEAN), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_fetchHighScoresPreload_3__pOOZ_rV;
PROCEDURE (VAR this: HighScoresBaseDesc) m_createHighScoresHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createHighScoresHelper_0__p_rO;

