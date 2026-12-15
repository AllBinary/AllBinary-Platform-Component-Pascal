(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.displayable*)

(*jclass HighScoresCanvas extends GameCommandCanvas implements HighScoresResultsListener*)
TYPE
  HighScoresCanvas* = POINTER TO HighScoresCanvasDesc;
  HighScoresCanvasDesc* = EXTENSIBLE RECORD (GameCommandCanvasDesc)
    f_paintable*: Object;
    f_highScoreCommandsFactory*: Object;
    f_waitPaintable*: Object;
    f_highScoresPaintable*: Object;
    f_highScoresFactoryInterface*: Object;
    f_colorFillPaintable*: Object;
    f_highScoresHelper*: Object;
    f_gameInfo*: Object;
    f_highScoresCanvasInputProcessor*: Object;
    f_currentCommand*: Object;
    f_hasPainted*: BOOLEAN;
  END;
VAR
  HighScoresCanvas__sinit: BOOLEAN;
  HighScoresCanvas__sv_NAME*: Object;
PROCEDURE HighScoresCanvas__sget_NAME*(): Object; BEGIN HighScoresCanvas__clinit(); RETURN HighScoresCanvas__sv_NAME END HighScoresCanvas__sget_NAME;
PROCEDURE HighScoresCanvas__sset_NAME*(v: Object): Object; BEGIN HighScoresCanvas__clinit(); HighScoresCanvas__sv_NAME := v; RETURN v END HighScoresCanvas__sset_NAME;
PROCEDURE HighScoresCanvas__clinit*();
BEGIN
    IF HighScoresCanvas__sinit THEN RETURN END;
    HighScoresCanvas__sinit := TRUE;
    GameCommandCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HighScoresCanvas__sv_NAME := jr_str("HighScoresCanvas");
    IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvas__clinit;
