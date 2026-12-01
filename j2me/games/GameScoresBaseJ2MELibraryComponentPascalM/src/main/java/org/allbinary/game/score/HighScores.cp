(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScores extends Object implements HighScoresInterface*)
TYPE
  HighScores* = POINTER TO HighScoresDesc;
  HighScoresDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_orderedHighScoresList*: Object;
    f_name*: Object;
    f_heading*: Object;
    f_columnOneHeading*: Object;
    f_columnTwoHeading*: Object;
  END;
VAR
  HighScores__sinit: BOOLEAN;
PROCEDURE HighScores__clinit*();
BEGIN
    IF HighScores__sinit THEN RETURN END;
    HighScores__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScores__clinit;
PROCEDURE HighScores__initFields*(this: HighScores);
BEGIN
    this.f_orderedHighScoresList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_columnOneHeading := jr_str("Name");
    IF jr_exc # NIL THEN RETURN END;
END HighScores__initFields;
PROCEDURE HighScores__init_3__pTTT*(this: HighScores; l_name: Object; l_heading: Object; l_columnTwoHeading: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScores__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_heading := l_heading;
        this.f_columnTwoHeading := l_columnTwoHeading;
END HighScores__init_3__pTTT;
PROCEDURE HighScores__new_3__pTTT*(l_name: Object; l_heading: Object; l_columnTwoHeading: Object): Object;
  VAR this: HighScores;
BEGIN
    HighScores__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScores__init_3__pTTT(this, l_name, l_heading, l_columnTwoHeading);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScores__new_3__pTTT;
PROCEDURE (VAR this: HighScoresDesc) m_setList_1__pO_rV*(l_orderedHighScoresList: Object), EXTENSIBLE;
BEGIN
        this.f_orderedHighScoresList := l_orderedHighScoresList;
END m_setList_1__pO_rV;
PROCEDURE (VAR this: HighScoresDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_orderedHighScoresList;
    RETURN NIL;
END m_getList_0__p_rO;
PROCEDURE (VAR this: HighScoresDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: HighScoresDesc) m_getTotal_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(HighScores__u_getList_0__h(this.jself));
    RETURN 0;
END m_getTotal_0__p_rI;
PROCEDURE (VAR this: HighScoresDesc) m_addHighScore_1__pO_rV*(l_newHighScore: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_orderedHighScoresList, l_newHighScore);
        IF jr_exc # NIL THEN RETURN END;
END m_addHighScore_1__pO_rV;
PROCEDURE (VAR this: HighScoresDesc) m_getHeading_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_heading;
    RETURN NIL;
END m_getHeading_0__p_rT;
PROCEDURE (VAR this: HighScoresDesc) m_getColumnOneHeading_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_columnOneHeading;
    RETURN NIL;
END m_getColumnOneHeading_0__p_rT;
PROCEDURE (VAR this: HighScoresDesc) m_getColumnTwoHeading_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_columnTwoHeading;
    RETURN NIL;
END m_getColumnTwoHeading_0__p_rT;
PROCEDURE (VAR this: HighScoresDesc) m_isBestScore_1__pO_rZ*(l_newHighScore: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isBestScore_1__pO_rZ;
PROCEDURE (VAR this: HighScoresDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("HighScores: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_heading);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TOTAL_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_orderedHighScoresList));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

