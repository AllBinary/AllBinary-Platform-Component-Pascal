(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameInputMappingCanvas extends GameCommandCanvas implements InputMappingInterface*)
TYPE
  GameInputMappingCanvas* = POINTER TO GameInputMappingCanvasDesc;
  GameInputMappingCanvasDesc* = EXTENSIBLE RECORD (GameCommandCanvasDesc)
    f_paintable*: Object;
    f_helpPaintable*: Object;
    f_colorFillPaintable*: Object;
    f_inputMapping*: Object;
    f_NONE*: Object;
    f_abeClientInformation*: Object;
    f_selectedGameKey*: Object;
    f_selectedInput*: Object;
    f_inputFactory*: Object;
  END;
VAR
  GameInputMappingCanvas__sinit: BOOLEAN;
  GameInputMappingCanvas__sv_NAME*: Object;
  GameInputMappingCanvas__sv_DISPLAY*: Object;
  GameInputMappingCanvas__sv_DEFAULT*: Object;
PROCEDURE GameInputMappingCanvas__sget_NAME*(): Object; BEGIN GameInputMappingCanvas__clinit(); RETURN GameInputMappingCanvas__sv_NAME END GameInputMappingCanvas__sget_NAME;
PROCEDURE GameInputMappingCanvas__sset_NAME*(v: Object): Object; BEGIN GameInputMappingCanvas__clinit(); GameInputMappingCanvas__sv_NAME := v; RETURN v END GameInputMappingCanvas__sset_NAME;
PROCEDURE GameInputMappingCanvas__sget_DISPLAY*(): Object; BEGIN GameInputMappingCanvas__clinit(); RETURN GameInputMappingCanvas__sv_DISPLAY END GameInputMappingCanvas__sget_DISPLAY;
PROCEDURE GameInputMappingCanvas__sset_DISPLAY*(v: Object): Object; BEGIN GameInputMappingCanvas__clinit(); GameInputMappingCanvas__sv_DISPLAY := v; RETURN v END GameInputMappingCanvas__sset_DISPLAY;
PROCEDURE GameInputMappingCanvas__sget_DEFAULT*(): Object; BEGIN GameInputMappingCanvas__clinit(); RETURN GameInputMappingCanvas__sv_DEFAULT END GameInputMappingCanvas__sget_DEFAULT;
PROCEDURE GameInputMappingCanvas__sset_DEFAULT*(v: Object): Object; BEGIN GameInputMappingCanvas__clinit(); GameInputMappingCanvas__sv_DEFAULT := v; RETURN v END GameInputMappingCanvas__sset_DEFAULT;
PROCEDURE GameInputMappingCanvas__clinit*();
BEGIN
    IF GameInputMappingCanvas__sinit THEN RETURN END;
    GameInputMappingCanvas__sinit := TRUE;
    GameCommandCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInputMappingCanvas__sv_NAME := jr_str("GameInputMappingCanvas");
    IF jr_exc # NIL THEN RETURN END;
    GameInputMappingCanvas__sv_DISPLAY := Command__new_4__hTTII(jr_str("Controls"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 2);
    IF jr_exc # NIL THEN RETURN END;
    GameInputMappingCanvas__sv_DEFAULT := Command__new_4__hTTII(jr_str("Default"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 2);
    IF jr_exc # NIL THEN RETURN END;
END GameInputMappingCanvas__clinit;
PROCEDURE GameInputMappingCanvas__initFields*(this: GameInputMappingCanvas);
BEGIN
    this.f_NONE := jgetf_NONE__cGameKeyFactory(GameKeyFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_selectedGameKey := this.f_NONE;
    this.f_selectedInput := this.f_NONE;
    this.f_inputFactory := InputFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMappingCanvas__initFields;
PROCEDURE GameInputMappingCanvas__init_4__pOOOO*(this: GameInputMappingCanvas; l_abeClientInformation: Object; l_commandListener: Object; l_allBinaryGameLayerManager: Object; l_helpPaintable_j1: Object);
BEGIN
        GameCommandCanvas__init_4__hOTOO(this, l_commandListener, GameInputMappingCanvas__sget_NAME(), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_helpPaintable_j1 = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("Help Paintable Exception")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        this.f_helpPaintable := jcast_InputMappingHelpPaintable(l_helpPaintable_j1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputMapping := jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := ProcessPaintable__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorFillPaintable := jm_getInstance_2__hOZ__cColorFillPaintableFactory(ColorFillPaintableFactory__s_getInstance_0__h(), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END GameInputMappingCanvas__init_4__pOOOO;
PROCEDURE GameInputMappingCanvas__new_4__pOOOO*(l_abeClientInformation: Object; l_commandListener: Object; l_allBinaryGameLayerManager: Object; l_helpPaintable_j1: Object): Object;
  VAR this: GameInputMappingCanvas;
BEGIN
    GameInputMappingCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputMappingCanvas__init_4__pOOOO(this, l_abeClientInformation, l_commandListener, l_allBinaryGameLayerManager, l_helpPaintable_j1);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputMappingCanvas__new_4__pOOOO;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        GameInputMappingCanvas__super_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_0__h__cProcessPaintable(this.f_paintable);
        IF jr_exc # NIL THEN RETURN END;
        this.f_selectedGameKey := this.f_NONE;
        this.f_selectedInput := this.f_NONE;
        GameInputMappingCanvas__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        GameInputMappingCanvas__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingCanvas__u_addCommand_1__hO(this.jself, jgetf_CLOSE_AND_SHOW_GAME_CANVAS__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingCanvas__u_addCommand_1__hO(this.jself, GameInputMappingCanvas__sget_DEFAULT());
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingCanvas__u_addCommand_1__hO(this.jself, GameInputMappingInstructionsCanvas__sget_DISPLAY());
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingCanvas__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_keyPressed_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        GameInputMappingCanvas__u_keyPressedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pI_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_keyReleased_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        GameInputMappingCanvas__u_keyReleasedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleased_1__pI_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_keyRepeated_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        GameInputMappingCanvas__u_keyRepeatedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyRepeated_1__pI_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        GameInputMappingCanvas__u_addGameKey_2__hIZ(this.jself, l_keyCode, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingCanvas__super_keyPressedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_addGameKey_2__pIZ_rV*(l_keyCode: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
  VAR
    l_gameKey: Object;
    l_input: Object;
    l_e: Object;
    jres_N87092: Object;
    jexc_N87092: Object;
    jtbrk_N87092: BOOLEAN;
    jtcont_N87092: BOOLEAN;
  PROCEDURE jtry_N87092();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Raw Device Key Code: ")), Integer__s_toHexString_1__hI(l_keyCode))), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_gameKey := jm_getInstanceForCanvas_2__hOI__cInputToGameKeyMapping(this.f_inputToGameKeyMapping, this.jself, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            l_input := jm_getInstanceById_1__hI__cInputFactory(this.f_inputFactory, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            GameInputMappingCanvas__u_processInputMapping_2__hOO(this.jself, l_gameKey, l_input);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N87092;
BEGIN
        jtbrk_N87092 := FALSE; jtcont_N87092 := FALSE; jres_N87092 := NIL;
        jtry_N87092(); jres_N87092 := jr_takeExc();
        IF jres_N87092 # NIL THEN
            jexc_N87092 := jr_excObj(jres_N87092);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N87092) THEN
                l_e := jexc_N87092;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Key Event Error"), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N87092);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addGameKey_2__pIZ_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_processInputMapping_2__pOO_rV*(l_gameKey: Object; l_input: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Start Passed GameKey: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_gameKey));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Input: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_input));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_selectedGameKey # this.f_NONE) THEN
            GameInputMappingCanvas__u_gameActionCrud_2__hOO(this.jself, l_gameKey, l_input);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            GameInputMappingCanvas__u_setSelectedAction_1__hO(this.jself, l_gameKey);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processInputMapping_2__pOO_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_setSelectedAction_1__pO_rV*(l_gameKey: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Selected GameKey: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_gameKey))), this.jself, jr_str("setSelectedAction"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_selectedGameKey := l_gameKey;
        this.f_selectedInput := this.f_NONE;
        jm_update_2__hOO__cInputMappingHelpPaintable(this.f_helpPaintable, this.f_selectedGameKey, this.f_selectedInput);
        IF jr_exc # NIL THEN RETURN END;
        jm_onChangeRepaint_1__hO__cRepaintBehavior(this.f_repaintBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setSelectedAction_1__pO_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_gameActionCrud_2__pOO_rV*(l_gameKey: Object; l_input: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_list: Object;
    l_isInputAlreadyMappedToSelectedAction: BOOLEAN;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Start GameKey: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_selectedGameKey));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Input: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_selectedInput));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("gameActionCrud"));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_selectedInput = this.f_NONE) THEN
            l_list := jm_getMappedInput_1__hO__cInputToGameKeyMapping(jm_getInputMapping_0__h__cPersistentInputMapping(this.f_inputMapping), this.f_selectedGameKey);
            IF jr_exc # NIL THEN RETURN END;
            l_isInputAlreadyMappedToSelectedAction := jm_contains_1__hO__cBasicArrayList(l_list, l_input);
            IF jr_exc # NIL THEN RETURN END;
            IF l_isInputAlreadyMappedToSelectedAction THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Already Mapped Input: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_input))), this.jself, jr_str("gameActionCrud"));
                IF jr_exc # NIL THEN RETURN END;
                this.f_selectedInput := l_input;
                jm_update_2__hOO__cInputMappingHelpPaintable(this.f_helpPaintable, this.f_selectedGameKey, this.f_selectedInput);
                IF jr_exc # NIL THEN RETURN END;
                jm_onChangeRepaint_1__hO__cRepaintBehavior(this.f_repaintBehavior, this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                GameInputMappingCanvas__u_addNewMapping_2__hOO(this.jself, l_gameKey, l_input);
                IF jr_exc # NIL THEN RETURN END;
            END;
        ELSIF jm_isDelete_1__hO__cPersistentInputMapping(this.f_inputMapping, l_input) THEN
            GameInputMappingCanvas__u_deleteCurrentMapping_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            GameInputMappingCanvas__u_setSelectedAction_1__hO(this.jself, l_gameKey);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_gameActionCrud_2__pOO_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_addNewMapping_2__pOO_rV*(l_gameKey: Object; l_input: Object), EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_isInputAlreadyMapped: BOOLEAN;
    l_stringBuffer: Object;
BEGIN
        l_METHOD_NAME := jr_str("addNewMapping");
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, l_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        l_isInputAlreadyMapped := jm_isMapped_1__hO__cInputToGameKeyMapping(jm_getInputMapping_0__h__cPersistentInputMapping(this.f_inputMapping), l_input);
        IF jr_exc # NIL THEN RETURN END;
        IF ((~l_isInputAlreadyMapped) & (~jm_isSystemInput_1__hO__cPersistentInputMapping(this.f_inputMapping, l_input))) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Add Key Mapping : GameKey: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_selectedGameKey));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Input: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_selectedInput));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_2__hOO__cInputToGameKeyMapping(jm_getInputMapping_0__h__cPersistentInputMapping(this.f_inputMapping), this.f_selectedGameKey, l_input);
            IF jr_exc # NIL THEN RETURN END;
            this.f_selectedInput := l_input;
            GameInputMappingCanvas__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Unable to add Mapping since one already exists or is MENU, HOME, or BACK key and setting selected action to what it is already mapped to"), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            GameInputMappingCanvas__u_setSelectedAction_1__hO(this.jself, l_gameKey);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addNewMapping_2__pOO_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_deleteCurrentMapping_0__p_rV*(), EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_list: Object;
    l_stringBuffer: Object;