PROCEDURE HighScoresCanvas__initFields*(this: HighScoresCanvas);
BEGIN
    this.f_paintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoreCommandsFactory := HighScoreCommandsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_waitPaintable := SimpleTextPaintable__new_2__hTO(jgetf_PLEASE_WAIT_FOR_SERVER__cCommonStrings(this.f_commonStrings), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoresHelper := HighScoresHelperBase__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentCommand := jr_elemObjArray(jgetf_HIGH_SCORE_COMMANDS__cHighScoreCommandsFactory(this.f_highScoreCommandsFactory), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_hasPainted := FALSE;
END HighScoresCanvas__initFields;
PROCEDURE HighScoresCanvas__init_6__pOOOOOO*(this: HighScoresCanvas; l_commandListener: Object; l_allBinaryGameLayerManager: Object; l_gameInfo: Object; l_paintable_j1: Object; l_highScoresFactoryInterface: Object; l_highScoresCanvasInputProcessorFactoryInterface: Object);
BEGIN
        GameCommandCanvas__init_4__hOTOO(this, l_commandListener, HighScoresCanvas__sget_NAME(), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_highScoresPaintable := l_paintable_j1;
        this.f_highScoresFactoryInterface := l_highScoresFactoryInterface;
        this.f_highScoresCanvasInputProcessor := jm_getInstance_1__hO__cHighScoresCanvasInputProcessorFactoryInterface(l_highScoresCanvasInputProcessorFactoryInterface, this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameInfo := l_gameInfo;
        jm_setBasicColorP_1__hO__cSimpleTextPaintable(this.f_waitPaintable, jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cHighScoresPaintable(HighScoresCanvas__u_getHighScoresPaintable_0__h(this), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorFillPaintable := jm_getInstance_2__hOZ__cColorFillPaintableFactory(ColorFillPaintableFactory__s_getInstance_0__h(), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager), FALSE);
        IF jr_exc # NIL THEN RETURN END;
        IF (jr_alen(jm_getHighScoresArray_0__h__cHighScoresHelperBase(this.f_highScoresHelper)) = jr_alen(jgetf_NO_HIGH_SCORES__cNoHighScoresFactory(NoHighScoresFactory__s_getInstance_0__h()))) THEN
            HighScoresCanvas__u_setPaintable_1__hO(this, this.f_waitPaintable);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Show HighScores that are already loaded"), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            HighScoresCanvas__u_updateCommand_1__hO(this, this.f_currentCommand);
            IF jr_exc # NIL THEN RETURN END;
            HighScoresCanvas__u_setPaintable_1__hO(this, HighScoresCanvas__u_getHighScoresPaintable_0__h(this));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_runTask_1__hO__cThreadPool(SecondaryThreadPool__s_getInstance_0__h(), HighScoreRunnable__new_1__hO(this));
        IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvas__init_6__pOOOOOO;
PROCEDURE HighScoresCanvas__new_6__pOOOOOO*(l_commandListener: Object; l_allBinaryGameLayerManager: Object; l_gameInfo: Object; l_paintable_j1: Object; l_highScoresFactoryInterface: Object; l_highScoresCanvasInputProcessorFactoryInterface: Object): Object;
  VAR this: HighScoresCanvas;
BEGIN
    HighScoresCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresCanvas__init_6__pOOOOOO(this, l_commandListener, l_allBinaryGameLayerManager, l_gameInfo, l_paintable_j1, l_highScoresFactoryInterface, l_highScoresCanvasInputProcessorFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresCanvas__new_6__pOOOOOO;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        HighScoresCanvas__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvas__u_addCommand_1__hO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvas__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
        HighScoresCanvas__super_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_open_0__h__cHighScoresCanvasInputProcessor(this.f_highScoresCanvasInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        HighScoresCanvas__super_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_close_0__h__cHighScoresCanvasInputProcessor(this.f_highScoresCanvasInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cColorFillBasePaintable(this.f_colorFillPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_paintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_waitPaintable # this.f_paintable) THEN
            jm_paint_1__hO__cHighScoresCanvasInputProcessor(this.f_highScoresCanvasInputProcessor, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvas__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_hasPainted := TRUE;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_executeUpdate_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N87507: Object;
    jexc_N87507: Object;
    jtbrk_N87507: BOOLEAN;
    jtcont_N87507: BOOLEAN;
  PROCEDURE jtry_N87507();
  BEGIN
            jm_fetchHighScores_2__hOO__cHighScoresFactoryInterface(this.f_highScoresFactoryInterface, HighScoresCanvas__u_getGameInfo_0__h(this.jself), this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N87507;
BEGIN
        jtbrk_N87507 := FALSE; jtcont_N87507 := FALSE; jres_N87507 := NIL;
        jtry_N87507(); jres_N87507 := jr_takeExc();
        IF jres_N87507 # NIL THEN
            jexc_N87507 := jr_excObj(jres_N87507);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N87507) THEN
                l_e := jexc_N87507;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N87507);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_executeUpdate_0__p_rV;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_getHighScoresPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_highScoresPaintable;
    RETURN NIL;
END m_getHighScoresPaintable_0__p_rO;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_setHighScoresArray_1__pAO_rV*(l_highScoresArray: JObjArray), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N87734: Object;
    jexc_N87734: Object;
    jtbrk_N87734: BOOLEAN;
    jtcont_N87734: BOOLEAN;
  PROCEDURE jtry_N87734();
  BEGIN
            IF (l_highScoresArray # NIL) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonStrings(this.f_commonStrings)), jr_alen(l_highScoresArray))), this.jself, jr_str("setHighScoresArray"));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setHighScoresArray"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setHighScoresArray_1__hAO__cHighScoresHelperBase(this.f_highScoresHelper, l_highScoresArray);
            IF jr_exc # NIL THEN RETURN END;
            HighScoresCanvas__u_updateCommand_1__hO(this.jself, this.f_currentCommand);
            IF jr_exc # NIL THEN RETURN END;
            HighScoresCanvas__u_setPaintable_1__hO(this.jself, HighScoresCanvas__u_getHighScoresPaintable_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N87734;
BEGIN
        jtbrk_N87734 := FALSE; jtcont_N87734 := FALSE; jres_N87734 := NIL;
        jtry_N87734(); jres_N87734 := jr_takeExc();
        IF jres_N87734 # NIL THEN
            jexc_N87734 := jr_excObj(jres_N87734);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N87734) THEN
                l_e := jexc_N87734;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N87734);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setHighScoresArray_1__pAO_rV;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_updateCommand_1__pO_rV*(l_command: Object), EXTENSIBLE;
  VAR
    l_gameCommandsFactory: Object;
    l_index: INTEGER;
    l_nextIndex: INTEGER;
    l_highScoresArray: JObjArray;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonStrings(this.f_commonStrings)), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_command))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isHighScoreCommand_1__hO__cHighScoreCommandsFactory(this.f_highScoreCommandsFactory, l_command) THEN
            l_index := jm_getIndex_1__hO__cHighScoreCommandsFactory(this.f_highScoreCommandsFactory, l_command);
            IF jr_exc # NIL THEN RETURN END;
            l_nextIndex := (l_index + 1);
            IF jr_exc # NIL THEN RETURN END;
            l_highScoresArray := jm_getHighScoresArray_0__h__cHighScoresHelperBase(this.f_highScoresHelper);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_nextIndex >= jr_alen(l_highScoresArray)) THEN
                l_nextIndex := 0;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jr_alen(l_highScoresArray) > 0) THEN
                jm_setHighScores_1__hO__cHighScoresPaintable(HighScoresCanvas__u_getHighScoresPaintable_0__h(this.jself), l_highScoresArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_setHighScores_1__hO__cHighScoresPaintable(HighScoresCanvas__u_getHighScoresPaintable_0__h(this.jself), NullHighScoresSingletonFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_index # l_nextIndex) THEN
                HighScoresCanvas__u_removeAllCommands_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                HighScoresCanvas__u_addCommand_1__hO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(l_gameCommandsFactory));
                IF jr_exc # NIL THEN RETURN END;
                HighScoresCanvas__u_addCommand_1__hO(this.jself, jr_elemObjArray(jgetf_HIGH_SCORE_COMMANDS__cHighScoreCommandsFactory(this.f_highScoreCommandsFactory), l_nextIndex));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentCommand := l_command;
        HighScoresCanvas__u_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvas__super_initMenu_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvas__u_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_onChangeRepaint_1__hO__cRepaintBehavior(this.f_repaintBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateCommand_1__pO_rV;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_getGameInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameInfo;
    RETURN NIL;
END m_getGameInfo_0__p_rO;
PROCEDURE (VAR this: HighScoresCanvasDesc) m_setPaintable_1__pO_rV*(l_paintable: Object), EXTENSIBLE;
BEGIN
        this.f_paintable := l_paintable;
        jm_onChangeRepaint_1__hO__cRepaintBehavior(this.f_repaintBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setPaintable_1__pO_rV;

