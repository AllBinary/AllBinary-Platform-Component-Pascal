(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass ProgressCanvas extends RunnableCanvas implements PaintableInterface UpdateMyFontInterface*)
TYPE
  ProgressCanvas* = POINTER TO ProgressCanvasDesc;
  ProgressCanvasDesc* = EXTENSIBLE RECORD (RunnableCanvasDesc)
    f_hasPainted*: BOOLEAN;
    f_backgroundBasicColor*: Object;
    f_GAUGE_PAINTABLE*: Object;
    f_maxValue*: SHORTREAL;
    f_gauge*: Object;
    f_TEXT*: Object;
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_allbinaryMidlet*: Object;
    f_value*: SHORTREAL;
    f_text*: Object;
    f_background*: BOOLEAN;
    f_paintable*: Object;
    f_inProgress*: BOOLEAN;
    f_IN_GAME_PROCESSOR*: Object;
    f_inGameProcessor*: Object;
    f_progressEndListener*: Object;
    f_backgroundLabel*: Object;
    f_START_BACKGROUND*: Object;
    f_ADD_PORTION*: Object;
    f_ADD_EARLY_PORTION*: Object;
  END;
VAR
  ProgressCanvas__sinit: BOOLEAN;
PROCEDURE ProgressCanvas__clinit*();
BEGIN
    IF ProgressCanvas__sinit THEN RETURN END;
    ProgressCanvas__sinit := TRUE;
    RunnableCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProgressCanvas__clinit;
