(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass RunnableCanvasSingleThreadStartRunnable extends GameRunnable*)
TYPE
  RunnableCanvasSingleThreadStartRunnable* = POINTER TO RunnableCanvasSingleThreadStartRunnableDesc;
  RunnableCanvasSingleThreadStartRunnableDesc* = EXTENSIBLE RECORD (GameRunnableDesc)
    f_logUtil*: Object;
    f_runnableCanvas*: Object;
  END;
VAR
  RunnableCanvasSingleThreadStartRunnable__sinit: BOOLEAN;
PROCEDURE RunnableCanvasSingleThreadStartRunnable__clinit*();
BEGIN
    IF RunnableCanvasSingleThreadStartRunnable__sinit THEN RETURN END;
    RunnableCanvasSingleThreadStartRunnable__sinit := TRUE;
    GameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RunnableCanvasSingleThreadStartRunnable__clinit;
PROCEDURE RunnableCanvasSingleThreadStartRunnable__initFields*(this: RunnableCanvasSingleThreadStartRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RunnableCanvasSingleThreadStartRunnable__initFields;
PROCEDURE RunnableCanvasSingleThreadStartRunnable__init_1__pO*(this: RunnableCanvasSingleThreadStartRunnable; l_demoCanvas: Object);
BEGIN
    GameRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RunnableCanvasSingleThreadStartRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_runnableCanvas := l_demoCanvas;
END RunnableCanvasSingleThreadStartRunnable__init_1__pO;
PROCEDURE RunnableCanvasSingleThreadStartRunnable__new_1__pO*(l_demoCanvas: Object): Object;
  VAR this: RunnableCanvasSingleThreadStartRunnable;
BEGIN
    RunnableCanvasSingleThreadStartRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RunnableCanvasSingleThreadStartRunnable__init_1__pO(this, l_demoCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RunnableCanvasSingleThreadStartRunnable__new_1__pO;
PROCEDURE (VAR this: RunnableCanvasSingleThreadStartRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N77250: Object;
    jexc_N77250: Object;
    jtbrk_N77250: BOOLEAN;
    jtcont_N77250: BOOLEAN;
  PROCEDURE jtry_N77250();
  BEGIN
            jm_run_0__h__cRunnableCanvas(this.f_runnableCanvas);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77250;
BEGIN
        jtbrk_N77250 := FALSE; jtcont_N77250 := FALSE; jres_N77250 := NIL;
        jtry_N77250(); jres_N77250 := jr_takeExc();
        IF jres_N77250 # NIL THEN
            jexc_N77250 := jr_excObj(jres_N77250);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77250) THEN
                l_e := jexc_N77250;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77250);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasSingleThreadStartRunnableDesc) m_processLoopSleep_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processLoopSleep_0__h__cRunnableCanvas(this.f_runnableCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_processLoopSleep_0__p_rV;

