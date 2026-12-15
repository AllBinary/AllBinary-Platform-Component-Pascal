(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass AllBinaryGameCanvas extends RunnableCanvas implements AllBinaryGameCanvasInterface GameCanvasRunnableInterface MenuListener IntermissionCompositeInterface IntermissionEnableListenerInterface PopupMenuInterface DisplayChangeEventListener UpdateMyFontInterface*)
TYPE
  AllBinaryGameCanvas* = POINTER TO AllBinaryGameCanvasDesc;
  AllBinaryGameCanvasDesc* = EXTENSIBLE RECORD (RunnableCanvasDesc)
    f_basicColorFactory*: Object;
    f_basicSetColorUtil*: Object;
    f_touchFeatureFactory*: Object;
    f_openGLFeatureFactory*: Object;
    f_touchButtonFactory*: Object;
    f_gameAdStateFactory*: Object;
    f_gameStrings*: Object;
    f_gameInputStrings*: Object;
    f_gameStateFactory*: Object;
    f_gameTickTimeDelayHelper*: Object;
    f_gameTickDisplayInfoSingleton*: Object;
    f_gameRunnable*: Object;
    f_gamePauseRunnable*: Object;
    f_formUtil*: Object;
    f_myFormUtil*: Object;
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_gameSpecificPaintable*: Object;
    f_sensorGameUpdateProcessor*: Object;
    f_endGameInfo*: Object;
    f_startIntermissionInterface*: Object;
    f_endLevelIntermissionInterface*: Object;
    f_gameLayerManager*: Object;
    f_gameState*: Object;
    f_gameOver*: BOOLEAN;
    f_initialized*: BOOLEAN;
    f_gameStateTimeHelper*: Object;
    f_highScoresHelper*: Object;
    f_highScoreSubmitted*: BOOLEAN;
    f_realHighScoresPaintable*: Object;
    f_highScoresPaintable*: Object;
    f_localPlayerGameInputList*: Object;
    f_isCheating*: BOOLEAN;
    f_hashtable*: Object;
    f_isSingleKeyRepeatableProcessing*: BOOLEAN;
    f_gameInitializationInterfaceFactoryInterface*: Object;
    f_touchButtonsPaintable*: Object;
    f_touchPaintable*: Object;
    f_cheatProcessor*: Object;
    f_gameInputProcessor*: Object;
    f_endGameProcessor*: Object;
    f_realEndGameProcessor*: Object;
    f_startIntermissionProcessor*: Object;
    f_realStartIntermissionProcessor*: Object;
    f_endGamePaintable*: Object;
    f_endGameStatePaintable*: Object;
    f_nonBotPaintable*: Object;
    f_intermissionPaintable*: Object;
    f_startIntermissionPaintable*: Object;
    f_mainStateProcessor*: Object;
    f_processGameProcessor*: Object;
    f_highScoresFactoryInterface*: Object;
    f_startLevel*: INTEGER;
    f_mainMenuInputProcessor*: Object;
    f_popupMenuInputProcessor*: Object;
    f_menuInputProcessor*: Object;
    f_menuForm*: Object;
    f_formPaintable*: Object;
    f_openMenuPaintable*: Object;
    f_menuPaintable*: Object;
    f_currentTouchInputFactory*: Object;
    f_colorFillPaintable*: Object;
    f_baseGameStatistics*: Object;
    f_primaryPlayerQueue*: Object;
    f_secondaryPlayerQueue*: Object;
    f_BUILD_GAME*: Object;
    f_gameTypeFactory*: Object;
    f_screenCapture*: Object;
    f_basicMotionGesturesHandler*: Object;
    f_gameKeyEventHandler*: Object;
    f_gameBehavior*: Object;
    f_menuBehavior*: Object;
    f_progressPaintable*: Object;
    f_fontHeightP*: INTEGER;
    f_gameCanvasStartListener*: Object;
    f_rawGameInputProcessor*: Object;
    f_rawInputProcessor*: Object;
    f_inputProcessor*: Object;
    f_YIELD_SLEEP*: LONGINT;
  END;
VAR
  AllBinaryGameCanvas__sinit: BOOLEAN;
  AllBinaryGameCanvas__sv_id*: INTEGER;
  AllBinaryGameCanvas__sv_TYPE*: INTEGER;
PROCEDURE AllBinaryGameCanvas__sget_id*(): INTEGER; BEGIN AllBinaryGameCanvas__clinit(); RETURN AllBinaryGameCanvas__sv_id END AllBinaryGameCanvas__sget_id;
PROCEDURE AllBinaryGameCanvas__sset_id*(v: INTEGER): INTEGER; BEGIN AllBinaryGameCanvas__clinit(); AllBinaryGameCanvas__sv_id := v; RETURN v END AllBinaryGameCanvas__sset_id;
PROCEDURE AllBinaryGameCanvas__sget_TYPE*(): INTEGER; BEGIN AllBinaryGameCanvas__clinit(); RETURN AllBinaryGameCanvas__sv_TYPE END AllBinaryGameCanvas__sget_TYPE;
PROCEDURE AllBinaryGameCanvas__sset_TYPE*(v: INTEGER): INTEGER; BEGIN AllBinaryGameCanvas__clinit(); AllBinaryGameCanvas__sv_TYPE := v; RETURN v END AllBinaryGameCanvas__sset_TYPE;
PROCEDURE AllBinaryGameCanvas__clinit*();
BEGIN
    IF AllBinaryGameCanvas__sinit THEN RETURN END;
    AllBinaryGameCanvas__sinit := TRUE;
    RunnableCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryGameCanvas__sv_id := 0;
    AllBinaryGameCanvas__sv_TYPE := 2;
END AllBinaryGameCanvas__clinit;
PROCEDURE AllBinaryGameCanvas__initFields*(this: AllBinaryGameCanvas);
BEGIN
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchFeatureFactory := TouchFeatureFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchButtonFactory := TouchButtonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameAdStateFactory := GameAdStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameStrings := GameStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameInputStrings := GameInputStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameStateFactory := GameStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickDisplayInfoSingleton := GameTickDisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameRunnable := GameCanvasRunnable__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gamePauseRunnable := GameCanvasPauseRunnable__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_formUtil := FormUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFormUtil := MyFormUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_gameSpecificPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sensorGameUpdateProcessor := SingleSensorGameUpdateProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_endGameInfo := EndGameInfo__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_startIntermissionInterface := Intermission__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_endLevelIntermissionInterface := Intermission__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameLayerManager := AllBinaryGameLayerManager__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameState := jgetf_NO_GAME_STATE__cGameStateFactory(this.f_gameStateFactory);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameStateTimeHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_realHighScoresPaintable := HighScoresPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoresPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_localPlayerGameInputList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jgetf_NULL_TABLE__cStdUtil(this.f_stdUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameInitializationInterfaceFactoryInterface := BasicBuildGameInitializerFactory__sget_NULL_BASE_BUILD_GMAE_INITIALIZER_FACTORY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchButtonsPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_cheatProcessor := NoPlayerGameInput__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameInputProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_endGameProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_realEndGameProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_startIntermissionProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_realStartIntermissionProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_endGamePaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_endGameStatePaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nonBotPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_intermissionPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_startIntermissionPaintable := NullInitUpdatePaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_mainStateProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_processGameProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_mainMenuInputProcessor := NoMenuInputProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_popupMenuInputProcessor := NoMenuInputProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_menuInputProcessor := NoMenuInputProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_menuForm := ScrollSelectionForm__s_getNullScrollSelectionForm_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_formPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openMenuPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_menuPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentTouchInputFactory := NoButtonsTouchInputFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_colorFillPaintable := jm_getInstance_2__hOZ__cColorFillPaintableFactory(ColorFillPaintableFactory__s_getInstance_0__h(), jgetf_BLACK__cBasicColorFactory(this.f_basicColorFactory), TRUE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_baseGameStatistics := GameStatisticsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_primaryPlayerQueue := PrimaryPlayerQueueFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_secondaryPlayerQueue := SecondaryPlayerQueueFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_BUILD_GAME := jr_str("buildGame");
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTypeFactory := GameTypeFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_screenCapture := ScreenCaptureFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicMotionGesturesHandler := BasicMotionGesturesHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEventHandler := GameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_progressPaintable := ProgressCanvasFactory__s_getLazyInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameCanvasStartListener := NullDemoPaintable__sget_NULL_DEMO_PAINTABLE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_rawGameInputProcessor := GameCanvasInputProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_rawInputProcessor := FormInputProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputProcessor := AllBinaryGameCanvas__u_getRawGameInputProcessor_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_YIELD_SLEEP := 100;
END AllBinaryGameCanvas__initFields;
PROCEDURE AllBinaryGameCanvas__init_5__pOOOOZ*(this: AllBinaryGameCanvas; l_commandListener: Object; l_gameLayerManager: Object; l_highScoresFactoryInterface: Object; l_gameInitializationInterfaceFactoryInterface: Object; l_buffered: BOOLEAN);
BEGIN
        RunnableCanvas__init_3__hOOZ(this, l_commandListener, jgetf_EMPTY_CHILD_NAME_LIST__cCanvasStrings(CanvasStrings__s_getInstance_0__h()), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_highScoresHelper := jm_createHighScoresHelper_0__h__cHighScoresFactoryInterface(l_highScoresFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameInitializationInterfaceFactoryInterface := l_gameInitializationInterfaceFactoryInterface;
        AllBinaryGameCanvas__u_init_2__hOZ(this, l_gameLayerManager, l_buffered);
        IF jr_exc # NIL THEN RETURN END;
        this.f_highScoresFactoryInterface := l_highScoresFactoryInterface;
        IF ((jm_getGameType_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)) = jgetf_BOT__cGameTypeFactory(this.f_gameTypeFactory)) OR (jm_getGameType_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)) = jgetf_NONE__cGameTypeFactory(this.f_gameTypeFactory))) THEN
            this.f_gameBehavior := DemoGameBehavior__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_menuBehavior := BaseMenuBehavior__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_gameBehavior := BaseGameBehavior__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_menuBehavior := AllBinaryGameCanvas__u_getInGameMenuBehavior_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_initPopupMenu_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_initMenu_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_initSpecialPaint_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryGameCanvas__init_5__pOOOOZ;
