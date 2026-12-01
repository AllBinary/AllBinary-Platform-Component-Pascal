(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresHelperBase extends Object implements HighScoresHelperBaseInterface*)
TYPE
  HighScoresHelperBase* = POINTER TO HighScoresHelperBaseDesc;
  HighScoresHelperBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_highScoresArrayP*: JObjArray;
  END;
VAR
  HighScoresHelperBase__sinit: BOOLEAN;
PROCEDURE HighScoresHelperBase__clinit*();
BEGIN
    IF HighScoresHelperBase__sinit THEN RETURN END;
    HighScoresHelperBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelperBase__clinit;
PROCEDURE HighScoresHelperBase__initFields*(this: HighScoresHelperBase);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoresArrayP := jgetf_highScoresArray__cLastFetchHighScoresFactory(LastFetchHighScoresFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelperBase__initFields;
PROCEDURE HighScoresHelperBase__init_0__p*(this: HighScoresHelperBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoresHelperBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelperBase__init_0__p;
PROCEDURE HighScoresHelperBase__new_0__p*(): Object;
  VAR this: HighScoresHelperBase;
BEGIN
    HighScoresHelperBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresHelperBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresHelperBase__new_0__p;
PROCEDURE (VAR this: HighScoresHelperBaseDesc) m_setHighScoresArray_1__pAO_rV*(l_highScoresArrayP: JObjArray), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
BEGIN
        IF (l_highScoresArrayP # NIL) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonStrings(l_commonStrings)), jr_alen(l_highScoresArrayP))), this.jself, jr_str("setHighScoresArray"));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this.jself, jr_str("setHighScoresArray"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_highScoresArrayP := l_highScoresArrayP;
END m_setHighScoresArray_1__pAO_rV;
PROCEDURE (VAR this: HighScoresHelperBaseDesc) m_getNextHighScores_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullHighScoresSingletonFactory__s_getInstance_0__h();
    RETURN NIL;
END m_getNextHighScores_0__p_rO;
PROCEDURE (VAR this: HighScoresHelperBaseDesc) m_isAnyHighScores_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAnyHighScores_0__p_rZ;
PROCEDURE (VAR this: HighScoresHelperBaseDesc) m_setSelectedHighScores_1__pO_rV*(l_selectedHighScores: Object), EXTENSIBLE;
BEGIN
END m_setSelectedHighScores_1__pO_rV;
PROCEDURE (VAR this: HighScoresHelperBaseDesc) m_getSelectedHighScores_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullHighScoresSingletonFactory__s_getInstance_0__h();
    RETURN NIL;
END m_getSelectedHighScores_0__p_rO;
PROCEDURE (VAR this: HighScoresHelperBaseDesc) m_getHighScoresArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_highScoresArrayP;
    RETURN NIL;
END m_getHighScoresArray_0__p_rAO;
PROCEDURE (VAR this: HighScoresHelperBaseDesc) m_selectHighScores_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_selectHighScores_0__p_rV;

