(* Generated Code Do Not Modify *)
(*jpackage javax.microedition.lcdui*)

(*jclass NullCanvas extends Canvas*)
TYPE
  NullCanvas* = POINTER TO NullCanvasDesc;
  NullCanvasDesc* = EXTENSIBLE RECORD (CanvasDesc)
  END;
VAR
  NullCanvas__sinit: BOOLEAN;
  NullCanvas__sv_NULL_CANVAS*: Object;
PROCEDURE NullCanvas__sget_NULL_CANVAS*(): Object; BEGIN NullCanvas__clinit(); RETURN NullCanvas__sv_NULL_CANVAS END NullCanvas__sget_NULL_CANVAS;
PROCEDURE NullCanvas__sset_NULL_CANVAS*(v: Object): Object; BEGIN NullCanvas__clinit(); NullCanvas__sv_NULL_CANVAS := v; RETURN v END NullCanvas__sset_NULL_CANVAS;
PROCEDURE NullCanvas__clinit*();
BEGIN
    IF NullCanvas__sinit THEN RETURN END;
    NullCanvas__sinit := TRUE;
    Canvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullCanvas__sv_NULL_CANVAS := NullCanvas__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullCanvas__clinit;
PROCEDURE NullCanvas__initFields*(this: NullCanvas);
BEGIN
END NullCanvas__initFields;
PROCEDURE NullCanvas__init_0__p*(this: NullCanvas);
BEGIN
    Canvas__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullCanvas__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullCanvas__init_0__p;
PROCEDURE NullCanvas__new_0__p*(): Object;
  VAR this: NullCanvas;
BEGIN
    NullCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullCanvas__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullCanvas__new_0__p;
PROCEDURE (VAR this: NullCanvasDesc) m_setFullScreenMode_1__pZ_rV*(l_mode: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setFullScreenMode_1__pZ_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_sizeChanged_2__pII_rV*(l_w: INTEGER; l_h: INTEGER), EXTENSIBLE;
BEGIN
END m_sizeChanged_2__pII_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_getCommandStack_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCommandStack_0__p_rO;
PROCEDURE (VAR this: NullCanvasDesc) m_isCommand_1__pO_rZ*(l_command: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isCommand_1__pO_rZ;
PROCEDURE (VAR this: NullCanvasDesc) m_addCommand_1__pO_rV*(l_command: Object), EXTENSIBLE;
BEGIN
END m_addCommand_1__pO_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_removeCommand_1__pO_rV*(l_command: Object), EXTENSIBLE;
BEGIN
END m_removeCommand_1__pO_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_removeAllCommands_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_removeAllCommands_0__p_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_setCommandListener_1__pO_rV*(l_l: Object), EXTENSIBLE;
BEGIN
END m_setCommandListener_1__pO_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_getCustomCommandListener_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCustomCommandListener_0__p_rO;
PROCEDURE (VAR this: NullCanvasDesc) m_isPaused_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPaused_0__p_rZ;
PROCEDURE (VAR this: NullCanvasDesc) m_removePauseCommand_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_removePauseCommand_0__p_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_pause_0__p_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_unPause_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_unPause_0__p_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_destroy_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_destroy_0__p_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_setPaused_1__pZ_rV*(l_isPaused: BOOLEAN), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setPaused_1__pZ_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_pointerDragged_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_pointerDragged_2__pII_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_pointerPressed_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_pointerPressed_2__pII_rV;
PROCEDURE (VAR this: NullCanvasDesc) m_pointerReleased_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_pointerReleased_2__pII_rV;