PROCEDURE ProgressCanvas__initFields*(this: ProgressCanvas);
BEGIN
    this.f_GAUGE_PAINTABLE := ProgressPaintable__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_maxValue := 100.0E0;
    this.f_TEXT := jgetf_LOADING__cCommonStrings(this.f_commonStrings);
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_allbinaryMidlet := AllBinaryMidlet__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_text := this.f_TEXT;
    this.f_background := TRUE;
    this.f_paintable := this.f_GAUGE_PAINTABLE;
    this.f_inProgress := FALSE;
    this.f_IN_GAME_PROCESSOR := ProgressCanvas_1__anew(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_inGameProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_progressEndListener := ProgressEndListener__sget_instance();
    IF jr_exc # NIL THEN RETURN END;
    this.f_backgroundLabel := jr_str("Background AI Game Loading...");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_BACKGROUND := jr_str("startBackground");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ADD_PORTION := jr_str("addPortion");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ADD_EARLY_PORTION := jr_str("addEarlyPortion");
    IF jr_exc # NIL THEN RETURN END;
END ProgressCanvas__initFields;
PROCEDURE ProgressCanvas__init_3__pTOO*(this: ProgressCanvas; l_title: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        RunnableCanvas__init_3__hOOZ(this, NullCommandListener__sget_NULL_COMMAND_LISTENER(), jgetf_EMPTY_CHILD_NAME_LIST__cCanvasStrings(CanvasStrings__s_getInstance_0__h()), FALSE);
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_backgroundBasicColor := l_backgroundBasicColor;
        this.f_gauge := ABCustomGaugeItem__new_5__hTIIOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jr_d2i(this.f_maxValue), 0, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
END ProgressCanvas__init_3__pTOO;
PROCEDURE ProgressCanvas__new_3__pTOO*(l_title: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ProgressCanvas;
BEGIN
    ProgressCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProgressCanvas__init_3__pTOO(this, l_title, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProgressCanvas__new_3__pTOO;
PROCEDURE (VAR this: ProgressCanvasDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHeight_1__hI__cABCustomGaugeItem(this.f_gauge, (jm_getHeight_0__h__cFont(l_font) + 2));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_init_1__pO_rV*(l_gameMidlet: Object), EXTENSIBLE;
BEGIN
        this.f_allbinaryMidlet := l_gameMidlet;
END m_init_1__pO_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_update_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_update_1__pO_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_getMaxValue_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_maxValue;
    RETURN 0.0E0;
END m_getMaxValue_0__p_rF;
PROCEDURE (VAR this: ProgressCanvasDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START_METHOD_NAME__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__u_setBackground_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHeight_1__hI__cABCustomGaugeItem(this.f_gauge, 30);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLabel_1__hT__cABCustomGaugeItem(this.f_gauge, jgetf_PLEASE_WAIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__u_setText_1__hT(this.jself, this.f_TEXT);
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__u_setValue_1__hI(this.jself, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inGameProcessor := Processor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := this.f_GAUGE_PAINTABLE;
        this.f_inProgress := TRUE;
END m_start_0__p_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_startBackground_1__pZ_rV*(l_background: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, this.f_START_BACKGROUND);
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__u_setBackground_1__hZ(this.jself, l_background);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
        jm_setLabel_1__hT__cABCustomGaugeItem(this.f_gauge, this.f_backgroundLabel);
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__u_setText_1__hT(this.jself, this.f_TEXT);
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__u_setValue_1__hI(this.jself, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inGameProcessor := Processor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := this.f_GAUGE_PAINTABLE;
END m_startBackground_1__pZ_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_endActual_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_commandAction_2__hOO__cAllBinaryMidlet(this.f_allbinaryMidlet, jgetf_SHOW_GAME_CANVAS__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()), NullCanvas__sget_NULL_CANVAS());
        IF jr_exc # NIL THEN RETURN END;
        this.f_inProgress := FALSE;
        ProgressCanvas__u_inGame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_endActual_0__p_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_inGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_onEndEvent_0__h__cProgressEndListener(this.f_progressEndListener);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inGameProcessor := this.f_IN_GAME_PROCESSOR;
END m_inGame_0__p_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_end_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_END_METHOD_NAME__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hF__cABCustomGaugeItem(this.f_gauge, ProgressCanvas__u_getMaxValue_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__u_endActual_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := NullPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_end_0__p_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_endFromInitialLazyLoadingComplete_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_onEndEvent_0__h__cProgressEndListener(this.f_progressEndListener);
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hF__cABCustomGaugeItem(this.f_gauge, ProgressCanvas__u_getMaxValue_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_inGameProcessor := this.f_IN_GAME_PROCESSOR;
END m_endFromInitialLazyLoadingComplete_0__p_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_isInGame_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_inGameProcessor = this.f_IN_GAME_PROCESSOR) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isInGame_0__p_rZ;
PROCEDURE (VAR this: ProgressCanvasDesc) m_endIfPaintedSinceStart_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_endIfPaintedSinceStart_0__p_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_addEarlyPortion_3__pITI_rV*(l_value_j1: INTEGER; l_text: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        ProgressCanvas__u_setText_1__hT(this.jself, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_text), jm_toString_0__h__cInteger(jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), l_index)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hF__cABCustomGaugeItem(this.f_gauge, (jm_getValue_0__h__cABCustomGaugeItem(this.f_gauge) + (ProgressCanvas__u_getMaxValue_0__h(this.jself) / jr_d2f(l_value_j1))));
        IF jr_exc # NIL THEN RETURN END;
END m_addEarlyPortion_3__pITI_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_addPortion_3__pITI_rV*(l_value_j1: INTEGER; l_text: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        ProgressCanvas__u_setText_1__hT(this.jself, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_text), jm_toString_0__h__cInteger(jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), l_index)))));
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(this.f_text, this.jself, this.f_ADD_PORTION);
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hF__cABCustomGaugeItem(this.f_gauge, (jm_getValue_0__h__cABCustomGaugeItem(this.f_gauge) + (ProgressCanvas__u_getMaxValue_0__h(this.jself) / jr_d2f(l_value_j1))));
        IF jr_exc # NIL THEN RETURN END;
END m_addPortion_3__pITI_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_addNormalPortion_2__pIT_rV*(l_value_j1: INTEGER; l_text: Object), EXTENSIBLE;
BEGIN
        IF (this.f_text # l_text) THEN
            PreLogUtil__s_put_3__hTOT(l_text, this.jself, this.f_ADD_PORTION);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ProgressCanvas__u_setText_1__hT(this.jself, l_text);
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hF__cABCustomGaugeItem(this.f_gauge, (jm_getValue_0__h__cABCustomGaugeItem(this.f_gauge) + (ProgressCanvas__u_getMaxValue_0__h(this.jself) / jr_d2f(l_value_j1))));
        IF jr_exc # NIL THEN RETURN END;
END m_addNormalPortion_2__pIT_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_setValue_1__pI_rV*(l_value_j1: INTEGER), EXTENSIBLE;
BEGIN
        this.f_value := jr_d2f(l_value_j1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hF__cABCustomGaugeItem(this.f_gauge, jr_d2f(l_value_j1));
        IF jr_exc # NIL THEN RETURN END;
END m_setValue_1__pI_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintableInterface(this.f_paintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_paint2_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(this.f_backgroundBasicColor));
        IF jr_exc # NIL THEN RETURN END;
        jm_fillRect_4__hIIII__cGraphics(l_graphics, 0, 0, jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo), jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfo));
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cABCustomGaugeItem(this.f_gauge, l_graphics, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_hasPainted := TRUE;
END m_paint2_1__pO_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_getValue_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN 0.0E0;
END m_getValue_0__p_rF;
PROCEDURE (VAR this: ProgressCanvasDesc) m_setText_1__pT_rV*(l_text: Object), EXTENSIBLE;
BEGIN
        this.f_text := l_text;
END m_setText_1__pT_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_getText_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_text;
    RETURN NIL;
END m_getText_0__p_rT;
PROCEDURE (VAR this: ProgressCanvasDesc) m_setBackground_1__pZ_rV*(l_background: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_background := l_background;
END m_setBackground_1__pZ_rV;
PROCEDURE (VAR this: ProgressCanvasDesc) m_isBackground_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_background;
    RETURN FALSE;
END m_isBackground_0__p_rZ;

(*jclass ProgressCanvas_1 extends Processor*)
(*jouter ProgressCanvas_1 ProgressCanvas inner*)
TYPE
  ProgressCanvas_1* = POINTER TO ProgressCanvas_1Desc;
  ProgressCanvas_1Desc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_jouter_ProgressCanvas_1*: Object;
    f_pathFindingThreadPool*: Object;
  END;
VAR
  ProgressCanvas_1__sinit: BOOLEAN;
PROCEDURE ProgressCanvas_1__clinit*(); BEGIN END ProgressCanvas_1__clinit;
PROCEDURE ProgressCanvas_1__initFields*(this: ProgressCanvas_1);
BEGIN
    this.f_pathFindingThreadPool := PathFindingThreadPool__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ProgressCanvas_1__initFields;
PROCEDURE ProgressCanvas_1__anew*(l_jouter: Object): Object;
  VAR this: ProgressCanvas_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ProgressCanvas_1 := l_jouter;
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ProgressCanvas_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProgressCanvas_1__anew;
PROCEDURE (VAR this: ProgressCanvas_1Desc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
            jm_runAPriorityTask_0__h(this.f_pathFindingThreadPool);
            IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

