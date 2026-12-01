(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameCanvasPaintHelper extends ProcessPaintable*)
TYPE
  GameCanvasPaintHelper* = POINTER TO GameCanvasPaintHelperDesc;
  GameCanvasPaintHelperDesc* = EXTENSIBLE RECORD (ProcessPaintableDesc)
    f_gameCanvas*: Object;
  END;
VAR
  GameCanvasPaintHelper__sinit: BOOLEAN;
PROCEDURE GameCanvasPaintHelper__clinit*();
BEGIN
    IF GameCanvasPaintHelper__sinit THEN RETURN END;
    GameCanvasPaintHelper__sinit := TRUE;
    ProcessPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameCanvasPaintHelper__clinit;
PROCEDURE GameCanvasPaintHelper__initFields*(this: GameCanvasPaintHelper);
BEGIN
END GameCanvasPaintHelper__initFields;
PROCEDURE GameCanvasPaintHelper__init_1__pO*(this: GameCanvasPaintHelper; l_gameCanvas: Object);
BEGIN
    ProcessPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameCanvasPaintHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
END GameCanvasPaintHelper__init_1__pO;
PROCEDURE GameCanvasPaintHelper__new_1__pO*(l_gameCanvas: Object): Object;
  VAR this: GameCanvasPaintHelper;
BEGIN
    GameCanvasPaintHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameCanvasPaintHelper__init_1__pO(this, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameCanvasPaintHelper__new_1__pO;
PROCEDURE (VAR this: GameCanvasPaintHelperDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;
PROCEDURE (VAR this: GameCanvasPaintHelperDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_draw_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

