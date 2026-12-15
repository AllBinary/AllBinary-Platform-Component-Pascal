(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass StartCanvas extends RunnableCanvas implements GameCanvasRunnableInterface MenuListener DisplayChangeEventListener*)
TYPE
  StartCanvas* = POINTER TO StartCanvasDesc;
  StartCanvasDesc* = EXTENSIBLE RECORD (RunnableCanvasDesc)
    f_basicColorFactory*: Object;
    f_features*: Object;
    f_openGLFeatureFactory*: Object;
    f_myCommandsFactory*: Object;
    f_gameAdStateFactory*: Object;
    f_gameStateFactory*: Object;
    f_gameInputStrings*: Object;
    f_formUtil*: Object;
    f_basicGameDemoPaintable*: Object;
    f_specialAnimationInterface*: Object;
    f_paintedSpecialAnimationInterface*: Object;
    f_fullScreenUtil*: Object;
    f_highScoresHelper*: Object;
    f_realHighScoresPaintable*: Object;
    f_highScoresPaintable*: Object;
    f_state*: INTEGER;
    f_timeDelayHelper*: Object;
    f_highScoresFactoryInterface*: Object;
    f_menuInputProcessor*: Object;
    f_menuForm*: Object;
    f_gameInitializationInterfaceFactoryInterface*: Object;
    f_initialized*: BOOLEAN;
    f_defaultPaintableInterface*: Object;
    f_paintableInterface*: Object;
    f_overlayPaintable*: Object;
    f_tempWait*: INTEGER;
    f_inputToGameKeyMapping*: Object;
    f_gameRunnable*: Object;
    f_progressPaintable*: Object;
    f_isSingleKeyRepeatableProcessing*: BOOLEAN;
    f_NONE*: Object;
    f_gameKeyEventFactory*: Object;
    f_SET_STATE*: Object;
    f_baseGameStatistics*: Object;
  END;
VAR
  StartCanvas__sinit: BOOLEAN;
  StartCanvas__sv_id*: INTEGER;
  StartCanvas__sv_BOT_GAME_STATS*: Object;
PROCEDURE StartCanvas__sget_id*(): INTEGER; BEGIN StartCanvas__clinit(); RETURN StartCanvas__sv_id END StartCanvas__sget_id;
PROCEDURE StartCanvas__sset_id*(v: INTEGER): INTEGER; BEGIN StartCanvas__clinit(); StartCanvas__sv_id := v; RETURN v END StartCanvas__sset_id;
PROCEDURE StartCanvas__sget_BOT_GAME_STATS*(): Object; BEGIN StartCanvas__clinit(); RETURN StartCanvas__sv_BOT_GAME_STATS END StartCanvas__sget_BOT_GAME_STATS;
PROCEDURE StartCanvas__sset_BOT_GAME_STATS*(v: Object): Object; BEGIN StartCanvas__clinit(); StartCanvas__sv_BOT_GAME_STATS := v; RETURN v END StartCanvas__sset_BOT_GAME_STATS;
PROCEDURE StartCanvas__clinit*();
BEGIN
    IF StartCanvas__sinit THEN RETURN END;
    StartCanvas__sinit := TRUE;
    RunnableCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StartCanvas__sv_id := 0;
    StartCanvas__sv_BOT_GAME_STATS := jr_str("Bot Game Statistics: ");
    IF jr_exc # NIL THEN RETURN END;
