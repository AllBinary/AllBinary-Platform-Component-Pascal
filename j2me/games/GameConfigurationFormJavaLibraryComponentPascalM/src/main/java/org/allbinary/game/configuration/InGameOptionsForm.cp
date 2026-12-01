(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass InGameOptionsForm extends CommandForm*)
TYPE
  InGameOptionsForm* = POINTER TO InGameOptionsFormDesc;
  InGameOptionsFormDesc* = EXTENSIBLE RECORD (CommandFormDesc)
  END;
VAR
  InGameOptionsForm__sinit: BOOLEAN;
  InGameOptionsForm__sv_DISPLAY*: Object;
  InGameOptionsForm__sv_SAVE*: Object;
  InGameOptionsForm__sv_DEFAULT*: Object;
PROCEDURE InGameOptionsForm__sget_DISPLAY*(): Object; BEGIN InGameOptionsForm__clinit(); RETURN InGameOptionsForm__sv_DISPLAY END InGameOptionsForm__sget_DISPLAY;
PROCEDURE InGameOptionsForm__sset_DISPLAY*(v: Object): Object; BEGIN InGameOptionsForm__clinit(); InGameOptionsForm__sv_DISPLAY := v; RETURN v END InGameOptionsForm__sset_DISPLAY;
PROCEDURE InGameOptionsForm__sget_SAVE*(): Object; BEGIN InGameOptionsForm__clinit(); RETURN InGameOptionsForm__sv_SAVE END InGameOptionsForm__sget_SAVE;
PROCEDURE InGameOptionsForm__sset_SAVE*(v: Object): Object; BEGIN InGameOptionsForm__clinit(); InGameOptionsForm__sv_SAVE := v; RETURN v END InGameOptionsForm__sset_SAVE;
PROCEDURE InGameOptionsForm__sget_DEFAULT*(): Object; BEGIN InGameOptionsForm__clinit(); RETURN InGameOptionsForm__sv_DEFAULT END InGameOptionsForm__sget_DEFAULT;
PROCEDURE InGameOptionsForm__sset_DEFAULT*(v: Object): Object; BEGIN InGameOptionsForm__clinit(); InGameOptionsForm__sv_DEFAULT := v; RETURN v END InGameOptionsForm__sset_DEFAULT;
PROCEDURE InGameOptionsForm__clinit*();
BEGIN
    IF InGameOptionsForm__sinit THEN RETURN END;
    InGameOptionsForm__sinit := TRUE;
    CommandForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InGameOptionsForm__sv_DISPLAY := Command__new_4__hTTII(jr_str("Options In Game"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 1);
    IF jr_exc # NIL THEN RETURN END;
    InGameOptionsForm__sv_SAVE := Command__new_4__hTTII(jr_str("Save"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 1);
    IF jr_exc # NIL THEN RETURN END;
    InGameOptionsForm__sv_DEFAULT := Command__new_4__hTTII(jr_str("Default"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 1);
    IF jr_exc # NIL THEN RETURN END;
END InGameOptionsForm__clinit;
PROCEDURE InGameOptionsForm__initFields*(this: InGameOptionsForm);
BEGIN
END InGameOptionsForm__initFields;
PROCEDURE InGameOptionsForm__init_4__pOTOO*(this: InGameOptionsForm; l_commandListener: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object);
  VAR
    l_gameFeatureFormUtil: Object;
BEGIN
        CommandForm__init_4__hOTOO(this, l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        InGameOptionsForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_gameFeatureFormUtil := GameFeatureFormUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addChoiceGroup_3__hOUI__cGameFeatureFormUtil(l_gameFeatureFormUtil, this, jm_get_0__h__cInGameFeatureChoiceGroups(InGameFeatureChoiceGroups__s_getExclusiveInstance_0__h()), Choice__sget_EXCLUSIVE());
        IF jr_exc # NIL THEN RETURN END;
        jm_addChoiceGroup_3__hOUI__cGameFeatureFormUtil(l_gameFeatureFormUtil, this, jm_get_0__h__cInGameFeatureChoiceGroups(InGameFeatureChoiceGroups__s_getMultipleInstance_0__h()), Choice__sget_MULTIPLE());
        IF jr_exc # NIL THEN RETURN END;
        InGameOptionsForm__u_initCommands_1__hO(this, l_commandListener);
        IF jr_exc # NIL THEN RETURN END;
END InGameOptionsForm__init_4__pOTOO;
PROCEDURE InGameOptionsForm__new_4__pOTOO*(l_commandListener: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: InGameOptionsForm;
BEGIN
    InGameOptionsForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InGameOptionsForm__init_4__pOTOO(this, l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InGameOptionsForm__new_4__pOTOO;
PROCEDURE (VAR this: InGameOptionsFormDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        InGameOptionsForm__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        InGameOptionsForm__u_addCommand_1__hO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        InGameOptionsForm__u_addCommand_1__hO(this.jself, InGameOptionsForm__sget_DEFAULT());
        IF jr_exc # NIL THEN RETURN END;
        InGameOptionsForm__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;

