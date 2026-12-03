(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.displayable*)

(*jclass HighScoreRunnable extends ARunnable*)
TYPE
  HighScoreRunnable* = POINTER TO HighScoreRunnableDesc;
  HighScoreRunnableDesc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_highScoresCanvas*: Object;
  END;
VAR
  HighScoreRunnable__sinit: BOOLEAN;
PROCEDURE HighScoreRunnable__clinit*();
BEGIN
    IF HighScoreRunnable__sinit THEN RETURN END;
    HighScoreRunnable__sinit := TRUE;
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoreRunnable__clinit;
PROCEDURE HighScoreRunnable__initFields*(this: HighScoreRunnable);
BEGIN
END HighScoreRunnable__initFields;
PROCEDURE HighScoreRunnable__init_1__pO*(this: HighScoreRunnable; l_highScoresCanvas: Object);
BEGIN
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoreRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_highScoresCanvas := l_highScoresCanvas;
END HighScoreRunnable__init_1__pO;
PROCEDURE HighScoreRunnable__new_1__pO*(l_highScoresCanvas: Object): Object;
  VAR this: HighScoreRunnable;
BEGIN
    HighScoreRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoreRunnable__init_1__pO(this, l_highScoresCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoreRunnable__new_1__pO;
PROCEDURE (VAR this: HighScoreRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_logUtil: Object;
    l_highScoresCanvas: Object;
    l_isHTML: BOOLEAN;
    l_stringMaker: Object;
    l_systemWrapper: Object;
    l_currentTimeMillis: LONGINT;
    l_e: Object;
    jres_N79977: Object;
    jexc_N79977: Object;
    jtbrk_N79977: BOOLEAN;
    jtcont_N79977: BOOLEAN;
  PROCEDURE jtry_N79977();
  BEGIN
            l_isHTML := J2MEUtil__s_isHTML_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (~l_isHTML) THEN
                WHILE (~jgetf_hasPainted__cHighScoresCanvas(l_highScoresCanvas)) DO
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_hasPainted__cHighScoresCanvas(l_highScoresCanvas), FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_stringMaker := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_systemWrapper := ABSystemWrapper__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_currentTimeMillis := jm_currentTimeMillis_0__h__cABSystemWrapper(l_systemWrapper);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jr_str("HighScoresCanvas - Request repaint to be sure: ")), l_currentTimeMillis)), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_onChangeRepaint_1__hO__cRepaintBehavior(jgetf_repaintBehavior__cHighScoresCanvas(l_highScoresCanvas), l_highScoresCanvas);
            IF jr_exc # NIL THEN RETURN END;
            IF (~l_isHTML) THEN
                WHILE (~jgetf_hasPainted__cHighScoresCanvas(l_highScoresCanvas)) DO
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jr_str("HighScoresCanvas - Now that the canvas has completed repaint go ahead and fetch the scores: ")), l_currentTimeMillis)), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_executeUpdate_0__h__cHighScoresCanvas(l_highScoresCanvas);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79977;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_highScoresCanvas := this.f_highScoresCanvas;
        jtbrk_N79977 := FALSE; jtcont_N79977 := FALSE; jres_N79977 := NIL;
        jtry_N79977(); jres_N79977 := jr_takeExc();
        IF jres_N79977 # NIL THEN
            jexc_N79977 := jr_excObj(jres_N79977);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79977) THEN
                l_e := jexc_N79977;
            jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79977);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