PROCEDURE AllBinaryGameCanvas__new_5__pOOOOZ*(l_commandListener: Object; l_gameLayerManager: Object; l_highScoresFactoryInterface: Object; l_gameInitializationInterfaceFactoryInterface: Object; l_buffered: BOOLEAN): Object;
  VAR this: AllBinaryGameCanvas;
BEGIN
    AllBinaryGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryGameCanvas__init_5__pOOOOZ(this, l_commandListener, l_gameLayerManager, l_highScoresFactoryInterface, l_gameInitializationInterfaceFactoryInterface, l_buffered);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryGameCanvas__new_5__pOOOOZ;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_popupMenuRectangle: Object;
    l_basicPopupMenuPaintable: Object;
    l_popupMenuInputProcessor_j1: Object;
    l_e: Object;
    jres_N109537: Object;
    jexc_N109537: Object;
    jtbrk_N109537: BOOLEAN;
    jtcont_N109537: BOOLEAN;
  PROCEDURE jtry_N109537();
  BEGIN
            l_font := jm_getFont_0__h__cGraphics(l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonStrings(this.f_commonStrings)), jgetf_FD_WIDTH__cCanvasStrings(this.f_canvasStrings)), MyFontProcessor__s_defaultCharWidth_1__hO(l_font)), jgetf_FD_HEIGHT__cCanvasStrings(this.f_canvasStrings)), jm_getHeight_0__h__cFont(l_font))), this.jself, jgetf_UPDATE_MEASUREMENT__cCanvasStrings(this.f_canvasStrings));
            IF jr_exc # NIL THEN RETURN END;
            this.f_fontHeightP := jm_getHeight_0__h__cFont(l_font);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateMeasurement_1__hO__cMyFormUtil(this.f_myFormUtil, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            l_popupMenuRectangle := jm_getPopupMenuRectangle_0__h__cMyFormUtil(this.f_myFormUtil);
            IF jr_exc # NIL THEN RETURN END;
            l_basicPopupMenuPaintable := (jcast_BasicPopupMenuPaintable(AllBinaryGameCanvas__u_getOpenMenuPaintable_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_init_1__hO__cBasicPopupMenuPaintable(l_basicPopupMenuPaintable, l_popupMenuRectangle);
            IF jr_exc # NIL THEN RETURN END;
            IF (AllBinaryGameCanvas__u_getPopupMenuInputProcessor_0__h(this.jself) # NoMenuInputProcessor__s_getInstance_0__h()) THEN
                l_popupMenuInputProcessor_j1 := (jcast_PopupMenuInputProcessor(AllBinaryGameCanvas__u_getPopupMenuInputProcessor_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                jm_init_1__hO__cPopupMenuInputProcessor(l_popupMenuInputProcessor_j1, l_popupMenuRectangle);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N109537;
BEGIN
        jtbrk_N109537 := FALSE; jtcont_N109537 := FALSE; jres_N109537 := NIL;
        jtry_N109537(); jres_N109537 := jr_takeExc();
        IF jres_N109537 # NIL THEN
            jexc_N109537 := jr_excObj(jres_N109537);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N109537) THEN
                l_e := jexc_N109537;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_DISPLAY_CHANGE_EVENT__cCanvasStrings(this.f_canvasStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N109537);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getInGameMenuBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InGameMenuBehavior__s_getInstance_0__h();
    RETURN NIL;
END m_getInGameMenuBehavior_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setCurrentThread_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF J2MEUtil__s_isHTML_0__h() THEN
            AllBinaryGameCanvas__super_setCurrentThreadFake_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            AllBinaryGameCanvas__super_setCurrentThread_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setCurrentThread_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_onDisplayChangeEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N110643: Object;
    jexc_N110643: Object;
    jtbrk_N110643: BOOLEAN;
    jtcont_N110643: BOOLEAN;
  PROCEDURE jtry_N110643();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonStrings(this.f_commonStrings)), jm_toString_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h()))), this.jself, jgetf_UPDATE_MEASUREMENT__cCanvasStrings(this.f_canvasStrings));
            IF jr_exc # NIL THEN RETURN END;
            this.f_myFontProcessor := this.f_updateMyFontProcessor;
            jm_onDisplayChangeEvent_2__hOO__cBaseMenuBehavior(this.f_menuBehavior, this.jself, l_displayChangeEvent);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N110643;
BEGIN
        jtbrk_N110643 := FALSE; jtcont_N110643 := FALSE; jres_N110643 := NIL;
        jtry_N110643(); jres_N110643 := jr_takeExc();
        IF jres_N110643 # NIL THEN
            jexc_N110643 := jr_excObj(jres_N110643);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N110643) THEN
                l_e := jexc_N110643;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_DISPLAY_CHANGE_EVENT__cCanvasStrings(this.f_canvasStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N110643);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onDisplayChangeEvent_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateMenuFromEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
  VAR
    l_formType: Object;
    l_rectangle: Object;
