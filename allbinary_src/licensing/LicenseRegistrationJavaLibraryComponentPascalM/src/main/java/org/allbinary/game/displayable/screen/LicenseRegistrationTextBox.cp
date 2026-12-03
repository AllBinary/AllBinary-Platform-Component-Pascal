(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.screen*)

(*jclass LicenseRegistrationTextBox extends CustomTextBox*)
TYPE
  LicenseRegistrationTextBox* = POINTER TO LicenseRegistrationTextBoxDesc;
  LicenseRegistrationTextBoxDesc* = EXTENSIBLE RECORD (CustomTextBoxDesc)
    f_logUtil*: Object;
    f_pleaseWaitPaintable*: Object;
    f_paintable*: Object;
  END;
VAR
  LicenseRegistrationTextBox__sinit: BOOLEAN;
  LicenseRegistrationTextBox__sv_DISPLAY_COMMAND*: Object;
  LicenseRegistrationTextBox__sv_SUBMIT_COMMAND*: Object;
PROCEDURE LicenseRegistrationTextBox__sget_DISPLAY_COMMAND*(): Object; BEGIN LicenseRegistrationTextBox__clinit(); RETURN LicenseRegistrationTextBox__sv_DISPLAY_COMMAND END LicenseRegistrationTextBox__sget_DISPLAY_COMMAND;
PROCEDURE LicenseRegistrationTextBox__sset_DISPLAY_COMMAND*(v: Object): Object; BEGIN LicenseRegistrationTextBox__clinit(); LicenseRegistrationTextBox__sv_DISPLAY_COMMAND := v; RETURN v END LicenseRegistrationTextBox__sset_DISPLAY_COMMAND;
PROCEDURE LicenseRegistrationTextBox__sget_SUBMIT_COMMAND*(): Object; BEGIN LicenseRegistrationTextBox__clinit(); RETURN LicenseRegistrationTextBox__sv_SUBMIT_COMMAND END LicenseRegistrationTextBox__sget_SUBMIT_COMMAND;
PROCEDURE LicenseRegistrationTextBox__sset_SUBMIT_COMMAND*(v: Object): Object; BEGIN LicenseRegistrationTextBox__clinit(); LicenseRegistrationTextBox__sv_SUBMIT_COMMAND := v; RETURN v END LicenseRegistrationTextBox__sset_SUBMIT_COMMAND;
PROCEDURE LicenseRegistrationTextBox__clinit*();
BEGIN
    IF LicenseRegistrationTextBox__sinit THEN RETURN END;
    LicenseRegistrationTextBox__sinit := TRUE;
    CustomTextBox__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseRegistrationTextBox__sv_DISPLAY_COMMAND := Command__new_4__hTTII(jr_str("Register"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 3);
    IF jr_exc # NIL THEN RETURN END;
    LicenseRegistrationTextBox__sv_SUBMIT_COMMAND := Command__new_4__hTTII(jr_str("Submit"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 3);
    IF jr_exc # NIL THEN RETURN END;
END LicenseRegistrationTextBox__clinit;
PROCEDURE LicenseRegistrationTextBox__initFields*(this: LicenseRegistrationTextBox);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_pleaseWaitPaintable := SimpleTextPaintable__new_2__hTO(jgetf_PLEASE_WAIT__cCommonStrings(LicenseRegistrationTextBox__uget_commonStrings(this)), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseRegistrationTextBox__initFields;
PROCEDURE LicenseRegistrationTextBox__init_3__pOOO*(this: LicenseRegistrationTextBox; l_cmdListener: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        CustomTextBox__init_8__hOTTIIOOO(this, l_cmdListener, jr_str("Enter Registration Code:"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), 60, TextField__sget_ANY(), Font__s_getDefaultFont_0__h(), l_backgrounBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        LicenseRegistrationTextBox__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LicenseRegistrationTextBox__init_3__pOOO;
PROCEDURE LicenseRegistrationTextBox__new_3__pOOO*(l_cmdListener: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: LicenseRegistrationTextBox;
BEGIN
    LicenseRegistrationTextBox__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseRegistrationTextBox__init_3__pOOO(this, l_cmdListener, l_backgrounBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseRegistrationTextBox__new_3__pOOO;
PROCEDURE (VAR this: LicenseRegistrationTextBoxDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        LicenseRegistrationTextBox__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        LicenseRegistrationTextBox__u_addCommand_1__hO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        LicenseRegistrationTextBox__u_addCommand_1__hO(this.jself, jgetf_TOGGLE_KEYBOARD__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        LicenseRegistrationTextBox__u_addCommand_1__hO(this.jself, LicenseRegistrationTextBox__uget_SUBMIT_COMMAND(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        LicenseRegistrationTextBox__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: LicenseRegistrationTextBoxDesc) m_open_0__p_rV*(), EXTENSIBLE;
  VAR
    l_virtualKeyboardEventHandler: Object;
    l_e: Object;
    jres_N86248: Object;
    jexc_N86248: Object;
    jtbrk_N86248: BOOLEAN;
    jtcont_N86248: BOOLEAN;
  PROCEDURE jtry_N86248();
  BEGIN
            l_virtualKeyboardEventHandler := VirtualKeyboardEventHandler__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cVirtualKeyboardEventHandler(l_virtualKeyboardEventHandler, jgetf_SHOW_EVENT__cVirtualKeyboardEventHandler(l_virtualKeyboardEventHandler));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N86248;
BEGIN
        jtbrk_N86248 := FALSE; jtcont_N86248 := FALSE; jres_N86248 := NIL;
        jtry_N86248(); jres_N86248 := jr_takeExc();
        IF jres_N86248 # NIL THEN
            jexc_N86248 := jr_excObj(jres_N86248);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N86248) THEN
                l_e := jexc_N86248;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(LicenseRegistrationTextBox__uget_commonStrings(this.jself)), this.jself, jr_str("open"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N86248);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        LicenseRegistrationTextBox__super_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := NullPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        LicenseRegistrationTextBox__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: LicenseRegistrationTextBoxDesc) m_close_0__p_rV*(), EXTENSIBLE;
  VAR
    l_virtualKeyboardEventHandler: Object;
    l_e: Object;
    jres_N86520: Object;
    jexc_N86520: Object;
    jtbrk_N86520: BOOLEAN;
    jtcont_N86520: BOOLEAN;
  PROCEDURE jtry_N86520();
  BEGIN
            l_virtualKeyboardEventHandler := VirtualKeyboardEventHandler__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cVirtualKeyboardEventHandler(l_virtualKeyboardEventHandler, jgetf_HIDE_EVENT__cVirtualKeyboardEventHandler(l_virtualKeyboardEventHandler));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N86520;
BEGIN
        jtbrk_N86520 := FALSE; jtcont_N86520 := FALSE; jres_N86520 := NIL;
        jtry_N86520(); jres_N86520 := jr_takeExc();
        IF jres_N86520 # NIL THEN
            jexc_N86520 := jr_excObj(jres_N86520);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N86520) THEN
                l_e := jexc_N86520;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(LicenseRegistrationTextBox__uget_commonStrings(this.jself)), this.jself, jr_str("open"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N86520);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_paintable := this.f_pleaseWaitPaintable;
        LicenseRegistrationTextBox__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        LicenseRegistrationTextBox__super_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: LicenseRegistrationTextBoxDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        LicenseRegistrationTextBox__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_paintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: LicenseRegistrationTextBoxDesc) m_submit_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commandListener: Object;
BEGIN
        l_commandListener := LicenseRegistrationTextBox__u_getCustomCommandListener_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_commandAction_2__hOO__cCommandListener(l_commandListener, LicenseRegistrationTextBox__uget_SUBMIT_COMMAND(this.jself), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_submit_0__p_rV;

