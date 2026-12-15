(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass GameMidlet extends ProgressMidlet implements CommandListener*)
TYPE
  GameMidlet* = POINTER TO GameMidletDesc;
  GameMidletDesc* = EXTENSIBLE RECORD (ProgressMidletDesc)
    f_enumerationUtil*: Object;
    f_basicColorFactory*: Object;
    f_features*: Object;
    f_midletStrings*: Object;
    f_myCommandsFactory*: Object;
    f_gameStrings*: Object;
    f_gameAdStateFactory*: Object;
    f_gameStateFactory*: Object;
    f_tsUtil*: Object;
    f_DISPLAYABLE*: Object;
    f_COMMAND_NAME*: Object;
    f_NO_COMMAND*: Object;
    f_NO_DISPLAYABLE*: Object;
    f_COMMAND_ACTION*: Object;
    f_PAUSE_APP_BACKGROUND*: Object;
    f_UN_PAUSE_APP_BACKGROUND*: Object;
    f_aboutCommandProcessor*: Object;
    f_webCommandProcessor*: Object;
    f_gameMidletStateFactory*: Object;
    f_gameStartTimeHelper*: Object;
    f_fullScreenUtil*: Object;
    f_debugInterface*: Object;
    f_allbinaryGameCanvasRunnableInterface*: Object;
    f_thread*: Object;
    f_loadGameForm*: Object;
    f_isFullScreen*: BOOLEAN;
    f_resized*: BOOLEAN;
    f_startedBefore*: BOOLEAN;
  END;
VAR
  GameMidlet__sinit: BOOLEAN;
PROCEDURE GameMidlet__clinit*();
BEGIN
    IF GameMidlet__sinit THEN RETURN END;
    GameMidlet__sinit := TRUE;
    ProgressMidlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameMidlet__clinit;
PROCEDURE GameMidlet__initFields*(this: GameMidlet);
BEGIN
    this.f_enumerationUtil := EnumerationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_features := Features__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_midletStrings := MidletStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myCommandsFactory := MyCommandsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameStrings := GameStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameAdStateFactory := GameAdStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameStateFactory := GameStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_DISPLAYABLE := jr_str(" Displayable: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMAND_NAME := jr_str("command Name/Label: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_COMMAND := jr_str("No Command");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_DISPLAYABLE := jr_str("No Displayable");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMAND_ACTION := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("GameMidlet::")), jgetf_COMMAND_ACTION__cMidletStrings(this.f_midletStrings)));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PAUSE_APP_BACKGROUND := jr_str("pauseAppBackground");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UN_PAUSE_APP_BACKGROUND := jr_str("unPauseAppBackground");
    IF jr_exc # NIL THEN RETURN END;
    this.f_aboutCommandProcessor := AboutCommandProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_webCommandProcessor := WebCommandProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameMidletStateFactory := GameMidletStateFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameStartTimeHelper := TimeDelayHelper__new_1__hI(240);
    IF jr_exc # NIL THEN RETURN END;
    this.f_fullScreenUtil := FullScreenUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_allbinaryGameCanvasRunnableInterface := NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_thread := NullThread__sget_NULL_THREAD();
    IF jr_exc # NIL THEN RETURN END;
    this.f_startedBefore := FALSE;
END GameMidlet__initFields;
PROCEDURE GameMidlet__init_1__pO*(this: GameMidlet; l_clientInformationFactory: Object);
  VAR
    l_progressCanvas: Object;
