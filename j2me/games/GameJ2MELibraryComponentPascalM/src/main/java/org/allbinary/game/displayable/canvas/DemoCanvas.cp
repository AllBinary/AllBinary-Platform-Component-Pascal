(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass DemoCanvas extends RunnableCanvas implements GameCanvasRunnableInterface MenuListener DisplayChangeEventListener DemoPaintableInterface*)
TYPE
  DemoCanvas* = POINTER TO DemoCanvasDesc;
  DemoCanvasDesc* = EXTENSIBLE RECORD (RunnableCanvasDesc)
    f_basicColorFactory*: Object;
    f_myCommandsFactory*: Object;
    f_gameAdStateFactory*: Object;
    f_gameInputStrings*: Object;
    f_gameStateFactory*: Object;
    f_threadFactoryUtil*: Object;
    f_formUtil*: Object;
    f_fullscreenPaintable*: Object;
    f_basicGameDemoPaintable*: Object;
    f_specialAnimationInterface*: Object;
    f_paintedSpecialAnimationInterface*: Object;
    f_fullScreenUtil*: Object;
    f_gameCanvas*: Object;
    f_highScoresHelper*: Object;
    f_realHighScoresPaintable*: Object;
    f_highScoresPaintable*: Object;
    f_state*: INTEGER;
    f_canvasThread*: Object;
    f_timeDelayHelper*: Object;
    f_basicColor*: Object;
    f_abeClientInformation*: Object;
    f_highScoresFactoryInterface*: Object;
    f_menuInputProcessor*: Object;
    f_menuForm*: Object;
    f_gameInitializationInterfaceFactoryInterface*: Object;
    f_initialized*: BOOLEAN;
    f_demoGameRunnable*: Object;
    f_defaultPaintableInterface*: Object;
    f_paintableInterface*: Object;
    f_overlayPaintable*: Object;
    f_progressPaintable*: Object;
    f_tempWait*: INTEGER;
    f_inputToGameKeyMapping*: Object;
    f_gameRunnable*: Object;
    f_isSingleKeyRepeatableProcessing*: BOOLEAN;
    f_NONE*: Object;
    f_gameKeyEventFactory*: Object;
    f_lastKeyNotMapped*: INTEGER;
    f_SET_STATE*: Object;
    f_baseGameStatistics*: Object;
  END;
VAR
  DemoCanvas__sinit: BOOLEAN;
  DemoCanvas__sv_id*: INTEGER;
  DemoCanvas__sv_BOT_GAME_STATS*: Object;
  DemoCanvas__sv_TYPE*: INTEGER;
PROCEDURE DemoCanvas__sget_id*(): INTEGER; BEGIN DemoCanvas__clinit(); RETURN DemoCanvas__sv_id END DemoCanvas__sget_id;
PROCEDURE DemoCanvas__sset_id*(v: INTEGER): INTEGER; BEGIN DemoCanvas__clinit(); DemoCanvas__sv_id := v; RETURN v END DemoCanvas__sset_id;
PROCEDURE DemoCanvas__sget_BOT_GAME_STATS*(): Object; BEGIN DemoCanvas__clinit(); RETURN DemoCanvas__sv_BOT_GAME_STATS END DemoCanvas__sget_BOT_GAME_STATS;
PROCEDURE DemoCanvas__sset_BOT_GAME_STATS*(v: Object): Object; BEGIN DemoCanvas__clinit(); DemoCanvas__sv_BOT_GAME_STATS := v; RETURN v END DemoCanvas__sset_BOT_GAME_STATS;
PROCEDURE DemoCanvas__sget_TYPE*(): INTEGER; BEGIN DemoCanvas__clinit(); RETURN DemoCanvas__sv_TYPE END DemoCanvas__sget_TYPE;
PROCEDURE DemoCanvas__sset_TYPE*(v: INTEGER): INTEGER; BEGIN DemoCanvas__clinit(); DemoCanvas__sv_TYPE := v; RETURN v END DemoCanvas__sset_TYPE;
PROCEDURE DemoCanvas__clinit*();
BEGIN
    IF DemoCanvas__sinit THEN RETURN END;
    DemoCanvas__sinit := TRUE;
    RunnableCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DemoCanvas__sv_id := 0;
    DemoCanvas__sv_BOT_GAME_STATS := jr_str("Bot Game Statistics: ");
    IF jr_exc # NIL THEN RETURN END;
    DemoCanvas__sv_TYPE := 3;