BEGIN
        l_formType := jm_getFormType_0__h__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_rectangle := jm_createFormRectangle_0__h__cFormUtil(this.f_formUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_init_2__hOO__cScrollSelectionForm(this.f_menuForm, l_rectangle, l_formType);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_currentTouchInputFactory # NoButtonsTouchInputFactory__s_getInstance_0__h()) THEN
            jm_toggle_2__hZO__cTouchButtonFactory(this.f_touchButtonFactory, AllBinaryGameCanvas__u_isPaused_0__h(this.jself), jm_getList_0__h__cBaseTouchInput(this.f_currentTouchInputFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_updateMenuFromEvent_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_processSleep_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__super_processSleep_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF AllBinaryMediaManager__s_update_0__h() THEN
            IF (~jm_process_0__h__cPlayerQueue(this.f_primaryPlayerQueue)) THEN
                jm_process_0__h__cPlayerQueue(this.f_secondaryPlayerQueue);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_processInputList_0__h__cBasicMenuInputProcessor(this.f_menuInputProcessor) # (-1)) THEN
            jm_process_0__h__cProcessor(this.f_runnableCanvasRefreshHelper);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processSleep_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_initPopupMenu_0__p_rV*(), EXTENSIBLE;
  VAR
    l_features: Object;
    l_popupMenuRectangle: Object;
BEGIN
        IF (this.f_popupMenuInputProcessor = NoMenuInputProcessor__s_getInstance_0__h()) THEN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_popupMenuRectangle := jm_getPopupMenuRectangle_0__h__cMyFormUtil(this.f_myFormUtil);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_TOUCH_ENABLED__cTouchFeatureFactory(this.f_touchFeatureFactory)) THEN
                AllBinaryGameCanvas__u_setOpenMenuPaintable_1__hO(this.jself, BasicPopupMenuPaintable__new_3__hOOO(l_popupMenuRectangle, jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)));
                IF jr_exc # NIL THEN RETURN END;
                AllBinaryGameCanvas__u_setPopupMenuInputProcessor_1__hO(this.jself, PopupMenuInputProcessor__new_4__hOIOO(BasicArrayListD__new_0__h(), (-1), this.jself, l_popupMenuRectangle));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initPopupMenu_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_initMenu_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N111998: Object;
    jexc_N111998: Object;
    jtbrk_N111998: BOOLEAN;
    jtcont_N111998: BOOLEAN;
  PROCEDURE jtry_N111998();
  BEGIN
            jm_initMenu_1__hO__cBaseMenuBehavior(this.f_menuBehavior, this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N111998;
BEGIN
        jtbrk_N111998 := FALSE; jtcont_N111998 := FALSE; jres_N111998 := NIL;
        jtry_N111998(); jres_N111998 := jr_takeExc();
        IF jres_N111998 # NIL THEN
            jexc_N111998 := jr_excObj(jres_N111998);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N111998) THEN
                l_e := jexc_N111998;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("initMenu"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N111998);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_initMenu_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_initMenu2_0__p_rV*(), EXTENSIBLE;
  VAR
    l_formType: Object;
    l_gameLimitedCommandTextItemArrayFactory: Object;
    l_commandTextItemArrayFactory: Object;
    l_items: JObjArray;
    l_rectangle: Object;
    l_scrollSelectionForm: Object;
    l_features: Object;
BEGIN
        AllBinaryGameCanvas__u_closeMenu_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_formType := jm_getFormType_0__h__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_gameLimitedCommandTextItemArrayFactory := GameLimitedCommandTextItemArrayFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commandTextItemArrayFactory := jm_getCommandTextItemArrayFactory_0__h__cGameLimitedCommandTextItemArrayFactory(l_gameLimitedCommandTextItemArrayFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_items := jm_getInstance_3__hOOO__cCommandTextItemArrayFactory(l_commandTextItemArrayFactory, AllBinaryGameCanvas__u_getCommandStack_0__h(this.jself), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        l_rectangle := jm_createFormRectangle_0__h__cFormUtil(this.f_formUtil);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setMenuForm_1__hO(this.jself, CommandCurrentSelectionFormFactory__s_getInstance_8__hTAOOOIZOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), l_items, l_rectangle, l_formType, 25, FALSE, jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)));
        IF jr_exc # NIL THEN RETURN END;
        l_scrollSelectionForm := AllBinaryGameCanvas__u_getMenuForm_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_TOUCH_ENABLED__cTouchFeatureFactory(this.f_touchFeatureFactory)) THEN
            this.f_mainMenuInputProcessor := PopupCommandFormInputProcessor__new_5__hOIOOO(BasicArrayListD__new_0__h(), (-1), this.jself, l_scrollSelectionForm, jcast_PopupMenuInputProcessor(AllBinaryGameCanvas__u_getPopupMenuInputProcessor_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setMenuInputProcessor_1__hO(this.jself, AllBinaryGameCanvas__u_getPopupMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_scrollSelectionForm # ScrollSelectionFormNoneFactory__s_getInstance_0__h()) THEN
            AllBinaryGameCanvas__u_setFormPaintable_1__hO(this.jself, FormPaintable__new_1__hO(l_scrollSelectionForm));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_closeMenu_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initMenu2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateMenu_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N113039: Object;
    jexc_N113039: Object;
    jtbrk_N113039: BOOLEAN;
    jtcont_N113039: BOOLEAN;
  PROCEDURE jtry_N113039();
  BEGIN
            jm_updateMenu_1__hO__cBaseMenuBehavior(this.f_menuBehavior, this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N113039;
BEGIN
        jtbrk_N113039 := FALSE; jtcont_N113039 := FALSE; jres_N113039 := NIL;
        jtry_N113039(); jres_N113039 := jr_takeExc();
        IF jres_N113039 # NIL THEN
            jexc_N113039 := jr_excObj(jres_N113039);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N113039) THEN
                l_e := jexc_N113039;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("initMenu"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N113039);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateMenu_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateMenu2_0__p_rV*(), EXTENSIBLE;
  VAR
    l_scrollSelectionForm: Object;
    l_gameLimitedCommandTextItemArrayFactory: Object;
    l_commandTextItemArrayFactory: Object;
    l_items: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
    l_formType: Object;
    l_rectangle: Object;
BEGIN
        l_scrollSelectionForm := AllBinaryGameCanvas__u_getMenuForm_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_deleteAll_0__h__cScrollSelectionForm(l_scrollSelectionForm);
        IF jr_exc # NIL THEN RETURN END;
        l_gameLimitedCommandTextItemArrayFactory := GameLimitedCommandTextItemArrayFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commandTextItemArrayFactory := jm_getCommandTextItemArrayFactory_0__h__cGameLimitedCommandTextItemArrayFactory(l_gameLimitedCommandTextItemArrayFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_items := jm_getInstance_3__hOOO__cCommandTextItemArrayFactory(l_commandTextItemArrayFactory, AllBinaryGameCanvas__u_getCommandStack_0__h(this.jself), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_items);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cScrollSelectionForm(l_scrollSelectionForm, l_items.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_formType := jm_getFormType_0__h__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_rectangle := jm_createFormRectangle_0__h__cFormUtil(this.f_formUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_init_2__hOO__cScrollSelectionForm(l_scrollSelectionForm, l_rectangle, l_formType);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMenu2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_pause_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_closeMenu_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__super_pause_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_toggle_2__hZO__cTouchButtonFactory(this.f_touchButtonFactory, AllBinaryGameCanvas__u_isPaused_0__h(this.jself), jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_gc_0__h__cTsUtil(this.f_tsUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_pause_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_unPause_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UNPAUSE__cGameStrings(this.f_gameStrings));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_closeMenu_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_gc_0__h__cTsUtil(this.f_tsUtil);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__super_unPause_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_toggle_2__hZO__cTouchButtonFactory(this.f_touchButtonFactory, AllBinaryGameCanvas__u_isPaused_0__h(this.jself), jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_unPause_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_unPause_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_isPausable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_getUsedRunnable_0__h__cCurrentDisplayableFactory(CurrentDisplayableFactory__s_getInstance_0__h()) = NullWaitGameRunnable__s_getInstance_0__h()) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPausable_0__p_rZ;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_popupMenu_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_popupMenu_1__hO__cBaseMenuBehavior(this.f_menuBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_popupMenu_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_popupMenu2_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cPlayerQueue(this.f_primaryPlayerQueue, SelectSound__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setMenuPaintable_1__hO(this.jself, AllBinaryGameCanvas__u_getFormPaintable_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setMenuInputProcessor_1__hO(this.jself, this.f_mainMenuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cBasicMotionGesturesHandler(this.f_basicMotionGesturesHandler, this.f_mainMenuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cGameKeyEventHandler(this.f_gameKeyEventHandler, this.f_mainMenuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
END m_popupMenu2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_toggleMenu_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_TOGGLE_MENU__cGameStrings(this.f_gameStrings));
        IF jr_exc # NIL THEN RETURN END;
        IF (AllBinaryGameCanvas__u_getMenuPaintable_0__h(this.jself) = AllBinaryGameCanvas__u_getOpenMenuPaintable_0__h(this.jself)) THEN
            AllBinaryGameCanvas__u_pause_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_updateMenu_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_popupMenu_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (AllBinaryGameCanvas__u_getMenuPaintable_0__h(this.jself) = AllBinaryGameCanvas__u_getFormPaintable_0__h(this.jself)) THEN
            jm_add_1__hO__cPlayerQueue(this.f_primaryPlayerQueue, SelectSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_unPause_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_toggleMenu_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_closeMenu_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_closeMenu_1__hO__cBaseMenuBehavior(this.f_menuBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_closeMenu_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_closeMenu2_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_setMenuPaintable_1__hO(this.jself, AllBinaryGameCanvas__u_getOpenMenuPaintable_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cBasicMotionGesturesHandler(this.f_basicMotionGesturesHandler, this.f_mainMenuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cGameKeyEventHandler(this.f_gameKeyEventHandler, this.f_mainMenuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setMenuInputProcessor_1__hO(this.jself, AllBinaryGameCanvas__u_getPopupMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_closeMenu2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_addListenerInterface_1__hO__cBasicMotionGesturesHandler(this.f_basicMotionGesturesHandler, this.f_menuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cGameKeyEventHandler(this.f_gameKeyEventHandler, this.f_menuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeListener_1__hO__cBasicMotionGesturesHandler(this.f_basicMotionGesturesHandler, this.f_menuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cGameKeyEventHandler(this.f_gameKeyEventHandler, this.f_menuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cPlayerQueue(this.f_primaryPlayerQueue);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cPlayerQueue(this.f_secondaryPlayerQueue);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_processorInit_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_setMainStateProcessor_1__hO(this.jself, Processor__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setProcessGameProcessorInit_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_processorInit_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setProcessGameProcessorInit_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_setProcessGameProcessor_1__hO(this.jself, GameProcessor__new_1__hO(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setProcessGameProcessorInit_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_initSpecialPaint_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_initSpecialPaint_1__hO__cBaseMenuBehavior(this.f_menuBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initSpecialPaint_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_init_2__pOZ_rV*(l_gameLayerManager: Object; l_buffered: BOOLEAN), EXTENSIBLE;
  VAR
    l_BUFF_MESSAGE: Object;
    l_features: Object;
BEGIN
        jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_gameStateTimeHelper);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setHighScoreSubmitted_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setLayerManager_1__hO(this.jself, l_gameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        IF (~l_buffered) THEN
            l_BUFF_MESSAGE := jr_str("XXX Not Buffering Causes Concurrency Issues XXX");
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_BUFF_MESSAGE, this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Buffering is disabled")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setGameInputProcessor_1__hO(this.jself, Processor__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_CHEATING__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            this.f_isCheating := TRUE;
            this.f_cheatProcessor := CheatGameInputProcessor__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_addListener_1__hO__cGameKeyEventHandler(this.f_gameKeyEventHandler, this.f_cheatProcessor);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_isCheating := FALSE;
            this.f_cheatProcessor := NoPlayerGameInput__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_realEndGameProcessor := EndGameProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setEndGameProcessor_1__hO(this.jself, Processor__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_realStartIntermissionProcessor := StartIntermissionProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_startIntermissionProcessor := Processor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setEndGameStatePaintable_1__hO(this.jself, EndGamePaintable__new_1__hO(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setEndGamePaintable_1__hO(this.jself, NullPaintable__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setIntermissionPaintable_1__hO(this.jself, NullPaintable__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setListener_1__hO__cIntermissionInterface(AllBinaryGameCanvas__u_getStartIntermissionInterface_0__h(this.jself), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_notifyIntermission_1__pZ_rV*(l_enable: BOOLEAN), EXTENSIBLE;
BEGIN
        IF l_enable THEN
            this.f_startIntermissionProcessor := this.f_realStartIntermissionProcessor;
        ELSE
            this.f_startIntermissionProcessor := Processor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF l_enable THEN
            AllBinaryGameCanvas__u_setIntermissionPaintable_1__hO(this.jself, AllBinaryGameCanvas__u_getStartIntermissionPaintable_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            AllBinaryGameCanvas__u_setIntermissionPaintable_1__hO(this.jself, NullPaintable__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_notifyIntermission_1__pZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_mediaInit_0__p_rV*(), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_mediaInit_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_initConfigurable_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
    l_gameFeatureFactory: Object;
    l_changedGameFeatureListener: Object;
    l_features: Object;
    l_sensorFeatureFactory: Object;
    l_resourceLoadingLevelFactory: Object;
BEGIN
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Setting Configurables"));
        IF jr_exc # NIL THEN RETURN END;
        jm_initGame_3__hOOO__cGameInitializationUtil(GameInitializationUtil__s_getInstance_0__h(), l_abeClientInformation, this.jself, this.f_gameInitializationInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_gameFeatureFactory := GameFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_changedGameFeatureListener := ChangedGameFeatureListener__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isChangedFeature_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_SOUND__cGameFeatureFactory(l_gameFeatureFactory)) THEN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Sound Changing To: ")), jm_isFeature_1__hO__cFeatures(l_features, jgetf_SOUND__cGameFeatureFactory(l_gameFeatureFactory)))), this.jself, jr_str("initConfigurable"));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_mediaInit_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_SOUND__cGameFeatureFactory(l_gameFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_sensorFeatureFactory := SensorFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_isChangedFeature_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_ORIENTATION_SENSORS__cSensorFeatureFactory(l_sensorFeatureFactory)) OR jm_isChangedFeature_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_NO_ORIENTATION__cSensorFeatureFactory(l_sensorFeatureFactory))) OR jm_isChangedFeature_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_SIMULATED_ORIENTATION_SENSORS__cSensorFeatureFactory(l_sensorFeatureFactory))) THEN
            jm_remove_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_NO_ORIENTATION__cSensorFeatureFactory(l_sensorFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_ORIENTATION_SENSORS__cSensorFeatureFactory(l_sensorFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_SIMULATED_ORIENTATION_SENSORS__cSensorFeatureFactory(l_sensorFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_resourceLoadingLevelFactory := ResourceLoadingLevelFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_loadResourceLoadingLevel_1__hO(this.jself, jgetf_LOAD_GAME__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory));
        IF jr_exc # NIL THEN RETURN END;
END m_initConfigurable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_initApp_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_initConfigurable_1__hO(this.jself, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_processorInit_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_1__hO__cSensorGameUpdateProcessor(this.f_sensorGameUpdateProcessor, this.f_gameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        jm_sendNotifications_1__hO__cSensorGameUpdateProcessor(this.f_sensorGameUpdateProcessor, this.f_gameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_initTouch_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initApp_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_initTouch_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameInitializedEvent: Object;
    l_resourceLoadingLevelFactory: Object;
BEGIN
        l_gameInitializedEvent := jgetf_EVENT__cGameInitializationUtil(GameInitializationUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_resourceLoadingLevelFactory := ResourceLoadingLevelFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setResourceLoadingLevel_1__hO__cGameInitializedEvent(l_gameInitializedEvent, jgetf_LOAD_TOUCH__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cGameInitializedEventHandler(GameInitializedEventHandler__s_getInstance_0__h(), l_gameInitializedEvent);
        IF jr_exc # NIL THEN RETURN END;
        jm_defaultList_0__h__cTouchButtonFactory(this.f_touchButtonFactory);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_updateTouch_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_postInitTouch_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initTouch_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateCurrentTouchInputFactory_1__pO_rV*(l_nextTouchInput: Object), EXTENSIBLE;
BEGIN
        IF (l_nextTouchInput # this.f_currentTouchInputFactory) THEN
            this.f_currentTouchInputFactory := l_nextTouchInput;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cBaseTouchInput(this.f_currentTouchInputFactory), this.jself, jgetf_UDPATE_CURRENT_TOUCH_INPUT_FACTORY__cGameInputStrings(this.f_gameInputStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_toggle_2__hZO__cTouchButtonFactory(this.f_touchButtonFactory, AllBinaryGameCanvas__u_isPaused_0__h(this.jself), jm_getList_0__h__cBaseTouchInput(this.f_currentTouchInputFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateCurrentTouchInputFactory_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateTouch_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_updateTouch_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateTouch_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateTouch2_0__p_rV*(), EXTENSIBLE;
  VAR
    l_features: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_AUTO_HIDE_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(this.f_touchFeatureFactory)) THEN
            IF ((jm_getCurrentLevel_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)) - AllBinaryGameCanvas__u_getStartLevel_0__h(this.jself)) = 1) THEN
                AllBinaryGameCanvas__u_setTouchPaintableP_1__hO(this.jself, NullPaintable__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateTouch2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_postInitTouch_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_setTouchButtonsPaintable_1__hO(this.jself, TouchButtonsPaintableFactory__s_getInstance_1__hO(jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_updateScreenButtonPaintable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_postInitTouch_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_addCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_addCommands_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameCommandsFactory: Object;
    l_myCommandsFactory: Object;
    l_isOverScan: BOOLEAN;
BEGIN
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_myCommandsFactory := MyCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (DebugFactory__s_getInstance_0__h() # NoDebug__s_getInstance_0__h()) THEN
            AllBinaryGameCanvas__u_addCommand_1__hO(this.jself, jgetf_START_TRACE__cGameCommandsFactory(l_gameCommandsFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_addCommand_1__hO(this.jself, jgetf_RESTART_COMMAND__cGameCommandsFactory(l_gameCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_addCommand_1__hO(this.jself, jgetf_PAUSE_COMMAND__cMyCommandsFactory(l_myCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_addCommand_1__hO(this.jself, jgetf_QUIT_COMMAND__cGameCommandsFactory(l_gameCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
        l_isOverScan := jm_isOverScan_0__h__cGenericOperatingSystem(jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        IF J2MEUtil__s_isHTML_0__h() THEN
        ELSIF SWTUtil__sget_isSWT() THEN
        ELSIF (~l_isOverScan) THEN
            IF (jm_isTouch_0__h__cTouchScreenFactory(TouchScreenFactory__s_getInstance_0__h()) & jm_isAny_0__h__cInGameFeatures(InGameFeatures__new_0__h())) THEN
                AllBinaryGameCanvas__u_addCommand_1__hO(this.jself, InGameOptionsForm__sget_DISPLAY());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_addCommand_1__hO(this.jself, jgetf_SAVE__cGameCommandsFactory(l_gameCommandsFactory));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_addCommand_1__hO(this.jself, jgetf_DISPLAY_LOAD_FORM__cGameCommandsFactory(l_gameCommandsFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addCommands_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_itemStateChanged_1__pO_rV*(l_item: Object), EXTENSIBLE;
  VAR
    l_itemLabel: Object;
    l_gameFeatureUtil: Object;
    l_e: Object;
    jres_N119652: Object;
    jexc_N119652: Object;
    jtbrk_N119652: BOOLEAN;
    jtcont_N119652: BOOLEAN;
  PROCEDURE jtry_N119652();
  BEGIN
            l_itemLabel := jm_getLabel_0__h__cLcduiItem(l_item);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_ITEM_LABEL__cCommonLabels(this.f_commonLabels)), l_itemLabel)), this.jself, jr_str("itemStateChanged"));
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_ChoiceGroup(l_item) THEN
                l_gameFeatureUtil := GameFeatureUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isExclusive_1__hT__cGameFeatureUtil(l_gameFeatureUtil, l_itemLabel) THEN
                    jm_updateExclusiveForChoiceGroup_1__hO__cGameFeatureUtil(l_gameFeatureUtil, jcast_ChoiceGroup(l_item));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_updateMultiple_1__hO__cGameFeatureUtil(l_gameFeatureUtil, jcast_ChoiceGroup(l_item));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_process_1__hO__cSensorGameUpdateProcessor(this.f_sensorGameUpdateProcessor, this.f_gameLayerManager);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_updateTouch_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_updateScreenButtonPaintable_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_sendNotifications_1__hO__cSensorGameUpdateProcessor(this.f_sensorGameUpdateProcessor, this.f_gameLayerManager);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N119652;
BEGIN
        jtbrk_N119652 := FALSE; jtcont_N119652 := FALSE; jres_N119652 := NIL;
        jtry_N119652(); jres_N119652 := jr_takeExc();
        IF jres_N119652 # NIL THEN
            jexc_N119652 := jr_excObj(jres_N119652);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N119652) THEN
                l_e := jexc_N119652;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("itemStateChanged"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N119652);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_itemStateChanged_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateScreenButtonPaintable_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_updateScreenButtonPaintable_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateScreenButtonPaintable_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateScreenButtonPaintable2_0__p_rV*(), EXTENSIBLE;
  VAR
    l_features: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_AUTO_HIDE_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(this.f_touchFeatureFactory)) THEN
            AllBinaryGameCanvas__u_setTouchPaintableP_1__hO(this.jself, AllBinaryGameCanvas__u_getTouchButtonsPaintable_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_setStartLevel_1__hI(this.jself, jm_getCurrentLevel_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isFeature_1__hO__cFeatures(l_features, jgetf_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(this.f_touchFeatureFactory)) THEN
            AllBinaryGameCanvas__u_setTouchPaintableP_1__hO(this.jself, AllBinaryGameCanvas__u_getTouchButtonsPaintable_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isFeature_1__hO__cFeatures(l_features, jgetf_HIDE_SCREEN_BUTTONS__cTouchFeatureFactory(this.f_touchFeatureFactory)) THEN
            AllBinaryGameCanvas__u_setTouchPaintableP_1__hO(this.jself, NullPaintable__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            AllBinaryGameCanvas__u_setTouchPaintableP_1__hO(this.jself, NullPaintable__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateScreenButtonPaintable2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getLayerManager_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameLayerManager;
    RETURN NIL;
END m_getLayerManager_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setLayerManager_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
        this.f_gameLayerManager := l_layerManager;
END m_setLayerManager_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_isGameOver_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_gameOver;
    RETURN FALSE;
END m_isGameOver_0__p_rZ;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setGameOver_1__pZ_rV*(l_gameOver: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_gameOver := l_gameOver;
END m_setGameOver_1__pZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_processGameOver_0__p_rV*(), EXTENSIBLE;
BEGIN
        PreLogUtil__s_put_3__hTOT(jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SET_GAME_OVER__cGameStrings(this.f_gameStrings));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setGameOver_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_removePauseCommand_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setGameState_1__hO(this.jself, jgetf_SHOW_END_RESULT_GAME_STATE__cGameStateFactory(this.f_gameStateFactory));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setEndGamePaintable_1__hO(this.jself, AllBinaryGameCanvas__u_getEndGameStatePaintable_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_processGameOver_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_isHighScoreSubmitted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_highScoreSubmitted;
    RETURN FALSE;
END m_isHighScoreSubmitted_0__p_rZ;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setHighScoreSubmitted_1__pZ_rV*(l_highScoreSubmitted: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_highScoreSubmitted := l_highScoreSubmitted;
        IF l_highScoreSubmitted THEN
            jm_setSelectedHighScores_1__hO__cHighScoresHelperBaseInterface(this.f_highScoresHelper, NullHighScoresSingletonFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("isHighScoreSubmitted: ")), l_highScoreSubmitted)), this.jself, jr_str("setHighScoreSubmitted"));
        IF jr_exc # NIL THEN RETURN END;
END m_setHighScoreSubmitted_1__pZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getGameState_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameState;
    RETURN NIL;
END m_getGameState_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setGameState_1__pO_rV*(l_gameState: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_GAME_STATE__cGameStrings(this.f_gameStrings)), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_gameState))), this.jself, jgetf_SET_GAME_STATE__cGameStrings(this.f_gameStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameState := l_gameState;
        jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_gameStateTimeHelper);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_updateEndGameProcessor_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_updateGameKeyEventProcessor_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setGameState_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setGameState_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateGameState_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
BEGIN
        l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_processAdState_2__hOO__cGameAdState(l_gameAdState, this.f_gameState, jm_getGameType_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_gameState # jgetf_PLAYING_GAME_STATE__cGameStateFactory(this.f_gameStateFactory)) THEN
            jm_processPageAdState_0__h__cGameAdState(l_gameAdState);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateGameState_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateGameKeyEventProcessor_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF ((AllBinaryGameCanvas__u_getGameState_0__h(this.jself) # jgetf_PLAYING_GAME_STATE__cGameStateFactory(this.f_gameStateFactory)) OR this.f_isCheating) THEN
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateGameKeyEventProcessor_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_removeAllGameKeyInputListenersOnBuild_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_removeAllGameKeyInputListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllGameKeyInputListenersOnBuild_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_removeAllGameKeyInputListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeAllGameKeyInputListeners_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllGameKeyInputListeners_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_removeAllGameKeyInputListeners2_0__p_rV*(), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Remove PlayerInput Listeners"), this.jself, jr_str("removeAllGameKeyInputListeners"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(this.f_localPlayerGameInputList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_playerGameInput := jcast_PlayerGameInput(jm_get_1__hI__cBasicArrayList(this.f_localPlayerGameInputList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_removeKeyInputListener_1__hO(this.jself, l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeNonAIInputGameKeyEvents_0__h__cPlayerGameInput(l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllGameKeyInputListeners2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_removeKeyInputListener_1__pO_rV*(l_playerGameInput: Object), EXTENSIBLE;
BEGIN
        jm_removeListener_1__hO__cGameKeyEventHandler(this.f_gameKeyEventHandler, l_playerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_removeKeyInputListener_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateEndGameProcessor_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_updateEndGameProcessor_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateEndGameProcessor_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateEndGameProcessor2_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF ((AllBinaryGameCanvas__u_getGameState_0__h(this.jself) = jgetf_SHOW_END_RESULT_GAME_STATE__cGameStateFactory(this.f_gameStateFactory)) OR (AllBinaryGameCanvas__u_getGameState_0__h(this.jself) = jgetf_SHOW_HIGH_SCORE_GAME_STATE__cGameStateFactory(this.f_gameStateFactory))) THEN
            AllBinaryGameCanvas__u_setEndGameProcessor_1__hO(this.jself, this.f_realEndGameProcessor);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            AllBinaryGameCanvas__u_setEndGameProcessor_1__hO(this.jself, Processor__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateEndGameProcessor2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_buildGameInit_1__pZ_rV*(l_isPortion: BOOLEAN), EXTENSIBLE;
BEGIN
END m_buildGameInit_1__pZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_cleanupGame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CLEANUP__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 10, jr_str("Cleaning Up"));
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cPlayerQueue(this.f_primaryPlayerQueue);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cPlayerQueue(this.f_secondaryPlayerQueue);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cGameLevelDisplayChangeEventListenersFactory(GameLevelDisplayChangeEventListenersFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_cleanupGame_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_loadResourceLoadingLevel_1__pO_rV*(l_resourceLoadingLevel: Object), EXTENSIBLE;
  VAR
    l_gameInitializedEvent: Object;
BEGIN
        l_gameInitializedEvent := jgetf_EVENT__cGameInitializationUtil(GameInitializationUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setResourceLoadingLevel_1__hO__cGameInitializedEvent(l_gameInitializedEvent, l_resourceLoadingLevel);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cGameInitializedEventHandler(GameInitializedEventHandler__s_getInstance_0__h(), l_gameInitializedEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_loadResourceLoadingLevel_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_loadResources_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
  VAR
    l_gameInitializedEvent: Object;
BEGIN
        l_gameInitializedEvent := jgetf_EVENT__cGameInitializationUtil(GameInitializationUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setLevel_1__hI__cGameInitializedEvent(l_gameInitializedEvent, l_level);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cGameInitializedEventHandler(GameInitializedEventHandler__s_getInstance_0__h(), l_gameInitializedEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_loadResources_1__pI_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_updateColor_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_updateColor_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_buildGame_1__pI_rV*(l_portion: INTEGER), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
    l_features: Object;
BEGIN
        jm_endRecording_0__h__cScreenCapture(this.f_screenCapture);
        IF jr_exc # NIL THEN RETURN END;
        jm_startRecording_0__h__cScreenCapture(this.f_screenCapture);
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_portion, jr_str("Generic Build"));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_removeAllGameKeyInputListenersOnBuild_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_updateTouch_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_portion, jr_str("High Scores"));
        IF jr_exc # NIL THEN RETURN END;
        jm_fetchHighScores_2__hOO__cHighScoresFactoryInterface(this.f_highScoresFactoryInterface, jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager), this.f_highScoresHelper);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setHighScoresPaintable_1__hO(this.jself, NullPaintable__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_portion, jr_str("Finishing."));
        IF jr_exc # NIL THEN RETURN END;
        jm_update_2__hOO__cEndGameInfo(AllBinaryGameCanvas__u_getEndGameInfoP_0__h(this.jself), jm_getGameInfo_0__h__cAllBinaryGameLayerManager(AllBinaryGameCanvas__u_getLayerManager_0__h(this.jself)), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_isSingleKeyRepeatableProcessing := jm_isFeature_1__hO__cFeatures(l_features, jgetf_SINGLE_KEY_REPEAT_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_setGameOver_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_portion, jr_str("Finishing.."));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_updateColor_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_update_0__h__cInitUpdatePaintable(AllBinaryGameCanvas__u_getStartIntermissionPaintable_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (~AllBinaryGameCanvas__u_isRunningInAnotherThread_0__h(this.jself)) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_portion, jr_str("Finishing..."));
        IF jr_exc # NIL THEN RETURN END;
        IF (AllBinaryGameCanvas__u_isMainCanvas_0__h(this.jself) OR (~AllBinaryGameCanvas__u_isInitialized_0__h(this.jself))) THEN
            IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_LOAD_ONDEMAND__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
                IF (AllBinaryGameCanvas__u_getCustomCommandListener_0__h(this.jself) # NIL) THEN
                    jm_end_0__h__cProgressCanvas(l_progressCanvas);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_end_0__h__cProgressCanvas(l_progressCanvas);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_setInitialized_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (AllBinaryGameCanvas__u_getCustomCommandListener_0__h(this.jself) = NullCommandListener__sget_NULL_COMMAND_LISTENER()) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Show Game Paintable in DemoCanvas Thread"), this.jself, this.f_BUILD_GAME);
            IF jr_exc # NIL THEN RETURN END;
            jm_showGamePaintable_0__h__cDemoPaintableInterface(this.f_gameCanvasStartListener);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("No GameCanvasStartListener"), this.jself, this.f_BUILD_GAME);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cColorFillBasePaintable(this.f_colorFillPaintable, jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        jm_buildGame_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_buildGame_1__pI_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_buildGame2_0__p_rV*(), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_index: INTEGER;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_ENABLE_PLAYER_GAME_INPUTS__cGameInputStrings(this.f_gameInputStrings)), jm_size_0__h__cBasicArrayList(this.f_localPlayerGameInputList))), this.jself, this.f_BUILD_GAME);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := (jm_size_0__h__cBasicArrayList(this.f_localPlayerGameInputList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_playerGameInput := jcast_PlayerGameInput(jm_get_1__hI__cBasicArrayList(this.f_localPlayerGameInputList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_ENABLE_PLAYER_GAME_INPUT__cGameInputStrings(this.f_gameInputStrings)), jm_toString_0__h__cPlayerGameInput(l_playerGameInput))), this.jself, this.f_BUILD_GAME);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeNonAIInputGameKeyEvents_0__h__cPlayerGameInput(l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_addKeyInputListener_1__hO(this.jself, l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_buildGame2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_addKeyInputListener_1__pO_rV*(l_playerGameInput: Object), EXTENSIBLE;
BEGIN
        jm_addListenerForPlayer_2__hOI__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), l_playerGameInput, jm_getPlayerInputId_0__h__cPlayerGameInput(l_playerGameInput));
        IF jr_exc # NIL THEN RETURN END;
END m_addKeyInputListener_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setGameCanvasStartListener_1__pO_rV*(l_gameCanvasStartListener: Object), EXTENSIBLE;
BEGIN
        this.f_gameCanvasStartListener := l_gameCanvasStartListener;
END m_setGameCanvasStartListener_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_loadState_0__p_rV*(), EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_levelAsString: Object;
    l_level: INTEGER;
    l_gameInfo: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := AllBinaryGameCanvas__u_getLoadStateHashtable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_hashtable # NIL) & (jm_size_0__h__cABHashtable(l_hashtable) > 0)) THEN
            l_levelAsString := jcast_String(jm_get_1__hO__cABHashtable(l_hashtable, GameInfo__sget_LEVEL_NAME()));
            IF jr_exc # NIL THEN RETURN END;
            l_level := jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hT(l_levelAsString));
            IF jr_exc # NIL THEN RETURN END;
            l_gameInfo := jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager);
            IF jr_exc # NIL THEN RETURN END;
            jm_setCurrentLevel_1__hI__cGameInfo(l_gameInfo, l_level);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_loadState_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getLoadStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(this.f_commonLabels)), jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_hashtable))), this.jself, jr_str("getLoadStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_hashtable;
    RETURN NIL;
END m_getLoadStateHashtable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setLoadStateHashtable_1__pO_rV*(l_hashtable: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(this.f_commonLabels)), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_hashtable))), this.jself, jr_str("setLoadStateHashtable"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_hashtable := l_hashtable;
END m_setLoadStateHashtable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getCurrentStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_level: INTEGER;
BEGIN
        l_hashtable := jm_createHashtable_0__h__cStdUtil(this.f_stdUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_level := jm_getCurrentLevel_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_hashtable, jm_toString_0__h__cString(GameInfo__sget_LEVEL_NAME()), Integer__s_toString_1__hI(l_level));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("End: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_hashtable))), this.jself, jr_str("getCurrentStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashtable;
    RETURN NIL;
END m_getCurrentStateHashtable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_paintGameOver_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_paintGameOver_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_draw_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cColorFillBasePaintable(this.f_colorFillPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_gameSpecificPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_draw_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_clear_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cColorFillBasePaintable(this.f_colorFillPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_nextRefresh_0__h__cBaseGameStatistics(this.f_baseGameStatistics);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_draw_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_menuPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintableInterface(this.f_progressPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_processEndLevelIntermissionGameState_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_processEndLevelIntermissionGameState_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_nonBotPaint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintable(this.f_endGamePaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_intermissionPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_paintIntermission_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_touchPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_nonBotPaint_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_paintIntermission_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintIntermission_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_keyPressed_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_keyPressedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pI_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_keyReleased_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_keyReleasedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleased_1__pI_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_keyRepeated_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__u_keyRepeatedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyRepeated_1__pI_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        jm_keyPressedByDevice_2__hII__cInputProcessor(this.f_inputProcessor, l_keyCode, l_deviceId);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_keyRepeatedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        IF this.f_isSingleKeyRepeatableProcessing THEN
            jm_keyPressedByDevice_2__hII__cInputProcessor(this.f_inputProcessor, l_keyCode, l_deviceId);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_keyRepeatedByDevice_2__pII_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_keyReleasedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        jm_keyReleasedByDevice_3__hOII__cInputProcessor(this.f_inputProcessor, this.jself, l_keyCode, l_deviceId);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleasedByDevice_2__pII_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_handleRawKey_3__pIIZ_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
BEGIN
END m_handleRawKey_3__pIIZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_endProgress_1__pZ_rI*(l_isProgress: BOOLEAN): INTEGER, EXTENSIBLE;
  VAR
    l_portion: INTEGER;
    l_myCommandsFactory: Object;
    l_progressCanvas: Object;
BEGIN
        l_portion := 30;
        IF (l_isProgress & AllBinaryGameCanvas__u_isMainCanvas_0__h(this.jself)) THEN
            l_myCommandsFactory := MyCommandsFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN 0 END;
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_start_0__h__cProgressCanvas(l_progressCanvas);
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_commandAction_2__hOO__cCommandListener(AllBinaryGameCanvas__u_getCustomCommandListener_0__h(this.jself), jgetf_SET_DISPLAYABLE__cMyCommandsFactory(l_myCommandsFactory), l_progressCanvas);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_portion := 4;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_portion;
    RETURN 0;
END m_endProgress_1__pZ_rI;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_processPlayingGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_update_0__h__cPlayerGameInput(this.f_cheatProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_update_0__h__cAllBinarySensor(jm_getInputSensor_0__h__cSensorGameUpdateProcessor(this.f_sensorGameUpdateProcessor));
        IF jr_exc # NIL THEN RETURN END;
        jm_process_0__h__cProcessor(this.f_gameInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_0__h__cProcessor(this.f_startIntermissionProcessor);
        IF jr_exc # NIL THEN RETURN END;
END m_processPlayingGame_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_threadInit_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_threadInit_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_processGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryGameCanvas__super_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF AllBinaryMediaManager__s_update_0__h() THEN
            IF (~jm_process_0__h__cPlayerQueue(this.f_primaryPlayerQueue)) THEN
                jm_process_0__h__cPlayerQueue(this.f_secondaryPlayerQueue);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_process_0__h__cProcessor(this.f_mainStateProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_processInputList_0__h__cBasicMenuInputProcessor(this.f_menuInputProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_0__h__cProcessor(this.f_endGameProcessor);
        IF jr_exc # NIL THEN RETURN END;
        jm_nextFrame_0__h__cBaseGameStatistics(this.f_baseGameStatistics);
        IF jr_exc # NIL THEN RETURN END;
END m_processGame_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_notifyDonePainting_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF TRUE THEN
            jm_notifyObject_1__hO__cThreadObjectUtil(this.f_threadObjectUtil, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_notifyDonePainting_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_shouldWait_0__p_rV*(), EXTENSIBLE;
  VAR
    l_features: Object;
    l_openGLImageSpecificFactory: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF AndroidUtil__s_isAndroid_0__h() THEN
        ELSIF jm_isFeature_1__hO__cFeatures(l_features, jgetf_OPENGL_2D__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) THEN
        ELSE
            IF jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) THEN
                l_openGLImageSpecificFactory := OpenGLImageSpecificFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                WHILE jgetf_updating__cOpenGLImageSpecificFactory(l_openGLImageSpecificFactory) DO
                    IF jr_exc # NIL THEN RETURN END;
                    Thread__s_sleep_1__hJ(this.f_YIELD_SLEEP);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_shouldWait_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
    l_gameAdState: Object;
    l_e: Object;
    jres_N129735: Object;
    jexc_N129735: Object;
    jtbrk_N129735: BOOLEAN;
    jtcont_N129735: BOOLEAN;
  PROCEDURE jtry_N129735();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Game Thread"));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_setCurrentThread_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            IF (AllBinaryGameCanvas__u_getCustomCommandListener_0__h(this.jself) = NullCommandListener__sget_NULL_COMMAND_LISTENER()) THEN
                Thread__s_sleep_1__hJ(this.f_YIELD_SLEEP);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_shouldWait_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_threadInit_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF (AllBinaryGameCanvas__u_getCustomCommandListener_0__h(this.jself) = NullCommandListener__sget_NULL_COMMAND_LISTENER()) THEN
                Thread__s_sleep_1__hJ(this.f_YIELD_SLEEP);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_open_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cGameAdState(l_gameAdState);
            IF jr_exc # NIL THEN RETURN END;
            jm_setGameIsReady_1__hZ__cGameAdState(l_gameAdState, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_run_1__hO__cDemoGameBehavior(this.f_gameBehavior, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N129735;
BEGIN
        jtbrk_N129735 := FALSE; jtcont_N129735 := FALSE; jres_N129735 := NIL;
        jtry_N129735(); jres_N129735 := jr_takeExc();
        IF jres_N129735 # NIL THEN
            jexc_N129735 := jr_excObj(jres_N129735);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N129735) THEN
                l_e := jexc_N129735;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N129735);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_run2_0__p_rV*(), EXTENSIBLE;
  VAR
    l_features: Object;
    l_currentDisplayableFactory: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) OR J2MEUtil__s_isHTML_0__h()) THEN
            IF jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF J2MEUtil__s_isHTML_0__h() THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_HTML__cGraphicsStrings(GraphicsStrings__s_getInstance_0__h()), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_currentDisplayableFactory := CurrentDisplayableFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setRunnable_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, this.f_gameRunnable);
            IF jr_exc # NIL THEN RETURN END;
            jm_setDisplayable_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_onResume_0__h__cOpenGLThreadUtil(OpenGLThreadUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL_AND_GAME_HAVE_DIFFERENT_THREADS__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_AND_GAME_HAVE_DIFFERENT_THREADS__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_onResume_0__h__cOpenGLThreadUtil(OpenGLThreadUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            WHILE AllBinaryGameCanvas__u_isRunning_0__h(this.jself) DO
                IF jr_exc # NIL THEN RETURN END;
                AllBinaryGameCanvas__u_run3_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_end_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("this thread"), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            WHILE AllBinaryGameCanvas__u_isRunning_0__h(this.jself) DO
                IF jr_exc # NIL THEN RETURN END;
                AllBinaryGameCanvas__u_run3_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryGameCanvas__u_end_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_run2_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_run3_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setStartTime_1__hJ__cTimeDelayHelper(this.f_loopTimeHelper, jm_setStartTime_0__h__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
        IF jr_exc # NIL THEN RETURN END;
        jm_update_0__h__cGameTickDisplayInfoSingleton(this.f_gameTickDisplayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_processGame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_processLoopSleep_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_run3_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
  VAR
    l_features: Object;
    l_currentDisplayableFactory: Object;
    l_e: Object;
    jres_N131464: Object;
    jexc_N131464: Object;
    jtbrk_N131464: BOOLEAN;
    jtcont_N131464: BOOLEAN;
  PROCEDURE jtry_N131464();
  BEGIN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF l_running THEN
            ELSE
                IF (jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) OR SWTUtil__sget_isSWT()) THEN
                    IF (jm_getGameType_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager)) # jgetf_BOT__cGameTypeFactory(this.f_gameTypeFactory)) THEN
                        l_currentDisplayableFactory := CurrentDisplayableFactory__s_getInstance_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_clearRunnable_0__h__cCurrentDisplayableFactory(l_currentDisplayableFactory);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    AllBinaryGameCanvas__u_end_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N131464;
BEGIN
        AllBinaryGameCanvas__super_setRunning_1__hZ(this.jself, l_running);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N131464 := FALSE; jtcont_N131464 := FALSE; jres_N131464 := NIL;
        jtry_N131464(); jres_N131464 := jr_takeExc();
        IF jres_N131464 # NIL THEN
            jexc_N131464 := jr_excObj(jres_N131464);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N131464) THEN
                l_e := jexc_N131464;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_SET_RUNNING, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N131464);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_end_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_endRecording_0__h__cScreenCapture(this.f_screenCapture);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBaseGameStatistics(this.f_baseGameStatistics, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_toString_0__h__cBaseGameStatistics(this.f_baseGameStatistics)), jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cBaseGameStatistics(this.f_baseGameStatistics);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cGameKeyEventHandler(this.f_gameKeyEventHandler, this.f_cheatProcessor);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_removeAllGameKeyInputListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameCanvas__u_endGameThread_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_end_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_endGameThread_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
BEGIN
        jm_removeListener_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cGameLevelDisplayChangeEventListenersFactory(GameLevelDisplayChangeEventListenersFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_notPlayingAdState_0__h__cGameAdState(l_gameAdState);
        IF jr_exc # NIL THEN RETURN END;
END m_endGameThread_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_createHighScore_1__pJ_rO*(l_score: LONGINT): Object, EXTENSIBLE;
  VAR
    l_gameInfo: Object;
BEGIN
        l_gameInfo := jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HighScore__new_4__hITOJ(0, jr_str("NONE"), GameInfo__new_5__hOOOII(jm_getGameType_0__h__cGameInfo(l_gameInfo), jm_getGameMode_0__h__cGameInfo(l_gameInfo), jgetf_PLAYER_TYPE_ONE__cPlayerTypesFactory(PlayerTypesFactory__s_getInstance_0__h()), 0, 0), l_score);
    RETURN NIL;
END m_createHighScore_1__pJ_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setHighScore_5__pOTJZZ_rV*(l_abeClientInformation: Object; l_name: Object; l_score: LONGINT; l_autoSubmit: BOOLEAN; l_isLast: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_setHighScore_6__hOOTJZZ__cDemoGameBehavior(this.f_gameBehavior, l_abeClientInformation, this.jself, l_name, l_score, l_autoSubmit, l_isLast);
        IF jr_exc # NIL THEN RETURN END;
END m_setHighScore_5__pOTJZZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setHighScore2_5__pOTJZZ_rV*(l_abeClientInformation: Object; l_name: Object; l_score: LONGINT; l_autoSubmit: BOOLEAN; l_isLast: BOOLEAN), EXTENSIBLE;
  VAR
    l_highScore: Object;
    l_textBox: Object;
BEGIN
        l_highScore := AllBinaryGameCanvas__u_createHighScore_1__hJ(this.jself, l_score);
        IF jr_exc # NIL THEN RETURN END;
        l_textBox := HighScoreTextBox__new_9__hOOOOOTOOO(this.f_highScoresFactoryInterface, this.f_highScoresHelper, l_abeClientInformation, jm_getGameInfo_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager), AllBinaryGameCanvas__u_getCustomCommandListener_0__h(this.jself), l_name, l_highScore, jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        IF l_isLast THEN
            jm_commandAction_2__hOO__cCommandListener(AllBinaryGameCanvas__u_getCustomCommandListener_0__h(this.jself), jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()), l_textBox);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF l_autoSubmit THEN
            jm_runTask_1__hO__cThreadPool(SecondaryThreadPool__s_getInstance_0__h(), SaveHighScoreRunnable__new_2__hZO(l_isLast, l_textBox));
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setHighScore2_5__pOTJZZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getGameStateTimeHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameStateTimeHelper;
    RETURN NIL;
END m_getGameStateTimeHelper_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setInitialized_1__pZ_rV*(l_initialized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_initialized := l_initialized;
END m_setInitialized_1__pZ_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_initialized;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN AllBinaryGameCanvas__sget_id();
    RETURN 0;
END m_getSourceId_0__p_rI;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setProgressPaintable_1__pO_rV*(l_paintable: Object), EXTENSIBLE;
BEGIN
        this.f_progressPaintable := l_paintable;
END m_setProgressPaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getStartIntermissionInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_startIntermissionInterface;
    RETURN NIL;
END m_getStartIntermissionInterface_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getEndLevelIntermissionInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_endLevelIntermissionInterface;
    RETURN NIL;
END m_getEndLevelIntermissionInterface_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setTouchPaintableP_1__pO_rV*(l_paintable_j1: Object), EXTENSIBLE;
BEGIN
        this.f_touchPaintable := l_paintable_j1;
END m_setTouchPaintableP_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getTouchPaintableP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_touchPaintable;
    RETURN NIL;
END m_getTouchPaintableP_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setEndGamePaintable_1__pO_rV*(l_endGamePaintable: Object), EXTENSIBLE;
BEGIN
        this.f_endGamePaintable := l_endGamePaintable;
END m_setEndGamePaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getEndGamePaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_endGamePaintable;
    RETURN NIL;
END m_getEndGamePaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setIntermissionPaintable_1__pO_rV*(l_intermissionPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_intermissionPaintable := l_intermissionPaintable;
END m_setIntermissionPaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getIntermissionPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_intermissionPaintable;
    RETURN NIL;
END m_getIntermissionPaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getEndGameInfoP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_endGameInfo;
    RETURN NIL;
END m_getEndGameInfoP_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setHighScoresPaintable_1__pO_rV*(l_highScoresPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_highScoresPaintable := l_highScoresPaintable;
END m_setHighScoresPaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getHighScoresPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_highScoresPaintable;
    RETURN NIL;
END m_getHighScoresPaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getRealHighScoresPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_realHighScoresPaintable;
    RETURN NIL;
END m_getRealHighScoresPaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_clearPlayerGameInputList_0__p_rV*(), EXTENSIBLE;
  VAR
    l_playerGameInput: Object;
    l_index: INTEGER;
BEGIN
        
        l_index := (jm_size_0__h__cBasicArrayList(this.f_localPlayerGameInputList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_playerGameInput := jcast_PlayerGameInput(jm_get_1__hI__cBasicArrayList(this.f_localPlayerGameInputList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cGameKeyEventHandler(this.f_gameKeyEventHandler, l_playerGameInput);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_localPlayerGameInputList);
        IF jr_exc # NIL THEN RETURN END;
END m_clearPlayerGameInputList_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_addPlayerGameInput_1__pO_rV*(l_playerGameInput: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_localPlayerGameInputList, l_playerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_addPlayerGameInput_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setMenuInputProcessor_1__pO_rV*(l_menuInputProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_menuInputProcessor := l_menuInputProcessor;
END m_setMenuInputProcessor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getMenuInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_menuInputProcessor;
    RETURN NIL;
END m_getMenuInputProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getMenuForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_menuForm;
    RETURN NIL;
END m_getMenuForm_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setMenuForm_1__pO_rV*(l_menuForm: Object), EXTENSIBLE;
BEGIN
        this.f_menuForm := l_menuForm;
END m_setMenuForm_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getStartLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_startLevel;
    RETURN 0;
END m_getStartLevel_0__p_rI;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setStartLevel_1__pI_rV*(l_startLevel: INTEGER), EXTENSIBLE;
BEGIN
        this.f_startLevel := l_startLevel;
END m_setStartLevel_1__pI_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setTouchButtonsPaintable_1__pO_rV*(l_touchButtonsPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_touchButtonsPaintable := l_touchButtonsPaintable;
END m_setTouchButtonsPaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getTouchButtonsPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_touchButtonsPaintable;
    RETURN NIL;
END m_getTouchButtonsPaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setGameInputProcessor_1__pO_rV*(l_gameInputProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_gameInputProcessor := l_gameInputProcessor;
END m_setGameInputProcessor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getGameInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameInputProcessor;
    RETURN NIL;
END m_getGameInputProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setEndGameProcessor_1__pO_rV*(l_endGameProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_endGameProcessor := l_endGameProcessor;
END m_setEndGameProcessor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getEndGameProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_endGameProcessor;
    RETURN NIL;
END m_getEndGameProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setEndGameStatePaintable_1__pO_rV*(l_endGameStatePaintable: Object), EXTENSIBLE;
BEGIN
        this.f_endGameStatePaintable := l_endGameStatePaintable;
END m_setEndGameStatePaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getEndGameStatePaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_endGameStatePaintable;
    RETURN NIL;
END m_getEndGameStatePaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setNonBotPaintableP_1__pO_rV*(l_nonBotPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_nonBotPaintable := l_nonBotPaintable;
END m_setNonBotPaintableP_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getNonBotPaintableP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_nonBotPaintable;
    RETURN NIL;
END m_getNonBotPaintableP_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setStartIntermissionPaintable_1__pO_rV*(l_startIntermissionPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_startIntermissionPaintable := l_startIntermissionPaintable;
END m_setStartIntermissionPaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getStartIntermissionPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_startIntermissionPaintable;
    RETURN NIL;
END m_getStartIntermissionPaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setMainStateProcessor_1__pO_rV*(l_mainStateProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_mainStateProcessor := l_mainStateProcessor;
END m_setMainStateProcessor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getMainStateProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mainStateProcessor;
    RETURN NIL;
END m_getMainStateProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setProcessGameProcessor_1__pO_rV*(l_processGameProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_processGameProcessor := l_processGameProcessor;
END m_setProcessGameProcessor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getProcessGameProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_processGameProcessor;
    RETURN NIL;
END m_getProcessGameProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setOpenMenuPaintable_1__pO_rV*(l_openMenuPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_openMenuPaintable := l_openMenuPaintable;
END m_setOpenMenuPaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getOpenMenuPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_openMenuPaintable;
    RETURN NIL;
END m_getOpenMenuPaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setPopupMenuInputProcessor_1__pO_rV*(l_popupMenuInputProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_popupMenuInputProcessor := l_popupMenuInputProcessor;
END m_setPopupMenuInputProcessor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getPopupMenuInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_popupMenuInputProcessor;
    RETURN NIL;
END m_getPopupMenuInputProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getSensorGameUpdateProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_sensorGameUpdateProcessor;
    RETURN NIL;
END m_getSensorGameUpdateProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getRawGameInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rawGameInputProcessor;
    RETURN NIL;
END m_getRawGameInputProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getRawInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rawInputProcessor;
    RETURN NIL;
END m_getRawInputProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setInputProcessor_1__pO_rV*(l_inputProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_inputProcessor := l_inputProcessor;
END m_setInputProcessor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputProcessor;
    RETURN NIL;
END m_getInputProcessor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setMenuPaintable_1__pO_rV*(l_menuPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_menuPaintable := l_menuPaintable;
END m_setMenuPaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getMenuPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_menuPaintable;
    RETURN NIL;
END m_getMenuPaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setFormPaintable_1__pO_rV*(l_formPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_formPaintable := l_formPaintable;
END m_setFormPaintable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getFormPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_formPaintable;
    RETURN NIL;
END m_getFormPaintable_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_setGameSpecificPaintableP_1__pO_rV*(l_gameSpecificPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_gameSpecificPaintable := l_gameSpecificPaintable;
END m_setGameSpecificPaintableP_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getGameSpecificPaintableP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameSpecificPaintable;
    RETURN NIL;
END m_getGameSpecificPaintableP_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_isSingleThread_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (jm_isAnyThreed_0__h__cOpenGLFeatureUtil(OpenGLFeatureUtil__s_getInstance_0__h()) OR SWTUtil__sget_isSWT());
    RETURN FALSE;
END m_isSingleThread_0__p_rZ;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_isRunningInAnotherThread_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_features: Object;
    l_openGLFeatureFactory: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
            RETURN TRUE;
        ELSE
            RETURN AllBinaryGameCanvas__u_isRunning_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isRunningInAnotherThread_0__p_rZ;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN AllBinaryGameCanvas__sget_TYPE();
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_getTitle_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN AllBinaryGameCanvas__super_getTitle_0__h(this.jself);
    RETURN NIL;
END m_getTitle_0__p_rT;
PROCEDURE (VAR this: AllBinaryGameCanvasDesc) m_isPaused_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN AllBinaryGameCanvas__super_isPaused_0__h(this.jself);
    RETURN FALSE;
END m_isPaused_0__p_rZ;

