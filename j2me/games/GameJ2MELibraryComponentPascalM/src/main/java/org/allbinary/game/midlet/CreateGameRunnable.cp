(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass CreateGameRunnable extends Object implements Runnable*)
TYPE
  CreateGameRunnable* = POINTER TO CreateGameRunnableDesc;
  CreateGameRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_demoGameMidlet*: Object;
    f_hashtable*: Object;
    f_startGameMidletEvent*: Object;
  END;
VAR
  CreateGameRunnable__sinit: BOOLEAN;
PROCEDURE CreateGameRunnable__clinit*();
BEGIN
    IF CreateGameRunnable__sinit THEN RETURN END;
    CreateGameRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CreateGameRunnable__clinit;
PROCEDURE CreateGameRunnable__initFields*(this: CreateGameRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CreateGameRunnable__initFields;
PROCEDURE CreateGameRunnable__init_2__pOO*(this: CreateGameRunnable; l_demoGameMidlet: Object; l_hashtable: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CreateGameRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_demoGameMidlet := l_demoGameMidlet;
        this.f_hashtable := l_hashtable;
        this.f_startGameMidletEvent := DemoGameMidletEvent__new_2__hOO(this, jgetf_START_GAME__cDemoGameMidletStateFactory(DemoGameMidletStateFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END CreateGameRunnable__init_2__pOO;
PROCEDURE CreateGameRunnable__new_2__pOO*(l_demoGameMidlet: Object; l_hashtable: Object): Object;
  VAR this: CreateGameRunnable;
BEGIN
    CreateGameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CreateGameRunnable__init_2__pOO(this, l_demoGameMidlet, l_hashtable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CreateGameRunnable__new_2__pOO;
PROCEDURE (VAR this: CreateGameRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
    l_e: Object;
    jres_N85284: Object;
    jexc_N85284: Object;
    jtbrk_N85284: BOOLEAN;
    jtcont_N85284: BOOLEAN;
  PROCEDURE jtry_N85284();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_commandAction_2__hOO__cDemoGameMidlet(this.f_demoGameMidlet, jgetf_SET_DISPLAYABLE__cMyCommandsFactory(MyCommandsFactory__s_getInstance_0__h()), l_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
            jm_stopGameCanvasRunnableInterface_0__h__cDemoGameMidlet(this.f_demoGameMidlet);
            IF jr_exc # NIL THEN RETURN END;
            jm_setGameCanvasRunnableInterface_1__hO__cDemoGameMidlet(this.f_demoGameMidlet, jm_createGameCanvasRunnableInterface_0__h__cDemoGameMidlet(this.f_demoGameMidlet));
            IF jr_exc # NIL THEN RETURN END;
            jm_setLoadStateHashtable_1__hO__cGameCanvasRunnableInterface(jm_getGameCanvasRunnableInterface_0__h__cDemoGameMidlet(this.f_demoGameMidlet), this.f_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            jm_startGameCanvasRunnableInterface_0__h__cDemoGameMidlet(this.f_demoGameMidlet);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cDemoGameMidletEventHandler(DemoGameMidletEventHandler__s_getInstance_0__h(), this.f_startGameMidletEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85284;
BEGIN
        jtbrk_N85284 := FALSE; jtcont_N85284 := FALSE; jres_N85284 := NIL;
        jtry_N85284(); jres_N85284 := jr_takeExc();
        IF jres_N85284 # NIL THEN
            jexc_N85284 := jr_excObj(jres_N85284);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85284) THEN
                l_e := jexc_N85284;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85284);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