BEGIN
        ProgressMidlet__init_1__hO(this, l_clientInformationFactory);
        IF jr_exc # NIL THEN RETURN END;
        GameMidlet__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_initWithRange_2__hII__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 657, 6);
        IF jr_exc # NIL THEN RETURN END;
        this.f_loadGameForm := CommandForm__s_getNullCommandForm_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_init_1__hO__cProgressCanvas(l_progressCanvas, this);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cGameFeatureEventHandler(GameFeatureEventHandler__s_getInstance_0__h(), ChangedGameFeatureListener__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cGamePersistanceSingleton(GamePersistanceSingleton__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_debugInterface := DebugFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GameMidlet__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GameMidlet__init_1__pO;
PROCEDURE GameMidlet__new_1__pO*(l_clientInformationFactory: Object): Object;
  VAR this: GameMidlet;
BEGIN
    GameMidlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameMidlet__init_1__pO(this, l_clientInformationFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameMidlet__new_1__pO;
PROCEDURE (VAR this: GameMidletDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_setDemo_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_setDemo_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_createGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_createGame_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_mediaShutdown_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_mediaShutdown_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_stopAll_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_stopAll_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_pauseApp_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
BEGIN
        GameMidlet__u_pauseAppBackground_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_stopAll_0__h__cAdvertisements(jm_getAdvertisements_0__h__cGameAdState(l_gameAdState));
        IF jr_exc # NIL THEN RETURN END;
END m_pauseApp_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_pauseAppBackground_1__pZ_rV*(l_background: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, this.f_PAUSE_APP_BACKGROUND);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_allbinaryGameCanvasRunnableInterface # NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE()) THEN
            jm_pause_0__h__cGameCanvasRunnableInterface(this.f_allbinaryGameCanvasRunnableInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("<<<<<< Null"), this.jself, this.f_PAUSE_APP_BACKGROUND);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_shutdown_0__h__cAllBinarySensorManager(AllBinarySensorManager__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_pauseAppBackground_1__pZ_rV;
PROCEDURE (VAR this: GameMidletDesc) m_unPauseApp_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
BEGIN
        GameMidlet__u_unPauseAppBackground_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_startAll_0__h__cAdvertisements(jm_getAdvertisements_0__h__cGameAdState(l_gameAdState));
        IF jr_exc # NIL THEN RETURN END;
END m_unPauseApp_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_unPauseAppBackground_1__pZ_rV*(l_background: BOOLEAN), EXTENSIBLE;
  VAR
    l_gameCanvasRunnableInterface: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, this.f_UN_PAUSE_APP_BACKGROUND);
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cAllBinarySensorManager(AllBinarySensorManager__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_gameCanvasRunnableInterface := this.f_allbinaryGameCanvasRunnableInterface;
        IF (l_gameCanvasRunnableInterface # NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE()) THEN
            jm_unPause_0__h__cGameCanvasRunnableInterface(l_gameCanvasRunnableInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("<<<<<< Null"), this.jself, this.f_UN_PAUSE_APP_BACKGROUND);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_unPauseAppBackground_1__pZ_rV;
PROCEDURE (VAR this: GameMidletDesc) m_destroyAppInRunnable_2__pZZ_rV*(l_unconditional: BOOLEAN; l_isProgress: BOOLEAN), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
BEGIN
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF l_isProgress THEN
            jm_start_0__h__cProgressCanvas(l_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
            GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_SET_DISPLAYABLE__cMyCommandsFactory(this.f_myCommandsFactory), l_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
        END;
        GameMidlet__u_destroyApp_1__hZ(this.jself, l_unconditional);
        IF jr_exc # NIL THEN RETURN END;
        IF l_isProgress THEN
            jm_end_0__h__cProgressCanvas(l_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_destroyAppInRunnable_2__pZZ_rV;
PROCEDURE (VAR this: GameMidletDesc) m_destroyApp_1__pZ_rV*(l_unconditional: BOOLEAN), EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_gameAdState: Object;
    l_e: Object;
    jres_N104747: Object;
    jexc_N104747: Object;
    jtbrk_N104747: BOOLEAN;
    jtcont_N104747: BOOLEAN;
  PROCEDURE jtry_N104747();
  BEGIN
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cAndroidGameStatistics(GameStatisticsFactory__s_getInstance_0__h()), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
            IF jr_exc # NIL THEN RETURN END;
            jm_stopAll_0__h__cAdvertisements(jm_getAdvertisements_0__h__cGameAdState(l_gameAdState));
            IF jr_exc # NIL THEN RETURN END;
            IF (~GameMidlet__u_isDestroyed_0__h(this.jself)) THEN
                GameMidlet__u_stopGameCanvasRunnableInterface_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_setGameCanvasRunnableInterface_1__hO(this.jself, NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE());
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_mediaShutdown_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Midlet Managment Error: Midlet Should Only Be Destroyed Once"), this.jself, l_METHOD_NAME);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            GameMidlet__super_destroyApp_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N104747;
BEGIN
        l_METHOD_NAME := jr_str("GameMidlet::destroyApp");
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N104747 := FALSE; jtcont_N104747 := FALSE; jres_N104747 := NIL;
        jtry_N104747(); jres_N104747 := jr_takeExc();
        IF jres_N104747 # NIL THEN
            jexc_N104747 := jr_excObj(jres_N104747);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N104747) THEN
                l_e := jexc_N104747;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, l_METHOD_NAME, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N104747);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, l_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
END m_destroyApp_1__pZ_rV;
PROCEDURE (VAR this: GameMidletDesc) m_startApp_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
    l_START_APP: Object;
    l_gameCanvasRunnableInterface_j1: Object;
    l_e: Object;
    jres_N105326: Object;
    jexc_N105326: Object;
    jtbrk_N105326: BOOLEAN;
    jtcont_N105326: BOOLEAN;
  PROCEDURE jtry_N105326();
  BEGIN
            l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(this.f_gameAdStateFactory);
            IF jr_exc # NIL THEN RETURN END;
            jm_startAll_0__h__cAdvertisements(jm_getAdvertisements_0__h__cGameAdState(l_gameAdState));
            IF jr_exc # NIL THEN RETURN END;
            l_START_APP := jr_str("startApp");
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, l_START_APP);
            IF jr_exc # NIL THEN RETURN END;
            l_gameCanvasRunnableInterface_j1 := this.f_allbinaryGameCanvasRunnableInterface;
            IF (l_gameCanvasRunnableInterface_j1 = NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE()) THEN
                jm_setCurrentGameState_1__hO__cGameMidletStateFactory(this.f_gameMidletStateFactory, jgetf_NO_GAME_STATE__cGameStateFactory(this.f_gameStateFactory));
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_setDemo_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("GameCanvasRunnableInterface is available"), this.jself, l_START_APP);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_gameCanvasRunnableInterface_j1 = GameMidlet__u_getCurrentDisplayable_0__h(this.jself)) THEN
                    GameMidlet__u_unPauseAppBackground_1__hZ(this.jself, FALSE);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("GameCanvasRunnableInterface is not current displayable"), this.jself, l_START_APP);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N105326;
BEGIN
        jtbrk_N105326 := FALSE; jtcont_N105326 := FALSE; jres_N105326 := NIL;
        jtry_N105326(); jres_N105326 := jr_takeExc();
        IF jres_N105326 # NIL THEN
            jexc_N105326 := jr_excObj(jres_N105326);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N105326) THEN
                l_e := jexc_N105326;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("startApp"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            GameMidlet__u_destroyApp_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            GameMidlet__u_notifyDestroyed_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N105326);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_startApp_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_commandAction_2__pOO_rV*(l_command: Object; l_displayable: Object), EXTENSIBLE;
  VAR
    l_displayableAsString: Object;
    l_label: Object;
    l_gameCommandsFactory: Object;
    l_allbinaryGameCanvasRunnableInterface: Object;
    l_gameCanvasRunnableInterface_j1: Object;
    l_mainFeatureFactory: Object;
    l_isFullScreen: BOOLEAN;
    l_virtualKeyboardEventHandler: Object;
    l_highScoreTextBox: Object;
    l_keyValuePersistance: Object;
    l_loadGameForm_j1: Object;
    l_index: INTEGER;
    l_menuListener: Object;
    l_layerManager: Object;
    l_stringBuffer: Object;
    l_inGameOptionsForm: Object;
    l_progressCanvas: Object;
    l_inGameOptionsFormFactory: Object;
    l_inGameOptionsForm_j1: Object;
    l_tempDisplayable: Object;
    l_gameInputMappingCanvas: Object;
    l_highScoresCanvas: Object;
    l_gameCanvas: Object;
    l_inApplicationPurchaseFactory: Object;
    l_list: Object;
    l_lockableFeature: Object;
    l_e: Object;
    jres_N106001: Object;
    jexc_N106001: Object;
    jtbrk_N106001: BOOLEAN;
    jtcont_N106001: BOOLEAN;
  PROCEDURE jtry_N106001();
  BEGIN
            l_displayableAsString := this.f_NO_DISPLAYABLE;
            IF (l_displayable # NIL) THEN
                l_displayableAsString := jm_toString_0__h__cDisplayable(l_displayable);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_label := this.f_NO_COMMAND;
            IF (l_command # NIL) THEN
                l_label := jm_getLabel_0__h__cCommand(l_command);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_COMMAND_NAME), l_label), this.f_DISPLAYABLE), l_displayableAsString)), this.jself, this.f_COMMAND_ACTION);
            IF jr_exc # NIL THEN RETURN END;
            l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_allbinaryGameCanvasRunnableInterface := this.f_allbinaryGameCanvasRunnableInterface;
            l_gameCanvasRunnableInterface_j1 := l_allbinaryGameCanvasRunnableInterface;
            IF (l_command = jgetf_SHOW_GAME_CANVAS__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                IF ((jm_getCurrent_0__h__cDisplay(GameMidlet__u_getDisplay_0__h(this.jself)) # l_gameCanvasRunnableInterface_j1) & (jm_getType_0__h__cGameCanvasRunnableInterface(l_allbinaryGameCanvasRunnableInterface) # jm_getType_0__h__cNullGameCanvasRunnable(NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE()))) THEN
                    GameMidlet__u_setDisplay_1__hO(this.jself, jcast_Displayable(l_gameCanvasRunnableInterface_j1));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_unPauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                l_menuListener := jcast_MenuListener(l_displayable);
                IF jr_exc # NIL THEN RETURN END;
                jm_close_0__h__cMenuListener(l_menuListener);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_setDisplay_1__hO(this.jself, jcast_Displayable(l_gameCanvasRunnableInterface_j1));
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_unPauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_EXIT_COMMAND__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                IF (jm_size_0__h__cBasicArrayList(jm_getEventListenerInterfaceListP_0__h__cGameMidletEventHandler(GameMidletEventHandler__s_getInstance_0__h())) = 0) THEN
                    GameMidlet__u_exitProgress_1__hZ(this.jself, TRUE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cGameMidletEventHandler(GameMidletEventHandler__s_getInstance_0__h(), DemoGameMidletEvent__new_2__hOO(this.jself, jgetf_NONE__cDemoGameMidletStateFactory(DemoGameMidletStateFactory__s_getInstance_0__h())));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_EXIT_WITHOUT_PROGRESS_COMMAND__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                GameMidlet__u_exitProgress_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (((l_command = jgetf_START_COMMAND__cGameCommandsFactory(l_gameCommandsFactory)) OR (l_command = jgetf_RESTART_COMMAND__cGameCommandsFactory(l_gameCommandsFactory))) OR (l_command = jgetf_CONTINUE_COMMAND__cGameCommandsFactory(l_gameCommandsFactory))) THEN
                IF ((jm_getCurrentGameState_0__h__cGameMidletStateFactory(this.f_gameMidletStateFactory) # jgetf_PLAYING_GAME_STATE__cGameStateFactory(this.f_gameStateFactory)) OR (l_command = jgetf_RESTART_COMMAND__cGameCommandsFactory(l_gameCommandsFactory))) THEN
                    IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_gameStartTimeHelper) THEN
                        IF ((l_command = jgetf_START_COMMAND__cGameCommandsFactory(l_gameCommandsFactory)) & GameMidlet__u_isDemoLoading_0__h(this.jself)) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Trying to Start Game Before Loading Complete"), this.jself, jgetf_COMMAND_ACTION__cMidletStrings(this.f_midletStrings));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            this.f_startedBefore := TRUE;
                            GameMidlet__u_createGame_0__h(this.jself);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_setCurrentGameState_1__hO__cGameMidletStateFactory(this.f_gameMidletStateFactory, jgetf_PLAYING_GAME_STATE__cGameStateFactory(this.f_gameStateFactory));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting Game Too Often"), this.jself, jgetf_COMMAND_ACTION__cMidletStrings(this.f_midletStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Already in playing state"), this.jself, this.f_COMMAND_ACTION);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_BUY_COMMAND__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                l_inApplicationPurchaseFactory := InApplicationPurchaseFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_list := jm_getList_0__h__cLockableFeatureFactory(LockableFeatureFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_lockableFeature := jcast_LockableFeature(jm_get_1__hI__cBasicArrayList(l_list, 0));
                IF jr_exc # NIL THEN RETURN END;
                IF ((jm_size_0__h__cBasicArrayList(l_list) > 0) & (~jm_isPurchased_1__hO__cInApplicationPurchaseFactory(l_inApplicationPurchaseFactory, l_lockableFeature))) THEN
                    jm_purchase_1__hO__cInApplicationPurchaseFactory(l_inApplicationPurchaseFactory, l_lockableFeature);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_fireSuccess_1__hT__cTextNotificationUtil(TextNotificationUtil__s_getInstance_0__h(), jr_str("Already Purchased"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_QUIT_COMMAND__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_gameStartTimeHelper) THEN
                    IF jisa_HighScoreTextBox(l_displayable) THEN
                        l_menuListener := jcast_MenuListener(l_displayable);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_close_0__h__cMenuListener(l_menuListener);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    GameMidlet__u_stopGameCanvasRunnableInterface_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setCurrentGameState_1__hO__cGameMidletStateFactory(this.f_gameMidletStateFactory, jgetf_NO_GAME_STATE__cGameStateFactory(this.f_gameStateFactory));
                    IF jr_exc # NIL THEN RETURN END;
                    GameMidlet__u_setDemo_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_RESUME_COMMAND__cMyCommandsFactory(this.f_myCommandsFactory)) THEN
                GameMidlet__u_unPauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_PAUSE_COMMAND__cMyCommandsFactory(this.f_myCommandsFactory)) THEN
                GameMidlet__u_pauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_SET_DISPLAYABLE__cMyCommandsFactory(this.f_myCommandsFactory)) THEN
                GameMidlet__u_pauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_setDisplay_1__hO(this.jself, l_displayable);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                GameMidlet__u_pauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_menuListener := jcast_MenuListener(l_displayable);
                IF jr_exc # NIL THEN RETURN END;
                jm_open_0__h__cMenuListener(l_menuListener);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_setDisplay_1__hO(this.jself, l_displayable);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_START_TRACE__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                jm_start_0__h__cDebugInterface(this.f_debugInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_gameCanvas := jcast_AllBinaryGameCanvas(l_allbinaryGameCanvasRunnableInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_addCommand_1__hO__cAllBinaryGameCanvas(l_gameCanvas, jgetf_STOP_TRACE__cGameCommandsFactory(l_gameCommandsFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_removeCommand_1__hO__cAllBinaryGameCanvas(l_gameCanvas, jgetf_START_TRACE__cGameCommandsFactory(l_gameCommandsFactory));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_STOP_TRACE__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                GameMidlet__u_pauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                jm_stop_0__h__cDebugInterface(this.f_debugInterface);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_unPauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_gameCanvas := jcast_AllBinaryGameCanvas(l_allbinaryGameCanvasRunnableInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_addCommand_1__hO__cAllBinaryGameCanvas(l_gameCanvas, jgetf_START_TRACE__cGameCommandsFactory(l_gameCommandsFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_removeCommand_1__hO__cAllBinaryGameCanvas(l_gameCanvas, jgetf_STOP_TRACE__cGameCommandsFactory(l_gameCommandsFactory));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_DEFAULT_OPTIONS__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                l_tempDisplayable := l_displayable;
                IF jisa_GameOptionsForm(l_tempDisplayable) THEN
                    jm_setDefault_1__hO__cGameFeatureFormUtil(GameFeatureFormUtil__s_getInstance_0__h(), jcast_CommandForm(l_tempDisplayable));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = GameInputMappingInstructionsCanvas__sget_DISPLAY()) THEN
                l_tempDisplayable := l_displayable;
                IF jisa_GameInputMappingCanvas(l_tempDisplayable) THEN
                    l_gameInputMappingCanvas := jcast_GameInputMappingCanvas(l_tempDisplayable);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_update_0__h__cGameInputMappingCanvas(l_gameInputMappingCanvas);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(l_gameCommandsFactory), GameMidlet__u_getInputMappingInstructionsCanvas_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF jm_isHighScoreCommand_1__hO__cHighScoreCommandsFactory(HighScoreCommandsFactory__s_getInstance_0__h(), l_command) THEN
                l_tempDisplayable := l_displayable;
                IF jisa_HighScoresCanvas(l_tempDisplayable) THEN
                    l_highScoresCanvas := jcast_HighScoresCanvas(l_tempDisplayable);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_updateCommand_1__hO__cHighScoresCanvas(l_highScoresCanvas, l_command);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_DISPLAY__cHighScoreCommands(HighScoreCommands__s_getInstance_0__h())) THEN
                GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(l_gameCommandsFactory), GameMidlet__u_createHighScoresCanvas_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = GameInputMappingInstructionsCanvas__sget_CLOSE()) THEN
                l_menuListener := jcast_MenuListener(l_displayable);
                IF jr_exc # NIL THEN RETURN END;
                jm_close_0__h__cMenuListener(l_menuListener);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_commandAction_2__hOO(this.jself, GameInputMappingCanvas__sget_DISPLAY(), NullCanvas__sget_NULL_CANVAS());
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = GameInputMappingCanvas__sget_DISPLAY()) THEN
                IF J2MEUtil__s_isHTML_0__h() THEN
                    GameMidlet__u_pauseAppBackground_1__hZ(this.jself, FALSE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(l_gameCommandsFactory), GameMidlet__u_getInputMappingCanvas_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = GameInputMappingCanvas__sget_DEFAULT()) THEN
                l_tempDisplayable := l_displayable;
                IF jisa_GameInputMappingCanvas(l_tempDisplayable) THEN
                    l_gameInputMappingCanvas := jcast_GameInputMappingCanvas(l_tempDisplayable);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setDefault_0__h__cGameInputMappingCanvas(l_gameInputMappingCanvas);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = InGameOptionsForm__sget_DISPLAY()) THEN
                GameMidlet__u_pauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("In Game Options"));
                IF jr_exc # NIL THEN RETURN END;
                l_layerManager := GameMidlet__u_createGameLayerManager_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_inGameOptionsFormFactory := InGameOptionsFormFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_init_5__hOOTOO__cInGameOptionsFormFactory(l_inGameOptionsFormFactory, this.jself, InGameFeatures__new_0__h(), jr_str("Options In Game"), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_layerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_layerManager));
                IF jr_exc # NIL THEN RETURN END;
                l_inGameOptionsForm_j1 := jm_get_0__h__cInGameOptionsFormFactory(l_inGameOptionsFormFactory);
                IF jr_exc # NIL THEN RETURN END;
                jm_setItemStateListener_1__hO__cCommandForm(l_inGameOptionsForm_j1, l_allbinaryGameCanvasRunnableInterface);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(l_gameCommandsFactory), l_inGameOptionsForm_j1);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = InGameOptionsForm__sget_DEFAULT()) THEN
                l_inGameOptionsForm := jcast_InGameOptionsForm(jm_get_0__h__cInGameOptionsFormFactory(InGameOptionsFormFactory__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jm_setDefault_1__hO__cGameFeatureFormUtil(GameFeatureFormUtil__s_getInstance_0__h(), l_inGameOptionsForm);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_DISPLAY_OPTIONS__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                AllBinaryMediaManager__s_setMuted_1__hZ(TRUE);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_stopAll_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_mainFeatureFactory := MainFeatureFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_isFullScreen := jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_FULL_SCREEN__cMainFeatureFactory(l_mainFeatureFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hZ__cResizableListenerHandler(ResizableListenerHandler__s_getInstance_0__h(), TRUE);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_setResized_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(l_gameCommandsFactory), GameMidlet__u_getGameOptionsForm_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_CLOSE_OPTIONS__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                jm_fireEvent_1__hZ__cResizableListenerHandler(ResizableListenerHandler__s_getInstance_0__h(), FALSE);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(l_gameCommandsFactory), l_displayable);
                IF jr_exc # NIL THEN RETURN END;
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Close isFullScreen/change: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, this.f_isFullScreen);
                IF jr_exc # NIL THEN RETURN END;
                jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isScreenChange_1__hZ__cFullScreenUtil(this.f_fullScreenUtil, this.f_isFullScreen));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isResized: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, GameMidlet__u_isResized_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_COMMAND_ACTION);
                IF jr_exc # NIL THEN RETURN END;
                IF (GameMidlet__u_isResized_0__h(this.jself) OR jm_isScreenChange_1__hZ__cFullScreenUtil(this.f_fullScreenUtil, this.f_isFullScreen)) THEN
                    GameMidlet__u_updateFullScreen_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                AllBinaryMediaManager__s_setMuted_1__hZ(FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_DISPLAY_LOAD_FORM__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                GameMidlet__u_pauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_keyValuePersistance := GamePersistanceSingleton__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_clear_0__h__cKeyValuePersistance(l_keyValuePersistance);
                IF jr_exc # NIL THEN RETURN END;
                jm_loadAll_1__hU__cKeyValuePersistance(l_keyValuePersistance, this.f_abeClientInformation);
                IF jr_exc # NIL THEN RETURN END;
                IF (GameMidlet__u_getLoadGameForm_0__h(this.jself) = CommandForm__s_getNullCommandForm_0__h()) THEN
                    l_layerManager := GameMidlet__u_createGameLayerManager_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    GameMidlet__u_setLoadGameForm_1__hO(this.jself, LoadGameForm__new_4__hOTOO(this.jself, jr_str("Load Game"), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_layerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_layerManager)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_update_0__h__cCommandForm(GameMidlet__u_getLoadGameForm_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(l_gameCommandsFactory), GameMidlet__u_getLoadGameForm_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_LOAD_FILE__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                l_loadGameForm_j1 := jcast_LoadGameForm(GameMidlet__u_getLoadGameForm_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_index := jm_getSelectedId_0__h__cLoadGameForm(l_loadGameForm_j1);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_index # (-1)) THEN
                    l_keyValuePersistance := GamePersistanceSingleton__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    GameMidlet__u_setStartStateHashtable_1__hO(this.jself, jm_get_1__hI__cKeyValuePersistance(l_keyValuePersistance, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    l_menuListener := GameMidlet__u_getLoadGameForm_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_close_0__h__cMenuListener(l_menuListener);
                    IF jr_exc # NIL THEN RETURN END;
                    PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cBasicMotionGesturesHandler(BasicMotionGesturesHandler__s_getInstance_0__h()), this.jself, this.f_COMMAND_ACTION);
                    IF jr_exc # NIL THEN RETURN END;
                    GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_START_COMMAND__cGameCommandsFactory(l_gameCommandsFactory), NullCanvas__sget_NULL_CANVAS());
                    IF jr_exc # NIL THEN RETURN END;
                    PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cBasicMotionGesturesHandler(BasicMotionGesturesHandler__s_getInstance_0__h()), this.jself, this.f_COMMAND_ACTION);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_DELETE_FILE__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                l_loadGameForm_j1 := jcast_LoadGameForm(GameMidlet__u_getLoadGameForm_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_index := jm_getSelectedText_0__h__cLoadGameForm(l_loadGameForm_j1);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_index # (-1)) THEN
                    l_keyValuePersistance := GamePersistanceSingleton__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_delete_2__hUI__cKeyValuePersistance(l_keyValuePersistance, this.f_abeClientInformation, l_index);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_clear_0__h__cKeyValuePersistance(l_keyValuePersistance);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_loadAllSize_2__hUI__cKeyValuePersistance(l_keyValuePersistance, this.f_abeClientInformation, 1);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_update_0__h__cCommandForm(GameMidlet__u_getLoadGameForm_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_SAVE__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                l_keyValuePersistance := GamePersistanceSingleton__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_pauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                jm_save_2__hUO__cKeyValuePersistance(l_keyValuePersistance, this.f_abeClientInformation, GameMidlet__u_getCurrentStateHashtable_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_unPauseAppBackground_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = HighScoreUtil__sget_SUBMIT_TEXTBOX_COMMAND()) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Submitted Score"), this.jself, this.f_COMMAND_ACTION);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_HighScoreTextBox(l_displayable) THEN
                    l_highScoreTextBox := jcast_HighScoreTextBox(l_displayable);
                    IF jr_exc # NIL THEN RETURN END;
                    jr_setget(jgetf_submitted__cHighScoreTextBox(l_highScoreTextBox), TRUE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_setHighScoreSubmitted_1__hZ__cGameCanvasRunnableInterface(l_allbinaryGameCanvasRunnableInterface, TRUE);
                IF jr_exc # NIL THEN RETURN END;
                GameMidlet__u_commandAction_2__hOO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(l_gameCommandsFactory), l_displayable);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_DISPLAY_ABOUT__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                jm_process_3__hOOO__cAboutCommandProcessor(this.f_aboutCommandProcessor, this.jself, jgetf_SET_MENU_DISPLAYABLE__cGameCommandsFactory(l_gameCommandsFactory), GameMidlet__u_getAboutCanvas_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_OPEN_WEB_URL__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                jm_process_3__hOOO__cWebCommandProcessor(this.f_webCommandProcessor, this.jself, jgetf_OPEN_WEB_URL__cGameCommandsFactory(l_gameCommandsFactory), NullCanvas__sget_NULL_CANVAS());
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_command = jgetf_TOGGLE_KEYBOARD__cGameCommandsFactory(l_gameCommandsFactory)) THEN
                l_virtualKeyboardEventHandler := VirtualKeyboardEventHandler__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cVirtualKeyboardEventHandler(l_virtualKeyboardEventHandler, jgetf_SHOW_EVENT__cVirtualKeyboardEventHandler(l_virtualKeyboardEventHandler));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, jm_getLabel_0__h__cCommand(l_command), jm_getLabel_0__h__cCommand(jgetf_TOGGLE_FULLSCREEN__cGameCommandsFactory(l_gameCommandsFactory))) = 0) THEN
                l_mainFeatureFactory := MainFeatureFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_isFullScreen := jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_FULL_SCREEN__cMainFeatureFactory(l_mainFeatureFactory));
                IF jr_exc # NIL THEN RETURN END;
                IF l_isFullScreen THEN
                    jm_removeDefault_1__hO__cFeatures(this.f_features, jgetf_FULL_SCREEN__cMainFeatureFactory(l_mainFeatureFactory));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_addDefault_1__hO__cFeatures(this.f_features, jgetf_FULL_SCREEN__cMainFeatureFactory(l_mainFeatureFactory));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                GameMidlet__u_updateFullScreen_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N106001;
BEGIN
        jtbrk_N106001 := FALSE; jtcont_N106001 := FALSE; jres_N106001 := NIL;
        jtry_N106001(); jres_N106001 := jr_takeExc();
        IF jres_N106001 # NIL THEN
            jexc_N106001 := jr_excObj(jres_N106001);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N106001) THEN
                l_e := jexc_N106001;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings)), jm_getLabel_0__h__cCommand(l_command))), this.jself, jgetf_COMMAND_ACTION__cMidletStrings(this.f_midletStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_command # jgetf_EXIT_COMMAND__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h())) THEN
                GameMidlet__u_exitProgress_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N106001);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_commandAction_2__pOO_rV;
