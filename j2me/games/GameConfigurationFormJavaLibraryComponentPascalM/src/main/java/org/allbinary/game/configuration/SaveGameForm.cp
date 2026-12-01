(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass SaveGameForm extends CommandForm*)
TYPE
  SaveGameForm* = POINTER TO SaveGameFormDesc;
  SaveGameFormDesc* = EXTENSIBLE RECORD (CommandFormDesc)
    f_meUtil*: Object;
  END;
VAR
  SaveGameForm__sinit: BOOLEAN;
  SaveGameForm__sv_FORM*: Object;
PROCEDURE SaveGameForm__sget_FORM*(): Object; BEGIN SaveGameForm__clinit(); RETURN SaveGameForm__sv_FORM END SaveGameForm__sget_FORM;
PROCEDURE SaveGameForm__sset_FORM*(v: Object): Object; BEGIN SaveGameForm__clinit(); SaveGameForm__sv_FORM := v; RETURN v END SaveGameForm__sset_FORM;
PROCEDURE SaveGameForm__clinit*();
BEGIN
    IF SaveGameForm__sinit THEN RETURN END;
    SaveGameForm__sinit := TRUE;
    CommandForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SaveGameForm__sv_FORM := CommandForm__s_getNullCommandForm_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SaveGameForm__clinit;
PROCEDURE SaveGameForm__initFields*(this: SaveGameForm);
BEGIN
    this.f_meUtil := MIDPUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SaveGameForm__initFields;
PROCEDURE SaveGameForm__s_createForm_4__pOTOO*(l_commandListener: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object;
BEGIN
    SaveGameForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(SaveGameForm__sget_FORM(), SaveGameForm__new_4__hOTOO(l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SaveGameForm__sget_FORM();
    RETURN NIL;
END SaveGameForm__s_createForm_4__pOTOO;
PROCEDURE SaveGameForm__s_getInstance_0__p*(): Object;
BEGIN
    SaveGameForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SaveGameForm__sget_FORM();
    RETURN NIL;
END SaveGameForm__s_getInstance_0__p;
PROCEDURE SaveGameForm__init_4__pOTOO*(this: SaveGameForm; l_commandListener: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object);
  VAR
    l_timeString: Object;
BEGIN
        CommandForm__init_4__hOTOO(this, l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        SaveGameForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_timeString := Long__s_toString_1__hJ(jm_currentTimeMillis_0__h__cABSystemWrapper(ABSystemWrapper__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendItem_2__hOO__cMIDPUtil(this.f_meUtil, this, TextField__new_4__hTTII(jr_str("Name: "), l_timeString, 30, TextField__sget_ANY()));
        IF jr_exc # NIL THEN RETURN END;
        SaveGameForm__u_initCommands_1__hO(this, l_commandListener);
        IF jr_exc # NIL THEN RETURN END;
END SaveGameForm__init_4__pOTOO;
PROCEDURE SaveGameForm__new_4__pOTOO*(l_commandListener: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: SaveGameForm;
BEGIN
    SaveGameForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SaveGameForm__init_4__pOTOO(this, l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SaveGameForm__new_4__pOTOO;
PROCEDURE (VAR this: SaveGameFormDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
  VAR
    l_gameCommandsFactory: Object;
BEGIN
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        SaveGameForm__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        SaveGameForm__u_addCommand_1__hO(this.jself, jgetf_SAVE__cGameCommandsFactory(l_gameCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
        SaveGameForm__u_addCommand_1__hO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(l_gameCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
        SaveGameForm__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;

