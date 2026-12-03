(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameCanvasRunnable extends GameRunnable*)
TYPE
  GameCanvasRunnable* = POINTER TO GameCanvasRunnableDesc;
  GameCanvasRunnableDesc* = EXTENSIBLE RECORD (GameRunnableDesc)
    f_logUtil*: Object;
    f_gameTickDisplayInfoSingleton*: Object;
    f_allBinaryGameCanvas*: Object;
    f_gameTickTimeDelayHelper*: Object;
  END;
VAR
  GameCanvasRunnable__sinit: BOOLEAN;
PROCEDURE GameCanvasRunnable__clinit*();
BEGIN
    IF GameCanvasRunnable__sinit THEN RETURN END;
    GameCanvasRunnable__sinit := TRUE;
    GameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameCanvasRunnable__clinit;
PROCEDURE GameCanvasRunnable__initFields*(this: GameCanvasRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickDisplayInfoSingleton := GameTickDisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameCanvasRunnable__initFields;
PROCEDURE GameCanvasRunnable__init_1__pO*(this: GameCanvasRunnable; l_allBinaryGameCanvas: Object);
BEGIN
    GameRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameCanvasRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_allBinaryGameCanvas := l_allBinaryGameCanvas;
END GameCanvasRunnable__init_1__pO;
PROCEDURE GameCanvasRunnable__new_1__pO*(l_allBinaryGameCanvas: Object): Object;
  VAR this: GameCanvasRunnable;
BEGIN
    GameCanvasRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameCanvasRunnable__init_1__pO(this, l_allBinaryGameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameCanvasRunnable__new_1__pO;
PROCEDURE (VAR this: GameCanvasRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N83029: Object;
    jexc_N83029: Object;
    jtbrk_N83029: BOOLEAN;
    jtcont_N83029: BOOLEAN;
  PROCEDURE jtry_N83029();
  BEGIN
            jm_setStartTime_1__hJ__cTimeDelayHelper(jm_getLoopTimeHelperP_0__h__cAllBinaryGameCanvas(this.f_allBinaryGameCanvas), jm_setStartTime_0__h__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
            IF jr_exc # NIL THEN RETURN END;
            jm_update_0__h__cGameTickDisplayInfoSingleton(this.f_gameTickDisplayInfoSingleton);
            IF jr_exc # NIL THEN RETURN END;
            jm_processGame_0__h__cAllBinaryGameCanvas(this.f_allBinaryGameCanvas);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83029;
BEGIN
        jtbrk_N83029 := FALSE; jtcont_N83029 := FALSE; jres_N83029 := NIL;
        jtry_N83029(); jres_N83029 := jr_takeExc();
        IF jres_N83029 # NIL THEN
            jexc_N83029 := jr_excObj(jres_N83029);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83029) THEN
                l_e := jexc_N83029;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83029);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: GameCanvasRunnableDesc) m_processLoopSleep_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processLoopSleep_0__h__cAllBinaryGameCanvas(this.f_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_processLoopSleep_0__p_rV;