END DemoCanvas__clinit;
PROCEDURE DemoCanvas__initFields*(this: DemoCanvas);
BEGIN
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myCommandsFactory := MyCommandsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameAdStateFactory := GameAdStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameInputStrings := GameInputStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameStateFactory := GameStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_threadFactoryUtil := ThreadFactoryUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_formUtil := FormUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_fullscreenPaintable := jgetf_paintable__cFullScreenPaintableFactory(FullScreenPaintableFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicGameDemoPaintable := StatePaintableFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_specialAnimationInterface := SpecialAnimation__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintedSpecialAnimationInterface := SpecialAnimation__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_fullScreenUtil := FullScreenUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameCanvas := NullGameCanvas__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoresHelper := HighScoresHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_realHighScoresPaintable := HighScoresPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoresPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_state := 0;
    this.f_canvasThread := NullThread__sget_NULL_THREAD();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(6000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColor := jgetf_RED__cBasicColorFactory(this.f_basicColorFactory);
    IF jr_exc # NIL THEN RETURN END;
    this.f_menuInputProcessor := NoMenuInputProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_menuForm := ScrollSelectionForm__s_getNullScrollSelectionForm_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_defaultPaintableInterface := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintableInterface := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_progressPaintable := ProgressCanvasFactory__s_getLazyInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tempWait := jgetf_WAIT__cGameRunnable(NullWaitGameRunnable__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputToGameKeyMapping := jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameRunnable := NullWaitGameRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_isSingleKeyRepeatableProcessing := jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SINGLE_KEY_REPEAT_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE := jgetf_NONE__cGameKeyFactory(GameKeyFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastKeyNotMapped := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_STATE := jr_str("setState");
    IF jr_exc # NIL THEN RETURN END;
    this.f_baseGameStatistics := GameStatisticsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoCanvas__initFields;
PROCEDURE DemoCanvas__init_7__pOOOOOOZ*(this: DemoCanvas; l_abeClientInformation: Object; l_commandListener: Object; l_highScoresFactoryInterface: Object; l_paintable: Object; l_overlayPaintable: Object; l_gameInitializationInterfaceFactoryInterface: Object; l_isContinue: BOOLEAN);
BEGIN
        RunnableCanvas__init_3__hOOZ(this, l_commandListener, jgetf_DEFAULT_CHILD_NAME_LIST__cCurrentDisplayableFactory(CurrentDisplayableFactory__s_getInstance_0__h()), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        DemoCanvas__u_setWait_1__hI(this, jgetf_WAIT__cGameRunnable(NullWaitGameRunnable__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameInitializationInterfaceFactoryInterface := l_gameInitializationInterfaceFactoryInterface;
        jm_initDemo_3__hOOO__cGameInitializationUtil(GameInitializationUtil__s_getInstance_0__h(), l_abeClientInformation, this, l_gameInitializationInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hZ__cResizableListenerHandler(ResizableListenerHandler__s_getInstance_0__h(), FALSE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_overlayPaintable := l_overlayPaintable;
        this.f_highScoresFactoryInterface := l_highScoresFactoryInterface;
        DemoCanvas__u_setDefaultPaintableInterface_1__hO(this, l_paintable);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_setPaintableInterface_1__hO(this, DemoCanvas__u_getDefaultPaintableInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        IF l_isContinue THEN
            DemoCanvas__u_addCommand_1__hO(this, jgetf_CONTINUE_COMMAND__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jm_isChangedFeature_1__hO__cChangedGameFeatureListener(ChangedGameFeatureListener__s_getInstance_0__h(), jgetf_SOUND__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            DemoCanvas__u_mediaInit_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_demoGameRunnable := DemoGameStartupRunnable__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END DemoCanvas__init_7__pOOOOOOZ;
PROCEDURE DemoCanvas__new_7__pOOOOOOZ*(l_abeClientInformation: Object; l_commandListener: Object; l_highScoresFactoryInterface: Object; l_paintable: Object; l_overlayPaintable: Object; l_gameInitializationInterfaceFactoryInterface: Object; l_isContinue: BOOLEAN): Object;
  VAR this: DemoCanvas;
BEGIN
    DemoCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoCanvas__init_7__pOOOOOOZ(this, l_abeClientInformation, l_commandListener, l_highScoresFactoryInterface, l_paintable, l_overlayPaintable, l_gameInitializationInterfaceFactoryInterface, l_isContinue);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoCanvas__new_7__pOOOOOOZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_onDisplayChangeEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
  VAR
    l_scrollSelectionForm: Object;
    l_formType: Object;
    l_rectangle: Object;
    l_e: Object;
    jres_N106010: Object;
    jexc_N106010: Object;
    jtbrk_N106010: BOOLEAN;
    jtcont_N106010: BOOLEAN;
  PROCEDURE jtry_N106010();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(this.f_commonLabels)), jm_toString_0__h__cDisplayInfoSingleton(this.f_displayInfo))), this.jself, jgetf_ON_DISPLAY_CHANGE_EVENT__cCanvasStrings(this.f_canvasStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_scrollSelectionForm := DemoCanvas__u_getMenuForm_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_scrollSelectionForm # NIL) THEN
                l_formType := jm_getFormType_0__h__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_rectangle := jm_createFormRectangle_0__h__cFormUtil(this.f_formUtil);
                IF jr_exc # NIL THEN RETURN END;
                jm_init_2__hOO__cScrollSelectionForm(l_scrollSelectionForm, l_rectangle, l_formType);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cInitUpdatePaintable(this.f_overlayPaintable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N106010;
BEGIN
        jtbrk_N106010 := FALSE; jtcont_N106010 := FALSE; jres_N106010 := NIL;
        jtry_N106010(); jres_N106010 := jr_takeExc();
        IF jres_N106010 # NIL THEN
            jexc_N106010 := jr_excObj(jres_N106010);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N106010) THEN
                l_e := jexc_N106010;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_DISPLAY_CHANGE_EVENT__cCanvasStrings(this.f_canvasStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N106010);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onDisplayChangeEvent_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getCustomCommands_0__p_rAO*(): JObjArray, EXTENSIBLE;
  VAR
    l_gameCommandsFactory: Object;
    l_commandList: Object;
    l_inApplicationPurchaseFactory: Object;
    l_list: Object;
    l_isOverScan: BOOLEAN;
    l_e: Object;
    l_commandArray: JObjArray;
    jres_N107040: Object;
    jexc_N107040: Object;
    jtbrk_N107040: BOOLEAN;
    jtcont_N107040: BOOLEAN;
  PROCEDURE jtry_N107040();
  BEGIN
                l_isOverScan := jm_isOverScan_0__h__cGenericOperatingSystem(jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                IF SWTUtil__sget_isSWT() THEN
                    jm_add_1__hO__cBasicArrayList(l_commandList, GameInputMappingCanvas__sget_DISPLAY());
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (~l_isOverScan) THEN
                    jm_add_1__hO__cBasicArrayList(l_commandList, jgetf_DISPLAY_OPTIONS__cGameCommandsFactory(l_gameCommandsFactory));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_commandList, jgetf_DISPLAY_LOAD_FORM__cGameCommandsFactory(l_gameCommandsFactory));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_commandList, GameInputMappingCanvas__sget_DISPLAY());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N107040;
BEGIN
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF J2MEUtil__s_isHTML_0__h() THEN
            l_commandArray := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(4), 0, jgetf_START_COMMAND__cGameCommandsFactory(l_gameCommandsFactory)), 1, jgetf_DISPLAY__cHighScoreCommands(HighScoreCommands__s_getInstance_0__h())), 2, GameInputMappingCanvas__sget_DISPLAY()), 3, jgetf_DISPLAY_ABOUT__cGameCommandsFactory(l_gameCommandsFactory));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_commandArray;
        ELSE
            l_commandList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_commandList, jgetf_START_COMMAND__cGameCommandsFactory(l_gameCommandsFactory));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_inApplicationPurchaseFactory := InApplicationPurchaseFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_isEnabled_0__h__cInApplicationPurchaseFactory(l_inApplicationPurchaseFactory) THEN
                l_list := jm_getList_0__h__cLockableFeatureFactory(LockableFeatureFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN NIL END;
                IF ((jm_size_0__h__cBasicArrayList(l_list) > 0) & (~jm_isPurchased_1__hO__cInApplicationPurchaseFactory(l_inApplicationPurchaseFactory, jcast_LockableFeature(jm_get_1__hI__cBasicArrayList(l_list, 0))))) THEN
                    jm_add_1__hO__cBasicArrayList(l_commandList, jgetf_BUY_COMMAND__cGameCommandsFactory(l_gameCommandsFactory));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_commandList, jgetf_DISPLAY__cHighScoreCommands(HighScoreCommands__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N107040 := FALSE; jtcont_N107040 := FALSE; jres_N107040 := NIL;
            jtry_N107040(); jres_N107040 := jr_takeExc();
            IF jres_N107040 # NIL THEN
                jexc_N107040 := jr_excObj(jres_N107040);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N107040) THEN
                    l_e := jexc_N107040;
                ELSE
                    jr_throw(jres_N107040);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            jm_add_1__hO__cBasicArrayList(l_commandList, jgetf_DISPLAY_ABOUT__cGameCommandsFactory(l_gameCommandsFactory));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_commandArray := jm_toArray_0__h__cBasicArrayList(l_commandList);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_commandArray;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCustomCommands_0__p_rAO;
PROCEDURE (VAR this: DemoCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
  VAR
    l_commandArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        DemoCanvas__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_commandArray := DemoCanvas__u_getCustomCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_commandArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_addCommand_1__hO(this.jself, jcast_Command(l_commandArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CustomGameMenuUtil__s_add_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_initPostPaint_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initPostPaint_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_mediaInit_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryMediaManager__s_init_1__hO(EarlySoundsFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_mediaInit_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_itemStateChanged_1__pO_rV*(l_item: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_itemStateChanged_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_initMenu_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commandTextItemArrayFactory: Object;
    l_items: JObjArray;
    l_formType: Object;
    l_rectangle: Object;
    l_scrollSelectionForm: Object;
    l_formType2: Object;
    l_rectangle2: Object;
BEGIN
        DemoCanvas__u_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_commandTextItemArrayFactory := jm_getCommandTextItemArrayFactory_0__h__cDemoLimitedCommandTextItemArrayFactory(DemoLimitedCommandTextItemArrayFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_items := jm_getInstance_3__hOOO__cCommandTextItemArrayFactory(l_commandTextItemArrayFactory, DemoCanvas__u_getCommandStack_0__h(this.jself), jgetf_BLACK__cBasicColorFactory(this.f_basicColorFactory), jgetf_WHITE__cBasicColorFactory(this.f_basicColorFactory));
        IF jr_exc # NIL THEN RETURN END;
        l_formType := jm_getFormType_0__h__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_rectangle := jm_createFormRectangle_0__h__cFormUtil(this.f_formUtil);
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(this.f_commonLabels)), jm_toString_0__h__cDisplayInfoSingleton(this.f_displayInfo))), this.jself, jr_str("initMenu"));
        IF jr_exc # NIL THEN RETURN END;
        l_scrollSelectionForm := CommandCurrentSelectionFormFactory__s_getInstance_8__hTAOOOIZOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), l_items, l_rectangle, l_formType, 15, TRUE, jgetf_BLACK__cBasicColorFactory(this.f_basicColorFactory), jgetf_WHITE__cBasicColorFactory(this.f_basicColorFactory));
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_setMenuForm_1__hO(this.jself, l_scrollSelectionForm);
        IF jr_exc # NIL THEN RETURN END;
        l_formType2 := jm_getFormType_0__h__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_rectangle2 := jm_createFormRectangle_0__h__cFormUtil(this.f_formUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_init_2__hOO__cScrollSelectionForm(l_scrollSelectionForm, l_rectangle2, l_formType2);
        IF jr_exc # NIL THEN RETURN END;
        IF (DemoCanvas__u_getMenuForm_0__h(this.jself) # ScrollSelectionFormNoneFactory__s_getInstance_0__h()) THEN
            DemoCanvas__u_setMenuInputProcessor_1__hO(this.jself, CommandFormInputProcessor__new_4__hOIOO(BasicArrayListD__new_0__h(), (-1), this.jself, DemoCanvas__u_getMenuForm_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initMenu_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_addListenerInterface_1__hO__cBasicMotionGesturesHandler(BasicMotionGesturesHandler__s_getInstance_0__h(), DemoCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), DemoCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeListener_1__hO__cBasicMotionGesturesHandler(BasicMotionGesturesHandler__s_getInstance_0__h(), DemoCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), DemoCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN DemoCanvas__sget_id();
    RETURN 0;
END m_getSourceId_0__p_rI;
PROCEDURE (VAR this: DemoCanvasDesc) m_keyPressed_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        DemoCanvas__u_keyPressedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pI_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_keyReleased_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        DemoCanvas__u_keyReleasedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleased_1__pI_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_keyRepeated_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        DemoCanvas__u_keyRepeatedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyRepeated_1__pI_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        DemoCanvas__u_addGameKeyEvent_2__hIZ(this.jself, l_keyCode, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_keyReleasedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        DemoCanvas__u_removeGameKeyEvent_2__hIZ(this.jself, l_keyCode, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleasedByDevice_2__pII_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_keyRepeatedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        IF this.f_isSingleKeyRepeatableProcessing THEN
            DemoCanvas__u_addGameKeyEvent_2__hIZ(this.jself, l_keyCode, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_keyRepeatedByDevice_2__pII_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_addGameKeyEvent_2__pIZ_rV*(l_keyCode: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
  VAR
    l_gameKey: Object;
    l_gameKeyEvent: Object;
    l_e: Object;
    jres_N110212: Object;
    jexc_N110212: Object;
    jtbrk_N110212: BOOLEAN;
    jtcont_N110212: BOOLEAN;
  PROCEDURE jtry_N110212();
  BEGIN
            l_gameKey := jm_getInstanceForCanvas_2__hOI__cInputToGameKeyMapping(this.f_inputToGameKeyMapping, this.jself, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gameKey # this.f_NONE) THEN
                l_gameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.jself, l_gameKey);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cDownGameKeyEventHandler(DownGameKeyEventHandler__s_getInstance_0__h(), l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF (this.f_lastKeyNotMapped # l_keyCode) THEN
                    this.f_lastKeyNotMapped := l_keyCode;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NO_KEY__cGameInputStrings(this.f_gameInputStrings)), l_keyCode)), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N110212;
BEGIN
        jtbrk_N110212 := FALSE; jtcont_N110212 := FALSE; jres_N110212 := NIL;
        jtry_N110212(); jres_N110212 := jr_takeExc();
        IF jres_N110212 # NIL THEN
            jexc_N110212 := jr_excObj(jres_N110212);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N110212) THEN
                l_e := jexc_N110212;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Key Event Error"), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N110212);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addGameKeyEvent_2__pIZ_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_removeGameKeyEvent_2__pIZ_rV*(l_keyCode: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
  VAR
    l_gameKey: Object;
    l_gameKeyEvent: Object;
    l_e: Object;
    jres_N110761: Object;
    jexc_N110761: Object;
    jtbrk_N110761: BOOLEAN;
    jtcont_N110761: BOOLEAN;
  PROCEDURE jtry_N110761();
  BEGIN
            l_gameKey := jm_getInstanceForCanvas_2__hOI__cInputToGameKeyMapping(this.f_inputToGameKeyMapping, this.jself, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gameKey # this.f_NONE) THEN
                l_gameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.jself, l_gameKey);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cUpGameKeyEventHandler(UpGameKeyEventHandler__s_getInstance_0__h(), l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NO_KEY__cGameInputStrings(this.f_gameInputStrings)), l_keyCode)), this.jself, jgetf_REMOVE_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N110761;
BEGIN
        jtbrk_N110761 := FALSE; jtcont_N110761 := FALSE; jres_N110761 := NIL;
        jtry_N110761(); jres_N110761 := jr_takeExc();
        IF jres_N110761 # NIL THEN
            jexc_N110761 := jr_excObj(jres_N110761);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N110761) THEN
                l_e := jexc_N110761;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Key Event Error"), this.jself, jgetf_REMOVE_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N110761);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_removeGameKeyEvent_2__pIZ_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
        DemoCanvas__u_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_setPaused_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameRunnable := NullWaitGameRunnable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_pause_0__h__cAllBinaryGameCanvas(this.f_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_pause_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_unPause_0__p_rV*(), EXTENSIBLE;
BEGIN
        DemoCanvas__u_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_unPause_0__h__cAllBinaryGameCanvas(this.f_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameRunnable := jgetf_gameRunnable__cAllBinaryGameCanvas(this.f_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_setPaused_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_unPause_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_isPausable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_getUsedRunnable_0__h__cCurrentDisplayableFactory(CurrentDisplayableFactory__s_getInstance_0__h()) = NullWaitGameRunnable__s_getInstance_0__h()) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPausable_0__p_rZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_isGameOver_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)), jr_str(" since not a game"))), this.jself, jr_str("isGameOver"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isGameOver_0__p_rZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_setLoadStateHashtable_1__pO_rV*(l_hashtable: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Trying to continue a demo lol - only continue a game canvas not the demo"), this.jself, jr_str("setLoadStateHashtable"));
        IF jr_exc # NIL THEN RETURN END;
END m_setLoadStateHashtable_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getLoadStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Trying to continue a demo lol - only continue a game canvas not the demo"), this.jself, jr_str("getLoadStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_TABLE__cStdUtil(this.f_stdUtil);
    RETURN NIL;
END m_getLoadStateHashtable_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_getCurrentStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Trying to save the AI lol"), this.jself, jr_str("getCurrentStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_TABLE__cStdUtil(this.f_stdUtil);
    RETURN NIL;
END m_getCurrentStateHashtable_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_setHighScoreSubmitted_1__pZ_rV*(l_isNotUsed: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setHighScoreSubmitted_1__pZ_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintableInterface(this.f_paintableInterface, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cAnimation(this.f_paintedSpecialAnimationInterface, l_graphics, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_highScoresPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cStatePaintable(DemoCanvas__u_getBasicGameDemoPaintable_0__h(this.jself), l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cInitUpdatePaintable(this.f_overlayPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_fullscreenPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintableInterface(this.f_progressPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintThreed_1__hO__cPaintableInterface(this.f_paintableInterface, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_paintedSpecialAnimationInterface, l_graphics, 0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_processGameOver_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Not Implemented since not a game"), this.jself, jr_str("setGameOver"));
        IF jr_exc # NIL THEN RETURN END;
END m_processGameOver_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_demoStateChange_0__p_rV*(), EXTENSIBLE;
  VAR
    l_newState: INTEGER;
    l_highScores: Object;
BEGIN
        l_newState := (this.f_state + 1);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_newState > 2) THEN
            l_newState := 0;
        ELSIF (l_newState = 2) THEN
            IF (~jm_isAnyHighScores_0__h__cHighScoresHelperBase(this.f_highScoresHelper)) THEN
                l_newState := 0;
            ELSE
                l_highScores := jm_getNextHighScores_0__h__cHighScoresHelperBase(this.f_highScoresHelper);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_highScores = NullHighScoresSingletonFactory__s_getInstance_0__h()) THEN
                    l_newState := 0;
                ELSE
                    jm_setHighScores_1__hO__cHighScoresPaintable(DemoCanvas__u_getRealHighScoresPaintable_0__h(this.jself), l_highScores);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_setState_1__hI(this.jself, l_newState);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_updateDemoState_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_demoStateChange_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_updateDemoState_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cInteger(jm_createInstance_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), this.f_state)), this.jself, this.f_SET_STATE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setState_1__hI__cStatePaintable(DemoCanvas__u_getBasicGameDemoPaintable_0__h(this.jself), this.f_state);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_state = 0) THEN
            this.f_highScoresPaintable := NullPaintable__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_paintedSpecialAnimationInterface := DemoCanvas__u_getSpecialAnimationInterface_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF ((~jm_isRunning_0__h__cDemoGameStartupRunnable(this.f_demoGameRunnable)) & jm_isInitialized_0__h__cAllBinaryGameCanvas(this.f_gameCanvas)) THEN
                jm_reset_0__h__cSpecialAnimation(DemoCanvas__u_getSpecialAnimationInterface_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_state = 1) THEN
            this.f_paintedSpecialAnimationInterface := SpecialAnimation__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_state = 2) THEN
            this.f_highScoresPaintable := DemoCanvas__u_getRealHighScoresPaintable_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_processPageAdState_0__h__cGameAdState(l_gameAdState);
        IF jr_exc # NIL THEN RETURN END;
END m_updateDemoState_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getNextRandom_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getNextRandom_0__p_rI;
PROCEDURE (VAR this: DemoCanvasDesc) m_createGameLayerManager_1__pI_rO*(l_randomValue: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createGameLayerManager_1__pI_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_createRunnable_1__pI_rO*(l_randomLevel: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createRunnable_1__pI_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_create_0__p_rV*(), EXTENSIBLE;
  VAR
    l_randomLevel: INTEGER;
    l_gameInfo: Object;
BEGIN
        PreLogUtil__s_put_3__hTOT(jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_highScoresPaintable := NullPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_randomLevel := DemoCanvas__u_getNextRandom_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := jcast_AllBinaryGameCanvas(DemoCanvas__u_createRunnable_1__hI(this.jself, l_randomLevel));
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicColor := jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(jm_getLayerManager_0__h__cAllBinaryGameCanvas(this.f_gameCanvas));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cHighScoresPaintable(DemoCanvas__u_getRealHighScoresPaintable_0__h(this.jself), this.f_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setGameCanvasStartListener_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_gameInfo := jm_getGameInfo_0__h__cAllBinaryGameLayerManager(jm_getLayerManager_0__h__cAllBinaryGameCanvas(this.f_gameCanvas));
        IF jr_exc # NIL THEN RETURN END;
        jm_fetchHighScores_2__hOO__cHighScoresFactoryInterface(DemoCanvas__u_getHighScoresFactoryInterface_0__h(this.jself), l_gameInfo, this.f_highScoresHelper);
        IF jr_exc # NIL THEN RETURN END;
END m_create_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_start_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameCanvas: Object;
BEGIN
        l_gameCanvas := this.f_gameCanvas;
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Game Thread in DemoCanvas: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_gameCanvas))), this.jself, jgetf_START__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasThread := jm_getInstanceGameCanvasRunnable_1__hO__cThreadFactoryUtil(this.f_threadFactoryUtil, l_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
        jm_setThread_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, this.f_canvasThread);
        IF jr_exc # NIL THEN RETURN END;
        jm_start_1__hO__cThreadFactoryUtil(this.f_threadFactoryUtil, this.f_canvasThread);
        IF jr_exc # NIL THEN RETURN END;
        IF (DemoCanvas__u_getWait_0__h(this.jself) = jgetf_WAIT__cGameRunnable(NullWaitGameRunnable__s_getInstance_0__h())) THEN
            DemoCanvas__u_setWait_1__hI(this.jself, DemoCanvas__u_getTempWait_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_start_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_preDemoProcess_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF ((~jm_isInitialized_0__h__cAllBinaryGameCanvas(this.f_gameCanvas)) OR (jm_getTitle_0__h__cAllBinaryGameCanvas(this.f_gameCanvas) = NullGameCanvas__sget_NO_GAME())) THEN
            IF AllBinaryMediaManager__s_update_0__h() THEN
                IF (~jm_process_0__h__cPlayerQueue(PrimaryPlayerQueueFactory__s_getInstance_0__h())) THEN
                    jm_process_0__h__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_update_0__h__cInitUpdatePaintable(this.f_overlayPaintable);
        IF jr_exc # NIL THEN RETURN END;
END m_preDemoProcess_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_indexedAnimationBehavior: Object;
    l_demoGameMidlet: Object;
    l_thread: Object;
    l_randomLevel: INTEGER;
    l_gameInfo: Object;
BEGIN
        DemoCanvas__super_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_processInputList_0__h__cBasicMenuInputProcessor(DemoCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_preDemoProcess_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_state = 0) THEN
            l_indexedAnimationBehavior := (jcast_IndexedAnimationBehavior(jm_getAnimationBehavior_0__h__cSpecialAnimation(DemoCanvas__u_getSpecialAnimationInterface_0__h(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
            IF (jgetf_loopIndex__cIndexedAnimationBehavior(l_indexedAnimationBehavior) < 1) THEN
                jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_demoGameMidlet := jcast_DemoGameMidlet(DemoCanvas__u_getCustomCommandListener_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_gameCanvas # NullGameCanvas__s_getInstance_0__h()) & jm_isGameOver_0__h__cAllBinaryGameCanvas(this.f_gameCanvas)) THEN
                DemoCanvas__u_stopGameDemo_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_randomLevel := DemoCanvas__u_getNextRandom_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_gameInfo := jm_getGameInfo_0__h__cAllBinaryGameLayerManager(jm_getLayerManager_0__h__cAllBinaryGameCanvas(this.f_gameCanvas));
                IF jr_exc # NIL THEN RETURN END;
                jm_setCurrentLevel_1__hI__cGameInfo(l_gameInfo, l_randomLevel);
                IF jr_exc # NIL THEN RETURN END;
                jm_setGameOver_1__hZ__cAllBinaryGameCanvas(this.f_gameCanvas, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                DemoCanvas__u_start_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF ((this.f_gameCanvas = NullGameCanvas__s_getInstance_0__h()) & jm_isReady_0__h__cDemoGameMidlet(l_demoGameMidlet)) THEN
                IF (~jm_isRunning_0__h__cDemoGameStartupRunnable(this.f_demoGameRunnable)) THEN
                    DemoCanvas__u_startDemoGame_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setRunning_1__hZ__cDemoGameStartupRunnable(this.f_demoGameRunnable, TRUE);
                    IF jr_exc # NIL THEN RETURN END;
                    l_thread := jm_getInstanceForRunnable_1__hO__cThreadFactoryUtil(this.f_threadFactoryUtil, this.f_demoGameRunnable);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setThread_1__hO__cDemoGameStartupRunnable(this.f_demoGameRunnable, l_thread);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_start_1__hO__cThreadFactoryUtil(this.f_threadFactoryUtil, l_thread);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_startDemoGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        DemoCanvasProgressUtil__s_showProgress_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_startDemoGame_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_stopGameDemo_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_gameCanvas # NullGameCanvas__s_getInstance_0__h()) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Set Running False"), this.jself, jr_str("stopGameDemo"));
            IF jr_exc # NIL THEN RETURN END;
            jm_setRunning_1__hZ__cAllBinaryGameCanvas(this.f_gameCanvas, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_join_1__hO__cThreadUtil(ThreadUtil__s_getInstance_0__h(), this.f_canvasThread);
        IF jr_exc # NIL THEN RETURN END;
END m_stopGameDemo_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_showGamePaintable_0__p_rV*(), EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_isDefault: BOOLEAN;
BEGIN
        l_METHOD_NAME := jr_str("showGamePaintable");
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, l_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        l_isDefault := J2MEUtil__s_isHTML_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (((this.f_gameCanvas # NullGameCanvas__s_getInstance_0__h()) & (((jm_isRunning_0__h__cAllBinaryGameCanvas(this.f_gameCanvas) OR l_isDefault) OR SWTUtil__sget_isSWT()))) & (~((jm_getType_0__h__cAllBinaryGameCanvas(this.f_gameCanvas) = NullGameCanvas__sget_TYPE())))) THEN
            this.f_gameRunnable := jgetf_gameRunnable__cAllBinaryGameCanvas(this.f_gameCanvas);
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jr_str("Showing Game"), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_setPaintableInterface_1__hO(this.jself, this.f_gameCanvas);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_gameRunnable := NullWaitGameRunnable__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jr_str("Not Showing Game"), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_setPaintableInterface_1__hO(this.jself, DemoCanvas__u_getDefaultPaintableInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_showGamePaintable_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_isReadyForStateChange_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ((~jm_isRunning_0__h__cDemoGameStartupRunnable(this.f_demoGameRunnable)) & jm_isInitialized_0__h__cAllBinaryGameCanvas(this.f_gameCanvas));
    RETURN FALSE;
END m_isReadyForStateChange_0__p_rZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_processGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_run_0__h__cGameRunnable(this.f_gameRunnable);
        IF jr_exc # NIL THEN RETURN END;
        IF ((~jm_isComplete_0__h__cSpecialAnimation(this.f_specialAnimationInterface)) & DemoCanvas__u_isReadyForStateChange_0__h(this.jself)) THEN
            jm_nextFrame_0__h__cSpecialAnimation(this.f_specialAnimationInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper) & DemoCanvas__u_isReadyForStateChange_0__h(this.jself)) THEN
            DemoCanvas__u_demoStateChange_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            DemoCanvas__u_process_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processGame_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
    l_features: Object;
    l_openGLFeatureFactory: Object;
    l_demoGameRunnable_j1: Object;
    l_currentDisplayableFactory: Object;
    l_e: Object;
    jres_N117136: Object;
    jexc_N117136: Object;
    jtbrk_N117136: BOOLEAN;
    jtcont_N117136: BOOLEAN;
  PROCEDURE jtry_N117136();
  BEGIN
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Demo Thread"));
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_setCurrentThread_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_LOAD_ONDEMAND__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
                jm_end_0__h__cProgressCanvas(l_progressCanvas);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Demo Thread Running"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_initOnRun_2__hOO__cFullScreenUtil(this.f_fullScreenUtil, this.jself, DemoCanvas__u_getCustomCommandListener_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_initMenu_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_initPostPaint_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_updateDemoState_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
                WHILE ((this.f_gameCanvas = NullGameCanvas__s_getInstance_0__h()) OR (~jm_isInitialized_0__h__cAllBinaryGameCanvas(this.f_gameCanvas))) DO
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_loopTimeHelper);
                    IF jr_exc # NIL THEN RETURN END;
                    DemoCanvas__u_processGame_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    DemoCanvas__u_processLoopSleep_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_demoGameRunnable_j1 := DemoGameRunnable__new_1__hO(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_currentDisplayableFactory := CurrentDisplayableFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_setRunnable_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, l_demoGameRunnable_j1);
                IF jr_exc # NIL THEN RETURN END;
                jm_setMyCanvas_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jm_onResume_0__h__cOpenGLThreadUtil(OpenGLThreadUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(l_openGLFeatureFactory)) OR J2MEUtil__s_isHTML_0__h()) THEN
                l_demoGameRunnable_j1 := DemoGameRunnable__new_1__hO(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_currentDisplayableFactory := CurrentDisplayableFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_setRunnable_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, l_demoGameRunnable_j1);
                IF jr_exc # NIL THEN RETURN END;
                jm_setMyCanvas_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                DemoCanvas__u_runCanvasLoop_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N117136;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N117136 := FALSE; jtcont_N117136 := FALSE; jres_N117136 := NIL;
        jtry_N117136(); jres_N117136 := jr_takeExc();
        IF jres_N117136 # NIL THEN
            jexc_N117136 := jr_excObj(jres_N117136);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N117136) THEN
                l_e := jexc_N117136;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N117136);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_runCanvasLoop_0__p_rV*(), EXTENSIBLE;
BEGIN
        WHILE DemoCanvas__u_isRunning_0__h(this.jself) DO
            IF jr_exc # NIL THEN RETURN END;
            DemoCanvas__u_run3_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_end_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_runCanvasLoop_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_run3_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_loopTimeHelper);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_processGame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_processLoopSleep_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_run3_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
  VAR
    l_features: Object;
    l_openGLFeatureFactory: Object;
    l_currentDisplayableFactory: Object;
    l_e: Object;
    jres_N118612: Object;
    jexc_N118612: Object;
    jtbrk_N118612: BOOLEAN;
    jtcont_N118612: BOOLEAN;
  PROCEDURE jtry_N118612();
  BEGIN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF l_running THEN
            ELSE
                IF (((jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(l_openGLFeatureFactory)) OR J2MEUtil__s_isHTML_0__h())) OR SWTUtil__sget_isSWT()) THEN
                    l_currentDisplayableFactory := CurrentDisplayableFactory__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_clearRunnable_0__h__cCurrentDisplayableFactory(l_currentDisplayableFactory);
                    IF jr_exc # NIL THEN RETURN END;
                    DemoCanvas__u_end_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N118612;
BEGIN
        DemoCanvas__super_setRunning_1__hZ(this.jself, l_running);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N118612 := FALSE; jtcont_N118612 := FALSE; jres_N118612 := NIL;
        jtry_N118612(); jres_N118612 := jr_takeExc();
        IF jres_N118612 # NIL THEN
            jexc_N118612 := jr_excObj(jres_N118612);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N118612) THEN
                l_e := jexc_N118612;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_SET_RUNNING, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N118612);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_end_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
    l_features: Object;
BEGIN
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBaseGameStatistics(this.f_baseGameStatistics, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), DemoCanvas__sget_BOT_GAME_STATS()), jm_toString_0__h__cBaseGameStatistics(this.f_baseGameStatistics)), jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cBaseGameStatistics(this.f_baseGameStatistics);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_LOAD_ONDEMAND__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            jm_start_0__h__cProgressCanvas(l_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Demo End"), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvas__u_stopGameDemo_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_end_0__p_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_setGameState_1__pO_rV*(l_gameState: Object), EXTENSIBLE;
BEGIN
END m_setGameState_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getGameState_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_PLAYING_GAME_STATE__cGameStateFactory(this.f_gameStateFactory);
    RETURN NIL;
END m_getGameState_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_getGameCanvasRunnableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameCanvas;
    RETURN NIL;
END m_getGameCanvasRunnableInterface_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_isDemoLoading_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_gameCanvas: Object;
BEGIN
        l_gameCanvas := this.f_gameCanvas;
        IF (l_gameCanvas = NullGameCanvas__s_getInstance_0__h()) THEN
            RETURN TRUE;
        ELSIF jm_isInitialized_0__h__cAllBinaryGameCanvas(l_gameCanvas) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isDemoLoading_0__p_rZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_getState_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_state;
    RETURN 0;
END m_getState_0__p_rI;
PROCEDURE (VAR this: DemoCanvasDesc) m_setState_1__pI_rV*(l_state: INTEGER), EXTENSIBLE;
BEGIN
        this.f_state := l_state;
END m_setState_1__pI_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_isHighScoreSubmitted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Wow the AI got a high score!"), this.jself, jr_str("isHighScoreSubmitted"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isHighScoreSubmitted_0__p_rZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_getRealHighScoresPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_realHighScoresPaintable;
    RETURN NIL;
END m_getRealHighScoresPaintable_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_setSpecialAnimationInterface_1__pO_rV*(l_specialAnimationInterface: Object), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cSpecialAnimation(l_specialAnimationInterface, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_specialAnimationInterface := l_specialAnimationInterface;
END m_setSpecialAnimationInterface_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getSpecialAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_specialAnimationInterface;
    RETURN NIL;
END m_getSpecialAnimationInterface_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_setPaintableInterface_1__pO_rV*(l_paintableInterface: Object), EXTENSIBLE;
BEGIN
        this.f_paintableInterface := l_paintableInterface;
END m_setPaintableInterface_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getPaintableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_paintableInterface;
    RETURN NIL;
END m_getPaintableInterface_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_setDefaultPaintableInterface_1__pO_rV*(l_defaultPaintableInterface: Object), EXTENSIBLE;
BEGIN
        this.f_defaultPaintableInterface := l_defaultPaintableInterface;
END m_setDefaultPaintableInterface_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getDefaultPaintableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_defaultPaintableInterface;
    RETURN NIL;
END m_getDefaultPaintableInterface_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_getHighScoresFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_highScoresFactoryInterface;
    RETURN NIL;
END m_getHighScoresFactoryInterface_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_setMenuInputProcessor_1__pO_rV*(l_menuInputProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_menuInputProcessor := l_menuInputProcessor;
END m_setMenuInputProcessor_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getMenuInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_menuInputProcessor;
    RETURN NIL;
END m_getMenuInputProcessor_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_getMenuForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_menuForm;
    RETURN NIL;
END m_getMenuForm_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_setMenuForm_1__pO_rV*(l_menuForm: Object), EXTENSIBLE;
BEGIN
        this.f_menuForm := l_menuForm;
END m_setMenuForm_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_initialized;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_getOverlayPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_overlayPaintable;
    RETURN NIL;
END m_getOverlayPaintable_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_setBasicGameDemoPaintable_1__pO_rV*(l_basicGameDemoPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_basicGameDemoPaintable := l_basicGameDemoPaintable;
END m_setBasicGameDemoPaintable_1__pO_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getBasicGameDemoPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicGameDemoPaintable;
    RETURN NIL;
END m_getBasicGameDemoPaintable_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_setTempWait_1__pI_rV*(l_tempWait: INTEGER), EXTENSIBLE;
BEGIN
        this.f_tempWait := l_tempWait;
END m_setTempWait_1__pI_rV;
PROCEDURE (VAR this: DemoCanvasDesc) m_getTempWait_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_tempWait;
    RETURN 0;
END m_getTempWait_0__p_rI;
PROCEDURE (VAR this: DemoCanvasDesc) m_isSingleThread_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (jm_isAnyThreed_0__h__cOpenGLFeatureUtil(OpenGLFeatureUtil__s_getInstance_0__h()) OR SWTUtil__sget_isSWT());
    RETURN FALSE;
END m_isSingleThread_0__p_rZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_isRunningInAnotherThread_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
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
            RETURN DemoCanvas__u_isRunning_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isRunningInAnotherThread_0__p_rZ;
PROCEDURE (VAR this: DemoCanvasDesc) m_getGameInitializationInterfaceFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameInitializationInterfaceFactoryInterface;
    RETURN NIL;
END m_getGameInitializationInterfaceFactoryInterface_0__p_rO;
PROCEDURE (VAR this: DemoCanvasDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN DemoCanvas__sget_TYPE();
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: DemoCanvasDesc) m_getTitle_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN DemoCanvas__super_getTitle_0__h(this.jself);
    RETURN NIL;
END m_getTitle_0__p_rT;
PROCEDURE (VAR this: DemoCanvasDesc) m_isPaused_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN DemoCanvas__super_isPaused_0__h(this.jself);
    RETURN FALSE;
END m_isPaused_0__p_rZ;

