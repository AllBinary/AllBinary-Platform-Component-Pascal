(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresHelper extends HighScoresHelperBase*)
TYPE
  HighScoresHelper* = POINTER TO HighScoresHelperDesc;
  HighScoresHelperDesc* = EXTENSIBLE RECORD (HighScoresHelperBaseDesc)
    f_circularIndexUtil*: Object;
    f_lastIndex*: INTEGER;
  END;
VAR
  HighScoresHelper__sinit: BOOLEAN;
PROCEDURE HighScoresHelper__clinit*();
BEGIN
    IF HighScoresHelper__sinit THEN RETURN END;
    HighScoresHelper__sinit := TRUE;
    HighScoresHelperBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelper__clinit;
PROCEDURE HighScoresHelper__initFields*(this: HighScoresHelper);
BEGIN
    this.f_circularIndexUtil := CircularIndexUtil__s_createInstanceAt_2__hII(0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastIndex := (-1);
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelper__initFields;
PROCEDURE HighScoresHelper__init_0__p*(this: HighScoresHelper);
BEGIN
    HighScoresHelperBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoresHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HighScoresHelper__init_0__p;
PROCEDURE HighScoresHelper__new_0__p*(): Object;
  VAR this: HighScoresHelper;
BEGIN
    HighScoresHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresHelper__new_0__p;
PROCEDURE (VAR this: HighScoresHelperDesc) m_setHighScoresArray_1__pAO_rV*(l_highScoresArrayP: JObjArray), EXTENSIBLE;
BEGIN
        HighScoresHelper__super_setHighScoresArray_1__hAO(this.jself, l_highScoresArrayP);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSize_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, jr_alen(this.f_highScoresArrayP));
        IF jr_exc # NIL THEN RETURN END;
END m_setHighScoresArray_1__pAO_rV;
PROCEDURE (VAR this: HighScoresHelperDesc) m_getNextHighScores_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_highScores: Object;
    l_index: INTEGER;
BEGIN
        l_highScores := this.f_highScoresArrayP.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)];
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE ((((jm_getTotal_0__h__cHighScores(l_highScores) < 1) OR (this.f_lastIndex = jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)))) & (l_index < jr_alen(this.f_highScoresArrayP))) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_highScores := this.f_highScoresArrayP.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)];
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_lastIndex := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_highScores;
    RETURN NIL;
END m_getNextHighScores_0__p_rO;
PROCEDURE (VAR this: HighScoresHelperDesc) m_isAnyHighScores_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_anyScores: BOOLEAN;
    l_highScores: Object;
    l_index: INTEGER;
BEGIN
        IF (jr_alen(this.f_highScoresArrayP) < 1) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_anyScores := FALSE;
        
        l_index := (jr_alen(this.f_highScoresArrayP) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_highScores := this.f_highScoresArrayP.a[l_index];
            IF (jm_getTotal_0__h__cHighScores(l_highScores) > 0) THEN
                l_anyScores := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_anyScores;
    RETURN FALSE;
END m_isAnyHighScores_0__p_rZ;