PROCEDURE (VAR this: GameMidletDesc) m_updateFullScreen_0__p_rV*(), EXTENSIBLE;
  VAR
    l_mainFeatureFactory: Object;
    l_isFullScreen: BOOLEAN;
    l_displayable: Object;
    l_canvas: Object;
BEGIN
        l_mainFeatureFactory := MainFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_isFullScreen := jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_FULL_SCREEN__cMainFeatureFactory(l_mainFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
        l_displayable := jm_getCurrent_0__h__cDisplay(GameMidlet__u_getDisplay_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF jisa_Canvas(l_displayable) THEN
            l_canvas := jcast_Canvas(l_displayable);
            IF jr_exc # NIL THEN RETURN END;
            jm_setFullScreenMode_1__hZ__cCanvas(l_canvas, l_isFullScreen);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateFullScreen_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: GameMidletDesc) m_getInputMappingInstructionsCanvas_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN GameInputMappingInstructionsCanvas__new_2__hOO(this.jself, GameMidlet__u_createGameLayerManager_0__h(this.jself));
    RETURN NIL;
END m_getInputMappingInstructionsCanvas_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_getInputMappingCanvas_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN GameInputMappingCanvas__new_4__hUOOO(this.f_abeClientInformation, this.jself, GameMidlet__u_createGameLayerManager_0__h(this.jself), GameMidlet__u_getHelpPaintable_0__h(this.jself));
    RETURN NIL;
END m_getInputMappingCanvas_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_getAboutCanvas_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN BasicPaintablesCanvas__new_4__hOTOAO(this.jself, jgetf_ABOUT__cCanvasStrings(CanvasStrings__s_getInstance_0__h()), GameMidlet__u_createGameLayerManager_0__h(this.jself), jgetf_paintableArray__cAboutPaintableFactory(AboutPaintableFactory__s_getInstance_0__h()));
    RETURN NIL;
END m_getAboutCanvas_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_getHelpPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getHelpPaintable_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_createHighScoresCanvas_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createHighScoresCanvas_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_startGameCanvasRunnableInterface_0__p_rV*(), EXTENSIBLE;
  VAR
    l_threadFactoryUtil: Object;
BEGIN
        l_threadFactoryUtil := ThreadFactoryUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_thread := jm_getInstanceGameCanvasRunnable_1__hO__cThreadFactoryUtil(l_threadFactoryUtil, this.f_allbinaryGameCanvasRunnableInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Thread Priority: ")), jm_getPriority_0__h__cThread(this.f_thread))), this.jself, jr_str("startGameCanvasRunnableInterface"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setThread_1__hO__cGameCanvasRunnableInterface(this.f_allbinaryGameCanvasRunnableInterface, this.f_thread);
        IF jr_exc # NIL THEN RETURN END;
        jm_start_1__hO__cThreadFactoryUtil(l_threadFactoryUtil, this.f_thread);
        IF jr_exc # NIL THEN RETURN END;
END m_startGameCanvasRunnableInterface_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_stopGameCanvasRunnableInterface_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameCanvasRunnableInterface: Object;
    l_progressCanvas: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_STOP_GAME_CANVAS_RUNNABLE_INTERFACE__cGameStrings(this.f_gameStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cColorChangeEventHandler(ColorChangeEventHandler__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        GameEventHandlerUtil__s_removeAllListeners_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gameCanvasRunnableInterface := this.f_allbinaryGameCanvasRunnableInterface;
        IF (l_gameCanvasRunnableInterface # NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE()) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Set Running False: ")), jm_toString_0__h__cGameCanvasRunnableInterface(l_gameCanvasRunnableInterface))), this.jself, jgetf_STOP_GAME_CANVAS_RUNNABLE_INTERFACE__cGameStrings(this.f_gameStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_setRunning_1__hZ__cGameCanvasRunnableInterface(l_gameCanvasRunnableInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("StopGame - Could Not Stop"), this.jself, jgetf_STOP_GAME_CANVAS_RUNNABLE_INTERFACE__cGameStrings(this.f_gameStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_join_1__hO__cThreadUtil(ThreadUtil__s_getInstance_0__h(), this.f_thread);
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_LOAD_ALL__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Stopped Game Runnable"));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Stopped Main Runnable"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_STOP_GAME_CANVAS_RUNNABLE_INTERFACE__cGameStrings(this.f_gameStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_stopGameCanvasRunnableInterface_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_getGameCanvasRunnableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_allbinaryGameCanvasRunnableInterface;
    RETURN NIL;
END m_getGameCanvasRunnableInterface_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_setGameCanvasRunnableInterface_1__pO_rV*(l_gameCanvasRunnableInterface: Object), EXTENSIBLE;
BEGIN
        this.f_allbinaryGameCanvasRunnableInterface := l_gameCanvasRunnableInterface;
END m_setGameCanvasRunnableInterface_1__pO_rV;
PROCEDURE (VAR this: GameMidletDesc) m_createGameLayerManager_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_gameInfo: Object;
BEGIN
        l_gameInfo := GameInfo__new_5__hOOOII(jgetf_SINGLE_PLAYER__cGameTypeFactory(GameTypeFactory__s_getInstance_0__h()), GameMode__sget_SERVER(), jgetf_PLAYER_TYPE_ONE__cPlayerTypesFactory(PlayerTypesFactory__s_getInstance_0__h()), 1, 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinaryGameLayerManager__new_3__hOOO(jgetf_BLACK__cBasicColorFactory(this.f_basicColorFactory), jgetf_WHITE__cBasicColorFactory(this.f_basicColorFactory), l_gameInfo);
    RETURN NIL;
END m_createGameLayerManager_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_getGameOptionsForm_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_layerManager: Object;
BEGIN
        l_layerManager := GameMidlet__u_createGameLayerManager_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_init_4__hOTOO__cGameOptionsFormFactory(GameOptionsFormFactory__s_getInstance_0__h(), this.jself, jr_str("Game Options"), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_layerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_layerManager));
    RETURN NIL;
END m_getGameOptionsForm_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_save_0__p_rV*(), EXTENSIBLE;
  VAR
    l_hashtable: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := GameMidlet__u_getCurrentStateHashtable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_save_2__hUO__cGamePersistanceSingleton(GamePersistanceSingleton__s_getInstance_0__h(), this.f_abeClientInformation, l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
END m_save_0__p_rV;
PROCEDURE (VAR this: GameMidletDesc) m_getCurrentStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_currentHashtable: Object;
    l_enumeration: Object;
    l_key: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getCurrentStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_allbinaryGameCanvasRunnableInterface # NullGameCanvasRunnable__sget_NULL_GAME_CANVAS_RUNNABLE()) THEN
            l_currentHashtable := jm_getCurrentStateHashtable_0__h__cGameCanvasRunnableInterface(this.f_allbinaryGameCanvasRunnableInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_enumeration := jm_keys_0__h__cABHashtable(l_currentHashtable);
            IF jr_exc # NIL THEN RETURN NIL END;
            
            WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_key := jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_2__hOO__cABHashtable(l_hashtable, l_key, jm_get_1__hO__cABHashtable(l_currentHashtable, l_key));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashtable;
    RETURN NIL;
END m_getCurrentStateHashtable_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_setLoadGameForm_1__pO_rV*(l_loadGameForm_j1: Object), EXTENSIBLE;
BEGIN
        this.f_loadGameForm := l_loadGameForm_j1;
END m_setLoadGameForm_1__pO_rV;
PROCEDURE (VAR this: GameMidletDesc) m_getLoadGameForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_loadGameForm;
    RETURN NIL;
END m_getLoadGameForm_0__p_rO;
PROCEDURE (VAR this: GameMidletDesc) m_setResized_1__pZ_rV*(l_resized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_resized := l_resized;
END m_setResized_1__pZ_rV;
PROCEDURE (VAR this: GameMidletDesc) m_isResized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_resized;
    RETURN FALSE;
END m_isResized_0__p_rZ;
PROCEDURE (VAR this: GameMidletDesc) m_isDemoLoading_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_displayable: Object;
    l_demoCanvas: Object;
BEGIN
        IF this.f_startedBefore THEN
            RETURN FALSE;
        END;
        l_displayable := jm_getCurrent_0__h__cDisplay(GameMidlet__u_getDisplay_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jisa_DemoCanvas(l_displayable) THEN
            l_demoCanvas := jcast_DemoCanvas(l_displayable);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isDemoLoading_0__h__cDemoCanvas(l_demoCanvas) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isDemoLoading_0__p_rZ;

