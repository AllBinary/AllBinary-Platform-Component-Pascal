(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameFrameRunnable extends GameRunnable*)
TYPE
  GameFrameRunnable* = POINTER TO GameFrameRunnableDesc;
  GameFrameRunnableDesc* = EXTENSIBLE RECORD (GameRunnableDesc)
    f_logUtil*: Object;
    f_gameTickDisplayInfoSingleton*: Object;
    f_allBinaryGameCanvas*: Object;
    f_gameTickTimeDelayHelper*: Object;
  END;
VAR
  GameFrameRunnable__sinit: BOOLEAN;
PROCEDURE GameFrameRunnable__clinit*();
BEGIN
    IF GameFrameRunnable__sinit THEN RETURN END;
    GameFrameRunnable__sinit := TRUE;
    GameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameFrameRunnable__clinit;
PROCEDURE GameFrameRunnable__initFields*(this: GameFrameRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickDisplayInfoSingleton := GameTickDisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameFrameRunnable__initFields;
PROCEDURE GameFrameRunnable__init_1__pO*(this: GameFrameRunnable; l_allBinaryGameCanvas: Object);
BEGIN
    GameRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameFrameRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_allBinaryGameCanvas := l_allBinaryGameCanvas;
END GameFrameRunnable__init_1__pO;
PROCEDURE GameFrameRunnable__new_1__pO*(l_allBinaryGameCanvas: Object): Object;
  VAR this: GameFrameRunnable;
BEGIN
    GameFrameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameFrameRunnable__init_1__pO(this, l_allBinaryGameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameFrameRunnable__new_1__pO;
PROCEDURE (VAR this: GameFrameRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_allBinaryGameCanvas: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N83066: Object;
    jexc_N83066: Object;
    jtbrk_N83066: BOOLEAN;
    jtcont_N83066: BOOLEAN;
  PROCEDURE jtry_N83066();
  BEGIN
            l_allBinaryGameCanvas := this.f_allBinaryGameCanvas;
            jm_setStartTime_1__hJ__cTimeDelayHelper(jm_getLoopTimeHelperP_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas), jm_setStartTime_0__h__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
            IF jr_exc # NIL THEN RETURN END;
            jm_update_0__h__cGameTickDisplayInfoSingleton(this.f_gameTickDisplayInfoSingleton);
            IF jr_exc # NIL THEN RETURN END;
            jm_processGame_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
            IF jr_exc # NIL THEN RETURN END;
            IF ((~jm_isRunning_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas)) OR jm_isPaused_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas)) THEN
                jm_notifyDonePainting_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83066;
BEGIN
        jtbrk_N83066 := FALSE; jtcont_N83066 := FALSE; jres_N83066 := NIL;
        jtry_N83066(); jres_N83066 := jr_takeExc();
        IF jres_N83066 # NIL THEN
            jexc_N83066 := jr_excObj(jres_N83066);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83066) THEN
                l_e := jexc_N83066;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83066);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

