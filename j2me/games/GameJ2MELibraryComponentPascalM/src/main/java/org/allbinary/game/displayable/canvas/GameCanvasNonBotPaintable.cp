(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameCanvasNonBotPaintable extends Paintable*)
TYPE
  GameCanvasNonBotPaintable* = POINTER TO GameCanvasNonBotPaintableDesc;
  GameCanvasNonBotPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_gameCanvas*: Object;
  END;
VAR
  GameCanvasNonBotPaintable__sinit: BOOLEAN;
PROCEDURE GameCanvasNonBotPaintable__clinit*();
BEGIN
    IF GameCanvasNonBotPaintable__sinit THEN RETURN END;
    GameCanvasNonBotPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameCanvasNonBotPaintable__clinit;
PROCEDURE GameCanvasNonBotPaintable__initFields*(this: GameCanvasNonBotPaintable);
BEGIN
END GameCanvasNonBotPaintable__initFields;
PROCEDURE GameCanvasNonBotPaintable__init_1__pO*(this: GameCanvasNonBotPaintable; l_gameCanvas: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameCanvasNonBotPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
END GameCanvasNonBotPaintable__init_1__pO;
PROCEDURE GameCanvasNonBotPaintable__new_1__pO*(l_gameCanvas: Object): Object;
  VAR this: GameCanvasNonBotPaintable;
BEGIN
    GameCanvasNonBotPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameCanvasNonBotPaintable__init_1__pO(this, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameCanvasNonBotPaintable__new_1__pO;
PROCEDURE (VAR this: GameCanvasNonBotPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_nonBotPaint_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

