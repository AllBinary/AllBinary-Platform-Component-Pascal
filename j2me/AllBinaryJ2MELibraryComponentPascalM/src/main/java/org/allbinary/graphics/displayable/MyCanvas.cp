(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable*)

(*jclass MyCanvas extends Canvas implements DisplayableInterface MyCommandInterface*)
TYPE
  MyCanvas* = POINTER TO MyCanvasDesc;
  MyCanvasDesc* = EXTENSIBLE RECORD (CanvasDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_canvasStrings*: Object;
    f_stringUtil*: Object;
    f_displayInfo*: Object;
    f_name*: Object;
    f_childNameList*: Object;
    f_commandStack*: Object;
    f_commandListener*: Object;
    f_paused*: BOOLEAN;
    f_touchME*: Object;
  END;
VAR
  MyCanvas__sinit: BOOLEAN;
PROCEDURE MyCanvas__clinit*();
BEGIN
    IF MyCanvas__sinit THEN RETURN END;
    MyCanvas__sinit := TRUE;
    Canvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MyCanvas__clinit;
PROCEDURE MyCanvas__initFields*(this: MyCanvas);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_canvasStrings := CanvasStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commandListener := NullCommandListener__sget_NULL_COMMAND_LISTENER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchME := TouchJ2ME__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MyCanvas__initFields;
PROCEDURE MyCanvas__init_2__pTO*(this: MyCanvas; l_name: Object; l_childNameList: Object);
BEGIN
    Canvas__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyCanvas__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_update_2__hOT__cDisplayInfoSingleton(this.f_displayInfo, this, jgetf_CONSTRUCTOR__cCanvasStrings(this.f_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_childNameList := l_childNameList;
        this.f_commandStack := jm_createStack_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END MyCanvas__init_2__pTO;
PROCEDURE MyCanvas__new_2__pTO*(l_name: Object; l_childNameList: Object): Object;
  VAR this: MyCanvas;
BEGIN
    MyCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyCanvas__init_2__pTO(this, l_name, l_childNameList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyCanvas__new_2__pTO;
PROCEDURE (VAR this: MyCanvasDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN MyCanvas__super_getWidth_0__h(this.jself);
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: MyCanvasDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN MyCanvas__super_getHeight_0__h(this.jself);
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: MyCanvasDesc) m_setFullScreenMode_1__pZ_rV*(l_mode: BOOLEAN), EXTENSIBLE;
BEGIN
        MyCanvas__super_setFullScreenMode_1__hZ(this.jself, l_mode);
        IF jr_exc # NIL THEN RETURN END;
        jm_update_2__hOT__cDisplayInfoSingleton(this.f_displayInfo, this.jself, jgetf_SET_FULL_SCREEN_MODE__cCanvasStrings(this.f_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_setFullScreenMode_1__pZ_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_sizeChanged_2__pII_rV*(l_w: INTEGER; l_h: INTEGER), EXTENSIBLE;
BEGIN
        jm_update_2__hOT__cDisplayInfoSingleton(this.f_displayInfo, this.jself, jgetf_SIZE_CHANGED__cCanvasStrings(this.f_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_sizeChanged_2__pII_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_getCommandStack_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_commandStack;
    RETURN NIL;
END m_getCommandStack_0__p_rO;
PROCEDURE (VAR this: MyCanvasDesc) m_isCommand_1__pO_rZ*(l_command: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cABStack(this.f_commandStack, l_command);
    RETURN FALSE;
END m_isCommand_1__pO_rZ;
PROCEDURE (VAR this: MyCanvasDesc) m_addCommand_1__pO_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cABStack(this.f_commandStack, l_command)) THEN
            jm_push_1__hO__cABStack(this.f_commandStack, l_command);
            IF jr_exc # NIL THEN RETURN END;
            MyCanvas__super_addCommand_1__hO(this.jself, l_command);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addCommand_1__pO_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_removeCommand_1__pO_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        jm_removeElement_1__hO__cABStack(this.f_commandStack, l_command);
        IF jr_exc # NIL THEN RETURN END;
        MyCanvas__super_removeCommand_1__hO(this.jself, l_command);
        IF jr_exc # NIL THEN RETURN END;
END m_removeCommand_1__pO_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_removeAllCommands_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cABStack(this.f_commandStack);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            MyCanvas__super_removeCommand_1__hO(this.jself, jcast_Command(jm_pop_0__h__cABStack(this.f_commandStack)));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllCommands_0__p_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_setCommandListener_1__pO_rV*(l_l: Object), EXTENSIBLE;
BEGIN
        MyCanvas__super_setCommandListener_1__hO(this.jself, l_l);
        IF jr_exc # NIL THEN RETURN END;
        this.f_commandListener := l_l;
END m_setCommandListener_1__pO_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_getCustomCommandListener_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_commandListener;
    RETURN NIL;
END m_getCustomCommandListener_0__p_rO;
PROCEDURE (VAR this: MyCanvasDesc) m_isPaused_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_paused;
    RETURN FALSE;
END m_isPaused_0__p_rZ;
PROCEDURE (VAR this: MyCanvasDesc) m_removePauseCommand_0__p_rV*(), EXTENSIBLE;
BEGIN
        MyCanvas__u_removeCommand_1__hO(this.jself, jgetf_PAUSE_COMMAND__cMyCommandsFactory(MyCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_removePauseCommand_0__p_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PAUSE__cCanvasStrings(this.f_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
        MyCanvas__u_removePauseCommand_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        MyCanvas__u_addCommand_1__hO(this.jself, jgetf_RESUME_COMMAND__cMyCommandsFactory(MyCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        MyCanvas__u_setPaused_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_pause_0__p_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_unPause_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UN_PAUSE__cCanvasStrings(this.f_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
        MyCanvas__u_removeCommand_1__hO(this.jself, jgetf_RESUME_COMMAND__cMyCommandsFactory(MyCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        MyCanvas__u_addCommand_1__hO(this.jself, jgetf_PAUSE_COMMAND__cMyCommandsFactory(MyCommandsFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        MyCanvas__u_setPaused_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_unPause_0__p_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_process_0__h__cDisplayInfoSingleton(this.f_displayInfo);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_draw_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_draw_1__pO_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_hasChild_1__pO_rZ*(l_displayable: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hT__cBasicArrayList(this.f_childNameList, jgetf_name__cMyCanvas(l_displayable));
    RETURN FALSE;
END m_hasChild_1__pO_rZ;
PROCEDURE (VAR this: MyCanvasDesc) m_destroy_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Destroyed MyCanvas"), this.jself, jr_str("destroy"));
        IF jr_exc # NIL THEN RETURN END;
END m_destroy_0__p_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_setPaused_1__pZ_rV*(l_isPaused: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_paused := l_isPaused;
END m_setPaused_1__pZ_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_keyRepeatedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
END m_keyRepeatedByDevice_2__pII_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_keyReleasedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
END m_keyReleasedByDevice_2__pII_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_pointerDragged_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_pointerDragged_2__hII__cTouchJ2ME(this.f_touchME, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_pointerDragged_2__pII_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_pointerPressed_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_pointerPressed_2__hII__cTouchJ2ME(this.f_touchME, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_pointerPressed_2__pII_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_pointerReleased_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_pointerReleased_2__hII__cTouchJ2ME(this.f_touchME, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_pointerReleased_2__pII_rV;
PROCEDURE (VAR this: MyCanvasDesc) m_nextSong_3__pOII_rV*(l_nextSongSound: Object; l_leftVolume: INTEGER; l_rightVolume: INTEGER), EXTENSIBLE;
BEGIN
END m_nextSong_3__pOII_rV;

