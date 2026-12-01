(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass GameDifficultyOptions extends CommandForm*)
TYPE
  GameDifficultyOptions* = POINTER TO GameDifficultyOptionsDesc;
  GameDifficultyOptionsDesc* = EXTENSIBLE RECORD (CommandFormDesc)
    f_meUtil*: Object;
    f_list*: Object;
  END;
VAR
  GameDifficultyOptions__sinit: BOOLEAN;
PROCEDURE GameDifficultyOptions__clinit*();
BEGIN
    IF GameDifficultyOptions__sinit THEN RETURN END;
    GameDifficultyOptions__sinit := TRUE;
    CommandForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameDifficultyOptions__clinit;
PROCEDURE GameDifficultyOptions__initFields*(this: GameDifficultyOptions);
BEGIN
    this.f_meUtil := MIDPUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameDifficultyOptions__initFields;
PROCEDURE GameDifficultyOptions__init_5__pOTOOO*(this: GameDifficultyOptions; l_commandListener: Object; l_title: Object; l_list: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object);
  VAR
    l_gameDifficultyFactory: Object;
BEGIN
        CommandForm__init_4__hOTOO(this, l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_list := l_list;
        GameDifficultyOptions__u_update_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__u_initCommands_1__hO(this, l_commandListener);
        IF jr_exc # NIL THEN RETURN END;
        l_gameDifficultyFactory := GameDifficultyFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__u_setSelectedId_1__hI(this, jm_getLevel_0__h__cGameDifficultyFactory(l_gameDifficultyFactory));
        IF jr_exc # NIL THEN RETURN END;
END GameDifficultyOptions__init_5__pOTOOO;
PROCEDURE GameDifficultyOptions__new_5__pOTOOO*(l_commandListener: Object; l_title: Object; l_list: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: GameDifficultyOptions;
BEGIN
    GameDifficultyOptions__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameDifficultyOptions__init_5__pOTOOO(this, l_commandListener, l_title, l_list, l_backgrounBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameDifficultyOptions__new_5__pOTOOO;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
        GameDifficultyOptions__super_open_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        GameDifficultyOptions__super_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__u_save_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_save_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameDifficultyFactory: Object;
BEGIN
        l_gameDifficultyFactory := GameDifficultyFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setLevel_1__hI__cGameDifficultyFactory(l_gameDifficultyFactory, GameDifficultyOptions__u_getSelectedId_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_save_0__p_rV;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
  VAR
    l_gameCommandsFactory: Object;
BEGIN
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__u_addCommand_1__hO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(l_gameCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        GameDifficultyOptions__u_deleteAll_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__u_add_3__hOTI(this.jself, this.f_list, jr_str("Difficulty"), Choice__sget_EXCLUSIVE());
        IF jr_exc # NIL THEN RETURN END;
        GameDifficultyOptions__super_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_add_3__pOTI_rV*(l_list: Object; l_name: Object; l_option: INTEGER), EXTENSIBLE;
  VAR
    l_choiceGroup: Object;
BEGIN
        l_choiceGroup := GameDifficultyOptions__u_getChoiceGroup_3__hOTI(this.jself, l_list, l_name, l_option);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(l_list) > 0) THEN
            jm_setSelectedIndex_2__hIZ__cChoiceGroup(l_choiceGroup, 0, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_appendItem_2__hOO__cMIDPUtil(this.f_meUtil, this.jself, l_choiceGroup);
        IF jr_exc # NIL THEN RETURN END;
END m_add_3__pOTI_rV;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_getChoiceGroup_3__pOTI_rO*(l_list: Object; l_name: Object; l_option: INTEGER): Object, EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_NAME: Object;
    l_choiceGroup: Object;
    l_size: INTEGER;
    l_anyType: Object;
    l_index: INTEGER;
BEGIN
        l_METHOD_NAME := jr_str("addChoiceGroup");
        IF jr_exc # NIL THEN RETURN NIL END;
        l_NAME := jr_str("Adding Choice: ");
        IF jr_exc # NIL THEN RETURN NIL END;
        l_choiceGroup := ChoiceGroup__new_4__hTIATAO(l_name, l_option, jm_getArrayInstance_0__h__cStringUtil(StringUtil__s_getInstance_0__h()), NullImage__sget_NULL_IMAGE_ARRAY());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anyType := jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_NAME), jm_toString_0__h__cObject(l_anyType))), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_2__hTO__cChoiceGroup(l_choiceGroup, jm_toString_0__h__cObject(l_anyType), NullImage__sget_NULL_IMAGE());
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_choiceGroup;
    RETURN NIL;
END m_getChoiceGroup_3__pOTI_rO;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_setSelectedId_1__pI_rV*(l_id: INTEGER), EXTENSIBLE;
  VAR
    l_choiceGroup: Object;
BEGIN
        l_choiceGroup := jcast_ChoiceGroup(GameDifficultyOptions__u_get_1__hI(this.jself, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedIndex_2__hIZ__cChoiceGroup(l_choiceGroup, l_id, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_setSelectedId_1__pI_rV;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_getSelectedId_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_choiceGroup: Object;
BEGIN
        l_choiceGroup := jcast_ChoiceGroup(GameDifficultyOptions__u_get_1__hI(this.jself, 0));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_getSelectedIndex_0__h__cChoiceGroup(l_choiceGroup);
    RETURN 0;
END m_getSelectedId_0__p_rI;
PROCEDURE (VAR this: GameDifficultyOptionsDesc) m_getSelectedText_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_choiceGroup: Object;
    l_value: INTEGER;
BEGIN
        l_choiceGroup := jcast_ChoiceGroup(GameDifficultyOptions__u_get_1__hI(this.jself, 0));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_value := jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hT(jm_getString_1__hI__cChoiceGroup(l_choiceGroup, jm_getSelectedIndex_0__h__cChoiceGroup(l_choiceGroup))));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_value;
    RETURN 0;
END m_getSelectedText_0__p_rI;

