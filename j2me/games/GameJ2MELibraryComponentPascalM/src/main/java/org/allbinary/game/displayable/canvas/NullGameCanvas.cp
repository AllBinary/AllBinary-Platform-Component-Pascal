(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass NullGameCanvas extends AllBinaryGameCanvas*)
TYPE
  NullGameCanvas* = POINTER TO NullGameCanvasDesc;
  NullGameCanvasDesc* = EXTENSIBLE RECORD (AllBinaryGameCanvasDesc)
    f_runningNull*: BOOLEAN;
  END;
VAR
  NullGameCanvas__sinit: BOOLEAN;
  NullGameCanvas__sv_instance*: Object;
  NullGameCanvas__sv_NO_GAME*: Object;
  NullGameCanvas__sv_TYPE*: INTEGER;
PROCEDURE NullGameCanvas__sget_instance*(): Object; BEGIN NullGameCanvas__clinit(); RETURN NullGameCanvas__sv_instance END NullGameCanvas__sget_instance;
PROCEDURE NullGameCanvas__sset_instance*(v: Object): Object; BEGIN NullGameCanvas__clinit(); NullGameCanvas__sv_instance := v; RETURN v END NullGameCanvas__sset_instance;
PROCEDURE NullGameCanvas__sget_NO_GAME*(): Object; BEGIN NullGameCanvas__clinit(); RETURN NullGameCanvas__sv_NO_GAME END NullGameCanvas__sget_NO_GAME;
PROCEDURE NullGameCanvas__sset_NO_GAME*(v: Object): Object; BEGIN NullGameCanvas__clinit(); NullGameCanvas__sv_NO_GAME := v; RETURN v END NullGameCanvas__sset_NO_GAME;
PROCEDURE NullGameCanvas__sget_TYPE*(): INTEGER; BEGIN NullGameCanvas__clinit(); RETURN NullGameCanvas__sv_TYPE END NullGameCanvas__sget_TYPE;
PROCEDURE NullGameCanvas__sset_TYPE*(v: INTEGER): INTEGER; BEGIN NullGameCanvas__clinit(); NullGameCanvas__sv_TYPE := v; RETURN v END NullGameCanvas__sset_TYPE;
PROCEDURE NullGameCanvas__clinit*();
BEGIN
    IF NullGameCanvas__sinit THEN RETURN END;
    NullGameCanvas__sinit := TRUE;
    AllBinaryGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullGameCanvas__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    NullGameCanvas__sv_NO_GAME := jr_str("No Background Game");
    IF jr_exc # NIL THEN RETURN END;
    NullGameCanvas__sv_TYPE := 1;
END NullGameCanvas__clinit;
PROCEDURE NullGameCanvas__initFields*(this: NullGameCanvas);
BEGIN
    this.f_runningNull := TRUE;
END NullGameCanvas__initFields;
PROCEDURE NullGameCanvas__s_createNull_0__p*(): Object;
  VAR
    l_e: Object;
    jres_N84815: Object;
    jexc_N84815: Object;
    jtbrk_N84815: BOOLEAN;
    jtcont_N84815: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N84815();
  BEGIN
            jretv := NullGameCanvas__new_1__hO(AllBinaryGameLayerManager__s_getNullInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N84815;
BEGIN
    NullGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N84815 := FALSE; jtcont_N84815 := FALSE; jres_N84815 := NIL;
        jtry_N84815(); jres_N84815 := jr_takeExc();
        IF jres_N84815 # NIL THEN
            jexc_N84815 := jr_excObj(jres_N84815);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N84815) THEN
                l_e := jexc_N84815;
            jm_put_4__hTTTU__cLogUtil(LogUtil__s_getInstance_0__h(), jgetf_EXCEPTION__cCommonStrings(CommonStrings__s_getInstance_0__h()), jr_str("NullGameCanvas"), jgetf_GET_INSTANCE__cCommonStrings(CommonStrings__s_getInstance_0__h()), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N84815);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END NullGameCanvas__s_createNull_0__p;
