(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameCanvasPauseRunnable extends GameRunnable*)
TYPE
  GameCanvasPauseRunnable* = POINTER TO GameCanvasPauseRunnableDesc;
  GameCanvasPauseRunnableDesc* = EXTENSIBLE RECORD (GameRunnableDesc)
    f_logUtil*: Object;
    f_allBinaryGameCanvas*: Object;
  END;
VAR
  GameCanvasPauseRunnable__sinit: BOOLEAN;
PROCEDURE GameCanvasPauseRunnable__clinit*();
BEGIN
    IF GameCanvasPauseRunnable__sinit THEN RETURN END;
    GameCanvasPauseRunnable__sinit := TRUE;
    GameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameCanvasPauseRunnable__clinit;
PROCEDURE GameCanvasPauseRunnable__initFields*(this: GameCanvasPauseRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameCanvasPauseRunnable__initFields;
PROCEDURE GameCanvasPauseRunnable__init_1__pO*(this: GameCanvasPauseRunnable; l_allBinaryGameCanvas: Object);
BEGIN
    GameRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameCanvasPauseRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_allBinaryGameCanvas := l_allBinaryGameCanvas;
END GameCanvasPauseRunnable__init_1__pO;
PROCEDURE GameCanvasPauseRunnable__new_1__pO*(l_allBinaryGameCanvas: Object): Object;
  VAR this: GameCanvasPauseRunnable;
BEGIN
    GameCanvasPauseRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameCanvasPauseRunnable__init_1__pO(this, l_allBinaryGameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameCanvasPauseRunnable__new_1__pO;
PROCEDURE (VAR this: GameCanvasPauseRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;
PROCEDURE (VAR this: GameCanvasPauseRunnableDesc) m_processLoopSleep_0__p_rV*(), EXTENSIBLE;
  VAR
    l_features: Object;
    l_isOpenGL: BOOLEAN;
    l_commonStrings: Object;
    l_e: Object;
    jres_N83185: Object;
    jexc_N83185: Object;
    jtbrk_N83185: BOOLEAN;
    jtcont_N83185: BOOLEAN;
  PROCEDURE jtry_N83185();
  BEGIN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_isOpenGL := jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF l_isOpenGL THEN
                jm_processSleep_0__h__cAllBinaryGameCanvas(this.f_allBinaryGameCanvas);
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N83185;
BEGIN
        jtbrk_N83185 := FALSE; jtcont_N83185 := FALSE; jres_N83185 := NIL;
        jtry_N83185(); jres_N83185 := jr_takeExc();
        IF jres_N83185 # NIL THEN
            jexc_N83185 := jr_excObj(jres_N83185);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83185) THEN
                l_e := jexc_N83185;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83185);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processLoopSleep_0__p_rV;

