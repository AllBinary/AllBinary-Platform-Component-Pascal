(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass NullAllBinaryGameCanvas extends Object implements AllBinaryGameCanvasInterface*)
TYPE
  NullAllBinaryGameCanvas* = POINTER TO NullAllBinaryGameCanvasDesc;
  NullAllBinaryGameCanvasDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullAllBinaryGameCanvas__sinit: BOOLEAN;
  NullAllBinaryGameCanvas__sv_NULL_ALLBINARY_GAME_CANVAS*: Object;
PROCEDURE NullAllBinaryGameCanvas__sget_NULL_ALLBINARY_GAME_CANVAS*(): Object; BEGIN NullAllBinaryGameCanvas__clinit(); RETURN NullAllBinaryGameCanvas__sv_NULL_ALLBINARY_GAME_CANVAS END NullAllBinaryGameCanvas__sget_NULL_ALLBINARY_GAME_CANVAS;
PROCEDURE NullAllBinaryGameCanvas__sset_NULL_ALLBINARY_GAME_CANVAS*(v: Object): Object; BEGIN NullAllBinaryGameCanvas__clinit(); NullAllBinaryGameCanvas__sv_NULL_ALLBINARY_GAME_CANVAS := v; RETURN v END NullAllBinaryGameCanvas__sset_NULL_ALLBINARY_GAME_CANVAS;
PROCEDURE NullAllBinaryGameCanvas__clinit*();
BEGIN
    IF NullAllBinaryGameCanvas__sinit THEN RETURN END;
    NullAllBinaryGameCanvas__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullAllBinaryGameCanvas__sv_NULL_ALLBINARY_GAME_CANVAS := NullAllBinaryGameCanvas__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullAllBinaryGameCanvas__clinit;
PROCEDURE NullAllBinaryGameCanvas__initFields*(this: NullAllBinaryGameCanvas);
BEGIN
END NullAllBinaryGameCanvas__initFields;
PROCEDURE NullAllBinaryGameCanvas__init_0__p*(this: NullAllBinaryGameCanvas);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullAllBinaryGameCanvas__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullAllBinaryGameCanvas__init_0__p;
PROCEDURE NullAllBinaryGameCanvas__new_0__p*(): Object;
  VAR this: NullAllBinaryGameCanvas;
BEGIN
    NullAllBinaryGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullAllBinaryGameCanvas__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullAllBinaryGameCanvas__new_0__p;
PROCEDURE (VAR this: NullAllBinaryGameCanvasDesc) m_getLayerManager_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getLayerManager_0__p_rO;
PROCEDURE (VAR this: NullAllBinaryGameCanvasDesc) m_addCommand_1__pO_rV*(l_cmd: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_addCommand_1__pO_rV;
PROCEDURE (VAR this: NullAllBinaryGameCanvasDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: NullAllBinaryGameCanvasDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: NullAllBinaryGameCanvasDesc) m_removeCommand_1__pO_rV*(l_cmd: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_removeCommand_1__pO_rV;
PROCEDURE (VAR this: NullAllBinaryGameCanvasDesc) m_setCommandListener_1__pO_rV*(l_l: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setCommandListener_1__pO_rV;

