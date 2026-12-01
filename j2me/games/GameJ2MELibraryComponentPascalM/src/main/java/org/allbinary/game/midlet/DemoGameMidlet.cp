(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass DemoGameMidlet extends GameMidlet*)
TYPE
  DemoGameMidlet* = POINTER TO DemoGameMidletDesc;
  DemoGameMidletDesc* = EXTENSIBLE RECORD (GameMidletDesc)
  END;
VAR
  DemoGameMidlet__sinit: BOOLEAN;
PROCEDURE DemoGameMidlet__clinit*();
BEGIN
    IF DemoGameMidlet__sinit THEN RETURN END;
    DemoGameMidlet__sinit := TRUE;
    GameMidlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidlet__clinit;
PROCEDURE DemoGameMidlet__initFields*(this: DemoGameMidlet);
BEGIN
END DemoGameMidlet__initFields;
PROCEDURE DemoGameMidlet__init_1__pO*(this: DemoGameMidlet; l_clientInformationFactory: Object);
BEGIN
        GameMidlet__init_1__hO(this, l_clientInformationFactory);
        IF jr_exc # NIL THEN RETURN END;
        DemoGameMidlet__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DemoGameMidlet__init_1__pO;
PROCEDURE DemoGameMidlet__new_1__pO*(l_clientInformationFactory: Object): Object;
  VAR this: DemoGameMidlet;
BEGIN
    DemoGameMidlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoGameMidlet__init_1__pO(this, l_clientInformationFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoGameMidlet__new_1__pO;
PROCEDURE (VAR this: DemoGameMidletDesc) m_isContinue_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_hashtable: Object;
BEGIN
        l_hashtable := DemoGameMidlet__u_getStartStateHashtable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_hashtable # NIL) & (jm_size_0__h__cABHashtable(l_hashtable) > 0)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isContinue_0__p_rZ;
PROCEDURE (VAR this: DemoGameMidletDesc) m_getHighestLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 1;
    RETURN 0;
END m_getHighestLevel_0__p_rI;
PROCEDURE (VAR this: DemoGameMidletDesc) m_createDemoGameCanvasRunnableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CREATE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE();
    RETURN NIL;
END m_createDemoGameCanvasRunnableInterface_0__p_rO;
PROCEDURE (VAR this: DemoGameMidletDesc) m_createGameCanvasRunnable_1__pO_rO*(l_allBinaryGameLayerManager: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createGameCanvasRunnable_1__pO_rO;
PROCEDURE (VAR this: DemoGameMidletDesc) m_createGameCanvasRunnableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DemoGameMidlet__u_createGameCanvasRunnable_1__hO(this.jself, DemoGameMidlet__u_createGameLayerManager_0__h(this.jself));
    RETURN NIL;
END m_createGameCanvasRunnableInterface_0__p_rO;
PROCEDURE (VAR this: DemoGameMidletDesc) m_demoSetup_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_demoSetup_0__p_rV;
PROCEDURE (VAR this: DemoGameMidletDesc) m_postDemoSetup_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_postDemoSetup_0__p_rV;
PROCEDURE (VAR this: DemoGameMidletDesc) m_setDemo_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setDemo"));
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_start_0__h__cProgressCanvas(l_progressCanvas);
        IF jr_exc # NIL THEN RETURN END;
        jm_runTask_1__hO__cThreadPool(PrimaryThreadPool__s_getInstance_0__h(), DemoRunnable__new_1__hO(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setDemo_0__p_rV;
PROCEDURE (VAR this: DemoGameMidletDesc) m_createGame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_CREATE_GAME: Object;
    l_progressCanvas: Object;
    l_hashtable: Object;
BEGIN
        l_CREATE_GAME := jr_str("createGame");
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, l_CREATE_GAME);
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_start_0__h__cProgressCanvas(l_progressCanvas);
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := DemoGameMidlet__u_getStartStateHashtable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        DemoGameMidlet__u_setStartStateHashtable_1__hO(this.jself, jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_runTask_1__hO__cThreadPool(PrimaryThreadPool__s_getInstance_0__h(), CreateGameRunnable__new_2__hOO(this.jself, l_hashtable));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, l_CREATE_GAME);
        IF jr_exc # NIL THEN RETURN END;
END m_createGame_0__p_rV;
PROCEDURE (VAR this: DemoGameMidletDesc) m_isReady_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isReady_0__p_rZ;

