(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.displayable*)

(*jclass HighScoreTextBox extends CustomTextBox*)
TYPE
  HighScoreTextBox* = POINTER TO HighScoreTextBoxDesc;
  HighScoreTextBoxDesc* = EXTENSIBLE RECORD (CustomTextBoxDesc)
    f_virtualKeyboardEventHandler*: Object;
    f_highScoreUtil*: Object;
    f_pleaseWait*: Object;
    f_paintable*: Object;
    f_submitted*: BOOLEAN;
  END;
VAR
  HighScoreTextBox__sinit: BOOLEAN;
PROCEDURE HighScoreTextBox__clinit*();
BEGIN
    IF HighScoreTextBox__sinit THEN RETURN END;
    HighScoreTextBox__sinit := TRUE;
    CustomTextBox__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoreTextBox__clinit;
PROCEDURE HighScoreTextBox__initFields*(this: HighScoreTextBox);
BEGIN
    this.f_virtualKeyboardEventHandler := VirtualKeyboardEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_pleaseWait := SimpleTextPaintable__new_2__hTO(jgetf_PLEASE_WAIT__cCommonStrings(this.f_commonStrings), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_submitted := FALSE;
END HighScoreTextBox__initFields;
PROCEDURE HighScoreTextBox__init_9__pOOOOOTOOO*(this: HighScoreTextBox; l_highScoresFactoryInterface: Object; l_highScoresHelper: Object; l_abeClientInformation: Object; l_gameInfo: Object; l_cmdListener: Object; l_name: Object; l_highScore: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object);
  VAR
    l_operatingSystemInterface: Object;
    l_username: Object;
BEGIN
        CustomTextBox__init_8__hOTTIIOOO(this, l_cmdListener, jr_str("New High Score Enter Name:"), l_name, 12, TextField__sget_ANY(), Font__s_getDefaultFont_0__h(), l_backgrounBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        HighScoreTextBox__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_highScoreUtil := HighScoreUtil__new_7__hOOOOOTO(l_highScoresFactoryInterface, l_highScoresHelper, l_abeClientInformation, l_gameInfo, l_cmdListener, l_name, l_highScore);
        IF jr_exc # NIL THEN RETURN END;
        l_operatingSystemInterface := jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isOverScan_0__h__cGenericOperatingSystem(l_operatingSystemInterface) THEN
            l_username := jm_getUserName_0__h__cInApplicationPurchaseFactory(InApplicationPurchaseFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setString_1__hT__cABTextFieldItem(HighScoreTextBox__u_getTextFieldItem_0__h(this), l_username);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END HighScoreTextBox__init_9__pOOOOOTOOO;
PROCEDURE HighScoreTextBox__new_9__pOOOOOTOOO*(l_highScoresFactoryInterface: Object; l_highScoresHelper: Object; l_abeClientInformation: Object; l_gameInfo: Object; l_cmdListener: Object; l_name: Object; l_highScore: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: HighScoreTextBox;
BEGIN
    HighScoreTextBox__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoreTextBox__init_9__pOOOOOTOOO(this, l_highScoresFactoryInterface, l_highScoresHelper, l_abeClientInformation, l_gameInfo, l_cmdListener, l_name, l_highScore, l_backgrounBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoreTextBox__new_9__pOOOOOTOOO;
PROCEDURE (VAR this: HighScoreTextBoxDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        HighScoreTextBox__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_addCommands_1__hO__cPostGameCommandFactory(PostGameCommandFactory__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        HighScoreTextBox__u_addCommand_1__hO(this.jself, HighScoreUtil__sget_SUBMIT_TEXTBOX_COMMAND());
        IF jr_exc # NIL THEN RETURN END;
        HighScoreTextBox__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: HighScoreTextBoxDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_open_0__h__cVirtualKeyboardEventHandler(this.f_virtualKeyboardEventHandler);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := NullPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        HighScoreTextBox__super_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: HighScoreTextBoxDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_close_0__h__cVirtualKeyboardEventHandler(this.f_virtualKeyboardEventHandler);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := this.f_pleaseWait;
        jm_onChangeRepaint_1__hO__cRepaintBehavior(this.f_repaintBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
        HighScoreTextBox__super_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        HighScoreTextBox__u_removeCommand_1__hO(this.jself, HighScoreUtil__sget_SUBMIT_TEXTBOX_COMMAND());
        IF jr_exc # NIL THEN RETURN END;
        HighScoreTextBox__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_submitted THEN
            jm_saveHighScore_0__h__cHighScoreUtil(this.f_highScoreUtil);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        this.f_paintable := NullPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_onChangeRepaint_1__hO__cRepaintBehavior(this.f_repaintBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: HighScoreTextBoxDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_name: Object;
BEGIN
        l_name := jm_getString_0__h__cABTextFieldItem(HighScoreTextBox__u_getTextFieldItem_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_update_1__hT__cHighScoreUtil(this.f_highScoreUtil, l_name);
        IF jr_exc # NIL THEN RETURN END;
        HighScoreTextBox__super_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: HighScoreTextBoxDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        HighScoreTextBox__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_paintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HighScoreTextBoxDesc) m_saveHighScore_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_saveHighScore_0__h__cHighScoreUtil(this.f_highScoreUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_saveHighScore_0__p_rV;
PROCEDURE (VAR this: HighScoreTextBoxDesc) m_submit_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_submit_1__hO__cHighScoreUtil(this.f_highScoreUtil, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_submit_0__p_rV;

