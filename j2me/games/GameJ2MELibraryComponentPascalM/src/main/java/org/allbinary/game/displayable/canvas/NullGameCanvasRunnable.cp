(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass NullGameCanvasRunnable extends Object implements GameCanvasRunnableInterface*)
TYPE
  NullGameCanvasRunnable* = POINTER TO NullGameCanvasRunnableDesc;
  NullGameCanvasRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_gameStateFactory*: Object;
  END;
VAR
  NullGameCanvasRunnable__sinit: BOOLEAN;
  NullGameCanvasRunnable__sv_NULL_GAME_CANVAS_RUNNABLE*: Object;
PROCEDURE NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE*(): Object; BEGIN NullGameCanvasRunnable__clinit(); RETURN NullGameCanvasRunnable__sv_NULL_GAME_CANVAS_RUNNABLE END NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE;
PROCEDURE NullGameCanvasRunnable__sset_NULL_GAME_CANVAS_RUNNABLE*(v: Object): Object; BEGIN NullGameCanvasRunnable__clinit(); NullGameCanvasRunnable__sv_NULL_GAME_CANVAS_RUNNABLE := v; RETURN v END NullGameCanvasRunnable__sset_NULL_GAME_CANVAS_RUNNABLE;
PROCEDURE NullGameCanvasRunnable__clinit*();
BEGIN
    IF NullGameCanvasRunnable__sinit THEN RETURN END;
    NullGameCanvasRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullGameCanvasRunnable__sv_NULL_GAME_CANVAS_RUNNABLE := NullGameCanvasRunnable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullGameCanvasRunnable__clinit;
PROCEDURE NullGameCanvasRunnable__initFields*(this: NullGameCanvasRunnable);
BEGIN
    this.f_gameStateFactory := GameStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullGameCanvasRunnable__initFields;
PROCEDURE NullGameCanvasRunnable__init_0__p*(this: NullGameCanvasRunnable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullGameCanvasRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullGameCanvasRunnable__init_0__p;
PROCEDURE NullGameCanvasRunnable__new_0__p*(): Object;
  VAR this: NullGameCanvasRunnable;
BEGIN
    NullGameCanvasRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullGameCanvasRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullGameCanvasRunnable__new_0__p;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_getTitle_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getTitle_0__p_rT;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_isPaused_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isPaused_0__p_rZ;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_unPause_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_unPause_0__p_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_pause_0__p_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_isHighScoreSubmitted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isHighScoreSubmitted_0__p_rZ;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_setHighScoreSubmitted_1__pZ_rV*(l_highScoreSubmitted: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setHighScoreSubmitted_1__pZ_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_processGameOver_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_processGameOver_0__p_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_isGameOver_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isGameOver_0__p_rZ;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_getCurrentStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getCurrentStateHashtable_0__p_rO;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_getLoadStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getLoadStateHashtable_0__p_rO;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_setLoadStateHashtable_1__pO_rV*(l_hashtable: Object), EXTENSIBLE;
BEGIN
END m_setLoadStateHashtable_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_setGameState_1__pO_rV*(l_gameState: Object), EXTENSIBLE;
BEGIN
END m_setGameState_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_getGameState_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NO_GAME_STATE__cGameStateFactory(this.f_gameStateFactory);
    RETURN NIL;
END m_getGameState_0__p_rO;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_itemStateChanged_1__pO_rV*(l_item: Object), EXTENSIBLE;
BEGIN
END m_itemStateChanged_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_setRunning_1__pZ_rV*(l_isRunning: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_setThread_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
END m_setThread_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;