PROCEDURE NullGameCanvas__s_getInstance_0__p*(): Object;
BEGIN
    NullGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (NullGameCanvas__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(NullGameCanvas__sget_instance(), NullGameCanvas__s_createNull_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_NullGameCanvas(NullGameCanvas__sget_instance());
    RETURN NIL;
END NullGameCanvas__s_getInstance_0__p;
PROCEDURE NullGameCanvas__s_createCanvas_1__pO*(l_gameLayerManager: Object): Object;
  VAR
    l_nullGameCanvas: Object;
BEGIN
    NullGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_nullGameCanvas := NullGameCanvas__new_1__hO(l_gameLayerManager);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setInitialized_1__hZ__cNullGameCanvas(l_nullGameCanvas, TRUE);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setTitle_1__hT__cNullGameCanvas(l_nullGameCanvas, NullGameCanvas__sget_NO_GAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_nullGameCanvas;
    RETURN NIL;
END NullGameCanvas__s_createCanvas_1__pO;
PROCEDURE NullGameCanvas__init_1__pO*(this: NullGameCanvas; l_gameLayerManager: Object);
BEGIN
        AllBinaryGameCanvas__init_5__hOOOOZ(this, NullCommandListener__sget_NULL_COMMAND_LISTENER(), l_gameLayerManager, NoHighScoresFactory__s_getInstance_0__h(), BasicBuildGameInitializerFactory__sget_NULL_BASE_BUILD_GMAE_INITIALIZER_FACTORY(), FALSE);
        IF jr_exc # NIL THEN RETURN END;
        NullGameCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        NullGameCanvas__super_setWait_1__hI(this, 1200);
        IF jr_exc # NIL THEN RETURN END;
END NullGameCanvas__init_1__pO;
PROCEDURE NullGameCanvas__new_1__pO*(l_gameLayerManager: Object): Object;
  VAR this: NullGameCanvas;
BEGIN
    NullGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullGameCanvas__init_1__pO(this, l_gameLayerManager);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullGameCanvas__new_1__pO;
PROCEDURE (VAR this: NullGameCanvasDesc) m_isGameOver_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isGameOver_0__p_rZ;
PROCEDURE (VAR this: NullGameCanvasDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_runningNull := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: NullGameCanvasDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_runningNull;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: NullGameCanvasDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
        NullGameCanvas__u_setPaused_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_pause_0__p_rV;
PROCEDURE (VAR this: NullGameCanvasDesc) m_unPause_0__p_rV*(), EXTENSIBLE;
BEGIN
        NullGameCanvas__u_setPaused_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_unPause_0__p_rV;
PROCEDURE (VAR this: NullGameCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        NullGameCanvas__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        NullGameCanvas__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasDesc) m_buildGameInit_1__pZ_rV*(l_isProgress: BOOLEAN), EXTENSIBLE;
BEGIN
END m_buildGameInit_1__pZ_rV;
PROCEDURE (VAR this: NullGameCanvasDesc) m_draw_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_draw_1__pO_rV;
PROCEDURE (VAR this: NullGameCanvasDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N86225: Object;
    jexc_N86225: Object;
    jtbrk_N86225: BOOLEAN;
    jtcont_N86225: BOOLEAN;
  PROCEDURE jtry_N86225();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N86225;
BEGIN
        jtbrk_N86225 := FALSE; jtcont_N86225 := FALSE; jres_N86225 := NIL;
        jtry_N86225(); jres_N86225 := jr_takeExc();
        IF jres_N86225 # NIL THEN
            jexc_N86225 := jr_excObj(jres_N86225);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N86225) THEN
                l_e := jexc_N86225;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N86225);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: NullGameCanvasDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN NullGameCanvas__sget_TYPE();
    RETURN 0;
END m_getType_0__p_rI;

