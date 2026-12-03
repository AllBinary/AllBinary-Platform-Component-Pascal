(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass SaveHighScoreRunnable extends Object implements Runnable*)
TYPE
  SaveHighScoreRunnable* = POINTER TO SaveHighScoreRunnableDesc;
  SaveHighScoreRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_progressCanvas*: Object;
    f_isLast*: BOOLEAN;
    f_textBox*: Object;
  END;
VAR
  SaveHighScoreRunnable__sinit: BOOLEAN;
PROCEDURE SaveHighScoreRunnable__clinit*();
BEGIN
    IF SaveHighScoreRunnable__sinit THEN RETURN END;
    SaveHighScoreRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SaveHighScoreRunnable__clinit;
PROCEDURE SaveHighScoreRunnable__initFields*(this: SaveHighScoreRunnable);
BEGIN
    this.f_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SaveHighScoreRunnable__initFields;
PROCEDURE SaveHighScoreRunnable__init_2__pZO*(this: SaveHighScoreRunnable; l_isLast: BOOLEAN; l_textBox: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SaveHighScoreRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_isLast := l_isLast;
        this.f_textBox := l_textBox;
END SaveHighScoreRunnable__init_2__pZO;
PROCEDURE SaveHighScoreRunnable__new_2__pZO*(l_isLast: BOOLEAN; l_textBox: Object): Object;
  VAR this: SaveHighScoreRunnable;
BEGIN
    SaveHighScoreRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SaveHighScoreRunnable__init_2__pZO(this, l_isLast, l_textBox);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SaveHighScoreRunnable__new_2__pZO;
PROCEDURE (VAR this: SaveHighScoreRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N83890: Object;
    jexc_N83890: Object;
    jtbrk_N83890: BOOLEAN;
    jtcont_N83890: BOOLEAN;
  PROCEDURE jtry_N83890();
  BEGIN
            IF this.f_isLast THEN
                jm_submit_0__h__cHighScoreTextBox(this.f_textBox);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_saveHighScore_0__h__cHighScoreTextBox(this.f_textBox);
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N83890;
BEGIN
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N83890 := FALSE; jtcont_N83890 := FALSE; jres_N83890 := NIL;
        jtry_N83890(); jres_N83890 := jr_takeExc();
        IF jres_N83890 # NIL THEN
            jexc_N83890 := jr_excObj(jres_N83890);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83890) THEN
                l_e := jexc_N83890;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("run"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jm_end_0__h__cProgressCanvas(this.f_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83890);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

