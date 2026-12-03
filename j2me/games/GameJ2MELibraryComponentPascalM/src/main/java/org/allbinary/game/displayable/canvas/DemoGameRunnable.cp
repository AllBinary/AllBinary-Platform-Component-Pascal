(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass DemoGameRunnable extends GameRunnable*)
TYPE
  DemoGameRunnable* = POINTER TO DemoGameRunnableDesc;
  DemoGameRunnableDesc* = EXTENSIBLE RECORD (GameRunnableDesc)
    f_logUtil*: Object;
    f_demoCanvas*: Object;
    f_gameTickTimeDelayHelper*: Object;
  END;
VAR
  DemoGameRunnable__sinit: BOOLEAN;
PROCEDURE DemoGameRunnable__clinit*();
BEGIN
    IF DemoGameRunnable__sinit THEN RETURN END;
    DemoGameRunnable__sinit := TRUE;
    GameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameRunnable__clinit;
PROCEDURE DemoGameRunnable__initFields*(this: DemoGameRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameRunnable__initFields;
PROCEDURE DemoGameRunnable__init_1__pO*(this: DemoGameRunnable; l_demoCanvas: Object);
BEGIN
    GameRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoGameRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_demoCanvas := l_demoCanvas;
END DemoGameRunnable__init_1__pO;
PROCEDURE DemoGameRunnable__new_1__pO*(l_demoCanvas: Object): Object;
  VAR this: DemoGameRunnable;
BEGIN
    DemoGameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoGameRunnable__init_1__pO(this, l_demoCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoGameRunnable__new_1__pO;
PROCEDURE (VAR this: DemoGameRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N83485: Object;
    jexc_N83485: Object;
    jtbrk_N83485: BOOLEAN;
    jtcont_N83485: BOOLEAN;
  PROCEDURE jtry_N83485();
  BEGIN
            jm_setStartTime_1__hJ__cTimeDelayHelper(jm_getLoopTimeHelperP_0__h__cDemoCanvas(this.f_demoCanvas), jm_setStartTime_0__h__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
            IF jr_exc # NIL THEN RETURN END;
            jm_processGame_0__h__cDemoCanvas(this.f_demoCanvas);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83485;
BEGIN
        jtbrk_N83485 := FALSE; jtcont_N83485 := FALSE; jres_N83485 := NIL;
        jtry_N83485(); jres_N83485 := jr_takeExc();
        IF jres_N83485 # NIL THEN
            jexc_N83485 := jr_excObj(jres_N83485);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83485) THEN
                l_e := jexc_N83485;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83485);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: DemoGameRunnableDesc) m_processLoopSleep_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processLoopSleep_0__h__cDemoCanvas(this.f_demoCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_processLoopSleep_0__p_rV;