BEGIN
        l_METHOD_NAME := jr_str("deleteCurrentMapping");
        IF jr_exc # NIL THEN RETURN END;
        l_list := jm_getMappedInput_1__hO__cInputToGameKeyMapping(jm_getInputMapping_0__h__cPersistentInputMapping(this.f_inputMapping), this.f_selectedGameKey);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(l_list) > 1) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Start GameKey: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Remove Key Mapping: GameKey: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_selectedGameKey));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Input: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_selectedInput));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_2__hOO__cInputToGameKeyMapping(jm_getInputMapping_0__h__cPersistentInputMapping(this.f_inputMapping), this.f_selectedGameKey, this.f_selectedInput);
            IF jr_exc # NIL THEN RETURN END;
            this.f_selectedInput := this.f_NONE;
            GameInputMappingCanvas__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Can't Remove Last Key Mapping"), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_deleteCurrentMapping_0__p_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_setDefault_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setDefault_1__hO__cPersistentInputMapping(this.f_inputMapping, this.f_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
        jm_update_2__hOO__cInputMappingHelpPaintable(this.f_helpPaintable, this.f_NONE, this.f_NONE);
        IF jr_exc # NIL THEN RETURN END;
        jm_onChangeRepaint_1__hO__cRepaintBehavior(this.f_repaintBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setDefault_0__p_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_update_1__hO__cPersistentInputMapping(this.f_inputMapping, this.f_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
        jm_update_2__hOO__cInputMappingHelpPaintable(this.f_helpPaintable, this.f_selectedGameKey, this.f_selectedInput);
        IF jr_exc # NIL THEN RETURN END;
        jm_onChangeRepaint_1__hO__cRepaintBehavior(this.f_repaintBehavior, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: GameInputMappingCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cColorFillBasePaintable(this.f_colorFillPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cInputMappingHelpPaintable(this.f_helpPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cProcessPaintable(this.f_paintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingCanvas__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

