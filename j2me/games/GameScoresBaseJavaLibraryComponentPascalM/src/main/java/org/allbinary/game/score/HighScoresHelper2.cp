(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresHelper2 extends HighScoresHelperBase*)
TYPE
  HighScoresHelper2* = POINTER TO HighScoresHelper2Desc;
  HighScoresHelper2Desc* = EXTENSIBLE RECORD (HighScoresHelperBaseDesc)
    f_circularIndexUtil*: Object;
    f_selectedHighScores*: Object;
  END;
VAR
  HighScoresHelper2__sinit: BOOLEAN;
PROCEDURE HighScoresHelper2__clinit*();
BEGIN
    IF HighScoresHelper2__sinit THEN RETURN END;
    HighScoresHelper2__sinit := TRUE;
    HighScoresHelperBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelper2__clinit;
PROCEDURE HighScoresHelper2__initFields*(this: HighScoresHelper2);
BEGIN
    this.f_circularIndexUtil := CircularIndexUtil__s_createInstanceAt_2__hII(0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_selectedHighScores := NullHighScoresSingletonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelper2__initFields;
PROCEDURE HighScoresHelper2__init_0__p*(this: HighScoresHelper2);
BEGIN
    HighScoresHelperBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoresHelper2__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelper2__init_0__p;
PROCEDURE HighScoresHelper2__new_0__p*(): Object;
  VAR this: HighScoresHelper2;
BEGIN
    HighScoresHelper2__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresHelper2__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresHelper2__new_0__p;
PROCEDURE (VAR this: HighScoresHelper2Desc) m_setSelectedHighScores_1__pO_rV*(l_selectedHighScores: Object), EXTENSIBLE;
BEGIN
        this.f_selectedHighScores := l_selectedHighScores;
END m_setSelectedHighScores_1__pO_rV;
PROCEDURE (VAR this: HighScoresHelper2Desc) m_getSelectedHighScores_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedHighScores;
    RETURN NIL;
END m_getSelectedHighScores_0__p_rO;
PROCEDURE (VAR this: HighScoresHelper2Desc) m_setHighScoresArray_1__pAO_rV*(l_highScoresArrayP: JObjArray), EXTENSIBLE;
BEGIN
        HighScoresHelper2__super_setHighScoresArray_1__hAO(this.jself, l_highScoresArrayP);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSize_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, jr_alen(this.f_highScoresArrayP));
        IF jr_exc # NIL THEN RETURN END;
        HighScoresHelper2__u_selectHighScores_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setHighScoresArray_1__pAO_rV;
PROCEDURE (VAR this: HighScoresHelper2Desc) m_selectHighScores_0__p_rV*(), EXTENSIBLE;
  VAR
    l_highScores: Object;
    l_index: INTEGER;
BEGIN
        IF (jr_alen(this.f_highScoresArrayP) = 0) THEN
            HighScoresHelper2__u_setSelectedHighScores_1__hO(this.jself, NullHighScoresSingletonFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        l_highScores := this.f_highScoresArrayP.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)];
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE ((jm_getTotal_0__h__cHighScores(l_highScores) < 1) & (l_index < jr_alen(this.f_highScoresArrayP))) DO
            IF jr_exc # NIL THEN RETURN END;
            l_highScores := this.f_highScoresArrayP.a[jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil)];
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        HighScoresHelper2__u_setSelectedHighScores_1__hO(this.jself, l_highScores);
        IF jr_exc # NIL THEN RETURN END;
END m_selectHighScores_0__p_rV;