END StartCanvas__clinit;
PROCEDURE StartCanvas__initFields*(this: StartCanvas);
BEGIN
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_features := Features__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myCommandsFactory := MyCommandsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameAdStateFactory := GameAdStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameStateFactory := GameStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameInputStrings := GameInputStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_formUtil := FormUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicGameDemoPaintable := StatePaintableFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_specialAnimationInterface := SpecialAnimation__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintedSpecialAnimationInterface := SpecialAnimation__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_fullScreenUtil := FullScreenUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoresHelper := HighScoresHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_realHighScoresPaintable := HighScoresPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoresPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_state := 0;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(6000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_menuInputProcessor := NoMenuInputProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_menuForm := ScrollSelectionForm__s_getNullScrollSelectionForm_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_defaultPaintableInterface := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintableInterface := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tempWait := jgetf_WAIT__cGameRunnable(NullWaitGameRunnable__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputToGameKeyMapping := jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameRunnable := NullWaitGameRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_progressPaintable := ProgressCanvasFactory__s_getLazyInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_isSingleKeyRepeatableProcessing := jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_SINGLE_KEY_REPEAT_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE := jgetf_NONE__cGameKeyFactory(GameKeyFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_STATE := jr_str("setState");
    IF jr_exc # NIL THEN RETURN END;
    this.f_baseGameStatistics := GameStatisticsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StartCanvas__initFields;
PROCEDURE StartCanvas__init_7__pOOOOOOZ*(this: StartCanvas; l_abeClientInformation: Object; l_commandListener: Object; l_highScoresFactoryInterface: Object; l_paintable: Object; l_overlayPaintable: Object; l_gameInitializationInterfaceFactoryInterface: Object; l_isContinue: BOOLEAN);
BEGIN
        RunnableCanvas__init_3__hOOZ(this, l_commandListener, jgetf_DEFAULT_CHILD_NAME_LIST__cCurrentDisplayableFactory(CurrentDisplayableFactory__s_getInstance_0__h()), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_setWait_1__hI(this, jgetf_WAIT__cGameRunnable(NullWaitGameRunnable__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameInitializationInterfaceFactoryInterface := l_gameInitializationInterfaceFactoryInterface;
        jm_initDemo_3__hOOO__cGameInitializationUtil(GameInitializationUtil__s_getInstance_0__h(), l_abeClientInformation, this, l_gameInitializationInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hZ__cResizableListenerHandler(ResizableListenerHandler__s_getInstance_0__h(), FALSE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_overlayPaintable := l_overlayPaintable;
        this.f_highScoresFactoryInterface := l_highScoresFactoryInterface;
        StartCanvas__u_setDefaultPaintableInterface_1__hO(this, l_paintable);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_setPaintableInterface_1__hO(this, StartCanvas__u_getDefaultPaintableInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        IF l_isContinue THEN
            StartCanvas__u_addCommand_1__hO(this, jgetf_CONTINUE_COMMAND__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jm_isChangedFeature_1__hO__cChangedGameFeatureListener(ChangedGameFeatureListener__s_getInstance_0__h(), jgetf_SOUND__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            StartCanvas__u_mediaInit_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END StartCanvas__init_7__pOOOOOOZ;
PROCEDURE StartCanvas__new_7__pOOOOOOZ*(l_abeClientInformation: Object; l_commandListener: Object; l_highScoresFactoryInterface: Object; l_paintable: Object; l_overlayPaintable: Object; l_gameInitializationInterfaceFactoryInterface: Object; l_isContinue: BOOLEAN): Object;
  VAR this: StartCanvas;
BEGIN
    StartCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StartCanvas__init_7__pOOOOOOZ(this, l_abeClientInformation, l_commandListener, l_highScoresFactoryInterface, l_paintable, l_overlayPaintable, l_gameInitializationInterfaceFactoryInterface, l_isContinue);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StartCanvas__new_7__pOOOOOOZ;
PROCEDURE (VAR this: StartCanvasDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_onDisplayChangeEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
  VAR
    l_scrollSelectionForm: Object;
    l_formType: Object;
    l_rectangle: Object;
    l_e: Object;
    jres_N100654: Object;
    jexc_N100654: Object;
    jtbrk_N100654: BOOLEAN;
    jtcont_N100654: BOOLEAN;
  PROCEDURE jtry_N100654();
  BEGIN
            l_scrollSelectionForm := StartCanvas__u_getMenuForm_0__h(this.jself);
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
  END jtry_N100654;
BEGIN
        jtbrk_N100654 := FALSE; jtcont_N100654 := FALSE; jres_N100654 := NIL;
        jtry_N100654(); jres_N100654 := jr_takeExc();
        IF jres_N100654 # NIL THEN
            jexc_N100654 := jr_excObj(jres_N100654);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N100654) THEN
                l_e := jexc_N100654;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_DISPLAY_CHANGE_EVENT__cCanvasStrings(this.f_canvasStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N100654);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onDisplayChangeEvent_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getCustomCommands_0__p_rAO*(): JObjArray, EXTENSIBLE;
  VAR
    l_gameCommandsFactory: Object;
    l_commandList: Object;
    l_inApplicationPurchaseFactory: Object;
    l_list: Object;
    l_isOverScan: BOOLEAN;
    l_e: Object;
    l_commandArray: JObjArray;
    jres_N101535: Object;
    jexc_N101535: Object;
    jtbrk_N101535: BOOLEAN;
    jtcont_N101535: BOOLEAN;
  PROCEDURE jtry_N101535();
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
  END jtry_N101535;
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
            jtbrk_N101535 := FALSE; jtcont_N101535 := FALSE; jres_N101535 := NIL;
            jtry_N101535(); jres_N101535 := jr_takeExc();
            IF jres_N101535 # NIL THEN
                jexc_N101535 := jr_excObj(jres_N101535);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N101535) THEN
                    l_e := jexc_N101535;
                ELSE
                    jr_throw(jres_N101535);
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
PROCEDURE (VAR this: StartCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
  VAR
    l_commandArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        StartCanvas__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_commandArray := StartCanvas__u_getCustomCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_commandArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            StartCanvas__u_addCommand_1__hO(this.jself, jcast_Command(l_commandArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CustomGameMenuUtil__s_add_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_initPostPaint_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initPostPaint_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_mediaInit_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryMediaManager__s_init_1__hO(EarlySoundsFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_mediaInit_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_itemStateChanged_1__pO_rV*(l_item: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_itemStateChanged_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_initMenu_0__p_rV*(), EXTENSIBLE;
BEGIN
        StartCanvas__u_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initMenu_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_addListenerInterface_1__hO__cBasicMotionGesturesHandler(BasicMotionGesturesHandler__s_getInstance_0__h(), StartCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), StartCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeListener_1__hO__cBasicMotionGesturesHandler(BasicMotionGesturesHandler__s_getInstance_0__h(), StartCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), StartCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN StartCanvas__sget_id();
    RETURN 0;
END m_getSourceId_0__p_rI;
PROCEDURE (VAR this: StartCanvasDesc) m_keyPressed_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        StartCanvas__u_keyPressedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pI_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_keyReleased_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        StartCanvas__u_keyReleasedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleased_1__pI_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_keyRepeated_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        StartCanvas__u_keyRepeatedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyRepeated_1__pI_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        StartCanvas__u_addGameKeyEvent_2__hIZ(this.jself, l_keyCode, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_keyReleasedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        StartCanvas__u_removeGameKeyEvent_2__hIZ(this.jself, l_keyCode, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleasedByDevice_2__pII_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_keyRepeatedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        IF this.f_isSingleKeyRepeatableProcessing THEN
            StartCanvas__u_addGameKeyEvent_2__hIZ(this.jself, l_keyCode, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_keyRepeatedByDevice_2__pII_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_addGameKeyEvent_2__pIZ_rV*(l_keyCode: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
  VAR
    l_gameKey: Object;
    l_gameKeyEvent: Object;
    l_e: Object;
    jres_N103847: Object;
    jexc_N103847: Object;
    jtbrk_N103847: BOOLEAN;
    jtcont_N103847: BOOLEAN;
  PROCEDURE jtry_N103847();
  BEGIN
            l_gameKey := jm_getInstanceForCanvas_2__hOI__cInputToGameKeyMapping(this.f_inputToGameKeyMapping, this.jself, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gameKey # this.f_NONE) THEN
                l_gameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.jself, l_gameKey);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cDownGameKeyEventHandler(DownGameKeyEventHandler__s_getInstance_0__h(), l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NO_KEY__cGameInputStrings(this.f_gameInputStrings)), l_keyCode)), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N103847;
BEGIN
        jtbrk_N103847 := FALSE; jtcont_N103847 := FALSE; jres_N103847 := NIL;
        jtry_N103847(); jres_N103847 := jr_takeExc();
        IF jres_N103847 # NIL THEN
            jexc_N103847 := jr_excObj(jres_N103847);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N103847) THEN
                l_e := jexc_N103847;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Key Event Error"), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N103847);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addGameKeyEvent_2__pIZ_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_removeGameKeyEvent_2__pIZ_rV*(l_keyCode: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
  VAR
    l_gameKey: Object;
    l_gameKeyEvent: Object;
    l_e: Object;
    jres_N104333: Object;
    jexc_N104333: Object;
    jtbrk_N104333: BOOLEAN;
    jtcont_N104333: BOOLEAN;
  PROCEDURE jtry_N104333();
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
  END jtry_N104333;
BEGIN
        jtbrk_N104333 := FALSE; jtcont_N104333 := FALSE; jres_N104333 := NIL;
        jtry_N104333(); jres_N104333 := jr_takeExc();
        IF jres_N104333 # NIL THEN
            jexc_N104333 := jr_excObj(jres_N104333);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N104333) THEN
                l_e := jexc_N104333;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Key Event Error"), this.jself, jgetf_REMOVE_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N104333);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_removeGameKeyEvent_2__pIZ_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
        StartCanvas__u_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_setPaused_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_pause_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_unPause_0__p_rV*(), EXTENSIBLE;
BEGIN
        StartCanvas__u_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_setPaused_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_unPause_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_isPausable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_getUsedRunnable_0__h__cCurrentDisplayableFactory(CurrentDisplayableFactory__s_getInstance_0__h()) = NullWaitGameRunnable__s_getInstance_0__h()) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPausable_0__p_rZ;
PROCEDURE (VAR this: StartCanvasDesc) m_isGameOver_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)), jr_str(" since not a game"))), this.jself, jr_str("isGameOver"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isGameOver_0__p_rZ;
PROCEDURE (VAR this: StartCanvasDesc) m_setLoadStateHashtable_1__pO_rV*(l_hashtable: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Trying to continue a demo lol - only continue a game canvas not the demo"), this.jself, jr_str("setLoadStateHashtable"));
        IF jr_exc # NIL THEN RETURN END;
END m_setLoadStateHashtable_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getLoadStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Trying to continue a demo lol - only continue a game canvas not the demo"), this.jself, jr_str("getLoadStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_TABLE__cStdUtil(this.f_stdUtil);
    RETURN NIL;
END m_getLoadStateHashtable_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_getCurrentStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Trying to save the AI lol"), this.jself, jr_str("getCurrentStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_TABLE__cStdUtil(this.f_stdUtil);
    RETURN NIL;
END m_getCurrentStateHashtable_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_setHighScoreSubmitted_1__pZ_rV*(l_isNotUsed: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setHighScoreSubmitted_1__pZ_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintableInterface(this.f_paintableInterface, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cAnimation(this.f_paintedSpecialAnimationInterface, l_graphics, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_highScoresPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cStatePaintable(StartCanvas__u_getBasicGameDemoPaintable_0__h(this.jself), l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cInitUpdatePaintable(this.f_overlayPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintableInterface(this.f_progressPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintThreed_1__hO__cPaintableInterface(this.f_paintableInterface, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_paintedSpecialAnimationInterface, l_graphics, 0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_processGameOver_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Not Implemented since not a game"), this.jself, jr_str("setGameOver"));
        IF jr_exc # NIL THEN RETURN END;
END m_processGameOver_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_demoStateChange_0__p_rV*(), EXTENSIBLE;
  VAR
    l_newState: INTEGER;
    l_highScores: Object;
BEGIN
        l_newState := (this.f_state + 1);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_newState > 2) THEN
            l_newState := 0;
        ELSIF (l_newState = 2) THEN
            IF (~jm_isAnyHighScores_0__h__cHighScoresHelper(this.f_highScoresHelper)) THEN
                l_newState := 0;
            ELSE
                l_highScores := jm_getNextHighScores_0__h__cHighScoresHelper(this.f_highScoresHelper);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_highScores = NullHighScoresSingletonFactory__s_getInstance_0__h()) THEN
                    l_newState := 0;
                ELSE
                    jm_setHighScores_1__hO__cHighScoresPaintable(StartCanvas__u_getRealHighScoresPaintable_0__h(this.jself), l_highScores);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_setState_1__hI(this.jself, l_newState);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_updateDemoState_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_demoStateChange_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_updateDemoState_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cInteger(jm_createInstance_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), this.f_state)), this.jself, this.f_SET_STATE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setState_1__hI__cStatePaintable(StartCanvas__u_getBasicGameDemoPaintable_0__h(this.jself), this.f_state);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_state = 0) THEN
            this.f_highScoresPaintable := NullPaintable__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_paintedSpecialAnimationInterface := StartCanvas__u_getSpecialAnimationInterface_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_reset_0__h__cSpecialAnimation(StartCanvas__u_getSpecialAnimationInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_state = 1) THEN
            this.f_paintedSpecialAnimationInterface := SpecialAnimation__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_state = 2) THEN
            this.f_highScoresPaintable := StartCanvas__u_getRealHighScoresPaintable_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_processPageAdState_0__h__cGameAdState(l_gameAdState);
        IF jr_exc # NIL THEN RETURN END;
END m_updateDemoState_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getNextRandom_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getNextRandom_0__p_rI;
PROCEDURE (VAR this: StartCanvasDesc) m_createGameLayerManager_1__pI_rO*(l_randomValue: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createGameLayerManager_1__pI_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_createRunnable_1__pI_rO*(l_randomLevel: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createRunnable_1__pI_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_createCanvas_0__p_rV*(), EXTENSIBLE;
  VAR
    l_randomLevel: INTEGER;
BEGIN
        this.f_highScoresPaintable := NullPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_randomLevel := StartCanvas__u_getNextRandom_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_createCanvas_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_start_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_preDemoProcess_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_update_0__h__cInitUpdatePaintable(this.f_overlayPaintable);
        IF jr_exc # NIL THEN RETURN END;
END m_preDemoProcess_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_indexedAnimationBehavior: Object;
    l_demoGameMidlet: Object;
BEGIN
        jm_processInputList_0__h__cBasicMenuInputProcessor(StartCanvas__u_getMenuInputProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_preDemoProcess_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_state = 0) THEN
            l_indexedAnimationBehavior := jcast_IndexedAnimationBehavior(jm_getAnimationBehavior_0__h__cSpecialAnimation(StartCanvas__u_getSpecialAnimationInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            IF (jgetf_loopIndex__cIndexedAnimationBehavior(l_indexedAnimationBehavior) < 1) THEN
                jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_demoGameMidlet := jcast_DemoGameMidlet(StartCanvas__u_getCustomCommandListener_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_startDemoGame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_startDemoGame_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_processGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_run_0__h__cGameRunnable(this.f_gameRunnable);
        IF jr_exc # NIL THEN RETURN END;
        jm_nextFrame_0__h__cSpecialAnimation(this.f_specialAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_processGame_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
    l_e: Object;
    jres_N108066: Object;
    jexc_N108066: Object;
    jtbrk_N108066: BOOLEAN;
    jtcont_N108066: BOOLEAN;
  PROCEDURE jtry_N108066();
  BEGIN
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Demo Thread"));
            IF jr_exc # NIL THEN RETURN END;
            StartCanvas__u_setCurrentThread_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            StartCanvas__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_LOAD_ONDEMAND__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
                jm_end_0__h__cProgressCanvas(l_progressCanvas);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Demo Thread Running"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_initOnRun_2__hOO__cFullScreenUtil(this.f_fullScreenUtil, this.jself, StartCanvas__u_getCustomCommandListener_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            StartCanvas__u_initMenu_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            StartCanvas__u_initPostPaint_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            StartCanvas__u_updateDemoState_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isDefault_1__hO__cFeatures(this.f_features, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) THEN
                jm_onResume_0__h__cOpenGLThreadUtil(OpenGLThreadUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isDefault_1__hO__cFeatures(this.f_features, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) OR J2MEUtil__s_isHTML_0__h()) THEN
            ELSE
                WHILE StartCanvas__u_isRunning_0__h(this.jself) DO
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_loopTimeHelper);
                    IF jr_exc # NIL THEN RETURN END;
                    StartCanvas__u_processGame_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    StartCanvas__u_processLoopSleep_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                StartCanvas__u_end_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N108066;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N108066 := FALSE; jtcont_N108066 := FALSE; jres_N108066 := NIL;
        jtry_N108066(); jres_N108066 := jr_takeExc();
        IF jres_N108066 # NIL THEN
            jexc_N108066 := jr_excObj(jres_N108066);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N108066) THEN
                l_e := jexc_N108066;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N108066);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
  VAR
    l_currentDisplayableFactory: Object;
    l_e: Object;
    jres_N108892: Object;
    jexc_N108892: Object;
    jtbrk_N108892: BOOLEAN;
    jtcont_N108892: BOOLEAN;
  PROCEDURE jtry_N108892();
  BEGIN
            IF (((jm_isDefault_1__hO__cFeatures(this.f_features, jgetf_OPENGL__cOpenGLFeatureFactory(this.f_openGLFeatureFactory)) OR J2MEUtil__s_isHTML_0__h())) & (~l_running)) THEN
                l_currentDisplayableFactory := CurrentDisplayableFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_clearRunnable_0__h__cCurrentDisplayableFactory(l_currentDisplayableFactory);
                IF jr_exc # NIL THEN RETURN END;
                StartCanvas__u_end_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N108892;
BEGIN
        StartCanvas__super_setRunning_1__hZ(this.jself, l_running);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N108892 := FALSE; jtcont_N108892 := FALSE; jres_N108892 := NIL;
        jtry_N108892(); jres_N108892 := jr_takeExc();
        IF jres_N108892 # NIL THEN
            jexc_N108892 := jr_excObj(jres_N108892);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N108892) THEN
                l_e := jexc_N108892;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_SET_RUNNING, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N108892);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_end_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
BEGIN
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBaseGameStatistics(this.f_baseGameStatistics, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), StartCanvas__sget_BOT_GAME_STATS()), jm_toString_0__h__cBaseGameStatistics(this.f_baseGameStatistics)), jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cBaseGameStatistics(this.f_baseGameStatistics);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_LOAD_ONDEMAND__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            jm_start_0__h__cProgressCanvas(l_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Demo End"), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        StartCanvas__u_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_end_0__p_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_setGameState_1__pO_rV*(l_gameState: Object), EXTENSIBLE;
BEGIN
END m_setGameState_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getGameState_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_PLAYING_GAME_STATE__cGameStateFactory(this.f_gameStateFactory);
    RETURN NIL;
END m_getGameState_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_getState_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_state;
    RETURN 0;
END m_getState_0__p_rI;
PROCEDURE (VAR this: StartCanvasDesc) m_setState_1__pI_rV*(l_state: INTEGER), EXTENSIBLE;
BEGIN
        this.f_state := l_state;
END m_setState_1__pI_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_isHighScoreSubmitted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Wow the AI got a high score!"), this.jself, jr_str("isHighScoreSubmitted"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isHighScoreSubmitted_0__p_rZ;
PROCEDURE (VAR this: StartCanvasDesc) m_getRealHighScoresPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_realHighScoresPaintable;
    RETURN NIL;
END m_getRealHighScoresPaintable_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_setSpecialAnimationInterface_1__pO_rV*(l_specialAnimationInterface: Object), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cSpecialAnimation(l_specialAnimationInterface, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_specialAnimationInterface := l_specialAnimationInterface;
END m_setSpecialAnimationInterface_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getSpecialAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_specialAnimationInterface;
    RETURN NIL;
END m_getSpecialAnimationInterface_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_setPaintableInterface_1__pO_rV*(l_paintableInterface: Object), EXTENSIBLE;
BEGIN
        this.f_paintableInterface := l_paintableInterface;
END m_setPaintableInterface_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getPaintableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_paintableInterface;
    RETURN NIL;
END m_getPaintableInterface_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_setDefaultPaintableInterface_1__pO_rV*(l_defaultPaintableInterface: Object), EXTENSIBLE;
BEGIN
        this.f_defaultPaintableInterface := l_defaultPaintableInterface;
END m_setDefaultPaintableInterface_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getDefaultPaintableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_defaultPaintableInterface;
    RETURN NIL;
END m_getDefaultPaintableInterface_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_getHighScoresFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_highScoresFactoryInterface;
    RETURN NIL;
END m_getHighScoresFactoryInterface_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_setMenuInputProcessor_1__pO_rV*(l_menuInputProcessor: Object), EXTENSIBLE;
BEGIN
        this.f_menuInputProcessor := l_menuInputProcessor;
END m_setMenuInputProcessor_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getMenuInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_menuInputProcessor;
    RETURN NIL;
END m_getMenuInputProcessor_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_getMenuForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_menuForm;
    RETURN NIL;
END m_getMenuForm_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_setMenuForm_1__pO_rV*(l_menuForm: Object), EXTENSIBLE;
BEGIN
        this.f_menuForm := l_menuForm;
END m_setMenuForm_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_initialized;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;
PROCEDURE (VAR this: StartCanvasDesc) m_getOverlayPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_overlayPaintable;
    RETURN NIL;
END m_getOverlayPaintable_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_setBasicGameDemoPaintable_1__pO_rV*(l_basicGameDemoPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_basicGameDemoPaintable := l_basicGameDemoPaintable;
END m_setBasicGameDemoPaintable_1__pO_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getBasicGameDemoPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicGameDemoPaintable;
    RETURN NIL;
END m_getBasicGameDemoPaintable_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_setTempWait_1__pI_rV*(l_tempWait: INTEGER), EXTENSIBLE;
BEGIN
        this.f_tempWait := l_tempWait;
END m_setTempWait_1__pI_rV;
PROCEDURE (VAR this: StartCanvasDesc) m_getTempWait_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_tempWait;
    RETURN 0;
END m_getTempWait_0__p_rI;
PROCEDURE (VAR this: StartCanvasDesc) m_isSingleThread_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (jm_isAnyThreed_0__h__cOpenGLFeatureUtil(OpenGLFeatureUtil__s_getInstance_0__h()) OR SWTUtil__sget_isSWT());
    RETURN FALSE;
END m_isSingleThread_0__p_rZ;
PROCEDURE (VAR this: StartCanvasDesc) m_isRunningInAnotherThread_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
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
            RETURN StartCanvas__u_isRunning_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isRunningInAnotherThread_0__p_rZ;
PROCEDURE (VAR this: StartCanvasDesc) m_getGameInitializationInterfaceFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameInitializationInterfaceFactoryInterface;
    RETURN NIL;
END m_getGameInitializationInterfaceFactoryInterface_0__p_rO;
PROCEDURE (VAR this: StartCanvasDesc) m_getTitle_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN StartCanvas__super_getTitle_0__h(this.jself);
    RETURN NIL;
END m_getTitle_0__p_rT;
PROCEDURE (VAR this: StartCanvasDesc) m_isPaused_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN StartCanvas__super_isPaused_0__h(this.jself);
    RETURN FALSE;
END m_isPaused_0__p_rZ;
PROCEDURE (VAR this: StartCanvasDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN StartCanvas__super_getType_0__h(this.jself);
    RETURN 0;
END m_getType_0__p_rI;

