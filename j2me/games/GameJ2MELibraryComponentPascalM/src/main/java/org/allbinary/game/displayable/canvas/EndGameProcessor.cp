(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass EndGameProcessor extends Processor*)
TYPE
  EndGameProcessor* = POINTER TO EndGameProcessorDesc;
  EndGameProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_gameStateFactory*: Object;
    f_gameCanvas*: Object;
    f_WAIT*: LONGINT;
  END;
VAR
  EndGameProcessor__sinit: BOOLEAN;
PROCEDURE EndGameProcessor__clinit*();
BEGIN
    IF EndGameProcessor__sinit THEN RETURN END;
    EndGameProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EndGameProcessor__clinit;
PROCEDURE EndGameProcessor__initFields*(this: EndGameProcessor);
BEGIN
    this.f_gameStateFactory := GameStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_WAIT := 5000;
END EndGameProcessor__initFields;
PROCEDURE EndGameProcessor__init_1__pO*(this: EndGameProcessor; l_gameCanvas: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EndGameProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
END EndGameProcessor__init_1__pO;
PROCEDURE EndGameProcessor__new_1__pO*(l_gameCanvas: Object): Object;
  VAR this: EndGameProcessor;
BEGIN
    EndGameProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EndGameProcessor__init_1__pO(this, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EndGameProcessor__new_1__pO;
PROCEDURE (VAR this: EndGameProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_highScoresBase: Object;
    l_highScores: Object;
BEGIN
        IF jm_isHighScoreSubmitted_0__h__cAllBinaryGameCanvas(this.f_gameCanvas) THEN
            IF jm_isElapsedTNT_1__hJ__cTimeDelayHelper(jm_getGameStateTimeHelper_0__h__cAllBinaryGameCanvas(this.f_gameCanvas), this.f_WAIT) THEN
                IF (jm_getGameState_0__h__cAllBinaryGameCanvas(this.f_gameCanvas) = jgetf_SHOW_END_RESULT_GAME_STATE__cGameStateFactory(this.f_gameStateFactory)) THEN
                    l_highScoresBase := jcast_HighScoresHelperBase(jgetf_highScoresHelper__cAllBinaryGameCanvas(this.f_gameCanvas));
                    IF jr_exc # NIL THEN RETURN END;
                    l_highScores := jm_getSelectedHighScores_0__h__cHighScoresHelperBase(l_highScoresBase);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_highScores # NullHighScoresSingletonFactory__s_getInstance_0__h()) THEN
                        jm_selectHighScores_0__h__cHighScoresHelperBase(l_highScoresBase);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_setHighScores_1__hO__cHighScoresPaintable(jm_getRealHighScoresPaintable_0__h__cAllBinaryGameCanvas(this.f_gameCanvas), l_highScores);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_setGameState_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, jgetf_SHOW_HIGH_SCORE_GAME_STATE__cGameStateFactory(this.f_gameStateFactory));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_setHighScoresPaintable_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, jm_getRealHighScoresPaintable_0__h__cAllBinaryGameCanvas(this.f_gameCanvas));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_getGameState_0__h__cAllBinaryGameCanvas(this.f_gameCanvas) = jgetf_SHOW_HIGH_SCORE_GAME_STATE__cGameStateFactory(this.f_gameStateFactory)) THEN
                    jm_setGameState_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, jgetf_SHOW_END_RESULT_GAME_STATE__cGameStateFactory(this.f_gameStateFactory));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setHighScoresPaintable_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, NullPaintable__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

