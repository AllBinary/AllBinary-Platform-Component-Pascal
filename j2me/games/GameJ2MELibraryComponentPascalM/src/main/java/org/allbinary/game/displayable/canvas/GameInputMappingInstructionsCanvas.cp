(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameInputMappingInstructionsCanvas extends GameCommandCanvas*)
TYPE
  GameInputMappingInstructionsCanvas* = POINTER TO GameInputMappingInstructionsCanvasDesc;
  GameInputMappingInstructionsCanvasDesc* = EXTENSIBLE RECORD (GameCommandCanvasDesc)
    f_drawStringUtil*: Object;
    f_TITLE*: Object;
    f_instructions*: JObjArray;
    f_colorFillPaintable*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  GameInputMappingInstructionsCanvas__sinit: BOOLEAN;
  GameInputMappingInstructionsCanvas__sv_DISPLAY*: Object;
  GameInputMappingInstructionsCanvas__sv_CLOSE*: Object;
  GameInputMappingInstructionsCanvas__sv_NAME*: Object;
PROCEDURE GameInputMappingInstructionsCanvas__sget_DISPLAY*(): Object; BEGIN GameInputMappingInstructionsCanvas__clinit(); RETURN GameInputMappingInstructionsCanvas__sv_DISPLAY END GameInputMappingInstructionsCanvas__sget_DISPLAY;
PROCEDURE GameInputMappingInstructionsCanvas__sset_DISPLAY*(v: Object): Object; BEGIN GameInputMappingInstructionsCanvas__clinit(); GameInputMappingInstructionsCanvas__sv_DISPLAY := v; RETURN v END GameInputMappingInstructionsCanvas__sset_DISPLAY;
PROCEDURE GameInputMappingInstructionsCanvas__sget_CLOSE*(): Object; BEGIN GameInputMappingInstructionsCanvas__clinit(); RETURN GameInputMappingInstructionsCanvas__sv_CLOSE END GameInputMappingInstructionsCanvas__sget_CLOSE;
PROCEDURE GameInputMappingInstructionsCanvas__sset_CLOSE*(v: Object): Object; BEGIN GameInputMappingInstructionsCanvas__clinit(); GameInputMappingInstructionsCanvas__sv_CLOSE := v; RETURN v END GameInputMappingInstructionsCanvas__sset_CLOSE;
PROCEDURE GameInputMappingInstructionsCanvas__sget_NAME*(): Object; BEGIN GameInputMappingInstructionsCanvas__clinit(); RETURN GameInputMappingInstructionsCanvas__sv_NAME END GameInputMappingInstructionsCanvas__sget_NAME;
PROCEDURE GameInputMappingInstructionsCanvas__sset_NAME*(v: Object): Object; BEGIN GameInputMappingInstructionsCanvas__clinit(); GameInputMappingInstructionsCanvas__sv_NAME := v; RETURN v END GameInputMappingInstructionsCanvas__sset_NAME;
PROCEDURE GameInputMappingInstructionsCanvas__clinit*();
BEGIN
    IF GameInputMappingInstructionsCanvas__sinit THEN RETURN END;
    GameInputMappingInstructionsCanvas__sinit := TRUE;
    GameCommandCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInputMappingInstructionsCanvas__sv_DISPLAY := Command__new_4__hTTII(jr_str("Help"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 1);
    IF jr_exc # NIL THEN RETURN END;
    GameInputMappingInstructionsCanvas__sv_CLOSE := Command__new_4__hTTII(jr_str("Close"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 1);
    IF jr_exc # NIL THEN RETURN END;
    GameInputMappingInstructionsCanvas__sv_NAME := jr_str("GameInputMappingInstructionsCanvas");
    IF jr_exc # NIL THEN RETURN END;
END GameInputMappingInstructionsCanvas__clinit;
PROCEDURE GameInputMappingInstructionsCanvas__initFields*(this: GameInputMappingInstructionsCanvas);
BEGIN
    this.f_drawStringUtil := DrawStringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TITLE := jr_str("Input Instructions");
    IF jr_exc # NIL THEN RETURN END;
    this.f_instructions := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(15), 0, jr_str("Add Input Mapping:")), 1, jr_str("1. Select the desired action by generating a currently defined input for a given action.")), 2, jr_str("(Example: Press the '1' key to select the Fire action)")), 3, jr_str("2. Make the newly desired input for the selected action.")), 4, jr_str("(Example: Press 'f' to add it to the selected action)")), 5, jr_str("Note: If the input is already mapped to another action then it will not be added. You")), 6, jr_str("will need to deleted from the other action before adding it to another.")), 7, jr_str("Warning: Not all keys map for a given platform and show as Unknown.")), 8, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())), 9, jr_str("Remove Input Mapping:")), 10, jr_str("1. Select the desired action by generating a currently defined input for a given action.")), 11, jr_str("(Example: Press the key '1' to select the Fire action)")), 12, jr_str("2. Select a mapped input for the selected action.")), 13, jr_str("(Example: Press the key '1' to select the '1' key input for the selected Fire action)")), 14, jr_str("3. Press the Delete Key."));
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMappingInstructionsCanvas__initFields;
PROCEDURE GameInputMappingInstructionsCanvas__init_2__pOO*(this: GameInputMappingInstructionsCanvas; l_commandListener: Object; l_allBinaryGameLayerManager: Object);
BEGIN
        GameCommandCanvas__init_4__hOTOO(this, l_commandListener, GameInputMappingInstructionsCanvas__sget_NAME(), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingInstructionsCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorFillPaintable := jm_getInstance_2__hOZ__cColorFillPaintableFactory(ColorFillPaintableFactory__s_getInstance_0__h(), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END GameInputMappingInstructionsCanvas__init_2__pOO;
PROCEDURE GameInputMappingInstructionsCanvas__new_2__pOO*(l_commandListener: Object; l_allBinaryGameLayerManager: Object): Object;
  VAR this: GameInputMappingInstructionsCanvas;
BEGIN
    GameInputMappingInstructionsCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputMappingInstructionsCanvas__init_2__pOO(this, l_commandListener, l_allBinaryGameLayerManager);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputMappingInstructionsCanvas__new_2__pOO;
PROCEDURE (VAR this: GameInputMappingInstructionsCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        GameInputMappingInstructionsCanvas__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingInstructionsCanvas__u_addCommand_1__hO(this.jself, GameInputMappingInstructionsCanvas__sget_CLOSE());
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingInstructionsCanvas__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: GameInputMappingInstructionsCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_halfWidth: INTEGER;
    l_beginWidth: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cColorFillBasePaintable(this.f_colorFillPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_beginWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), this.f_TITLE), 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hU__cGraphics(l_graphics, this.f_foregroundColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIUI__cGraphics(l_graphics, this.f_TITLE, (l_halfWidth - l_beginWidth), this.f_fontHeight, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawCenterStrings_6__hOATIUIU__cDrawStringUtil(this.f_drawStringUtil, l_graphics, this.f_instructions, jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo), this.f_fontHeight, l_halfWidth, (3 * this.f_fontHeight));
        IF jr_exc # NIL THEN RETURN END;
        GameInputMappingInstructionsCanvas__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

