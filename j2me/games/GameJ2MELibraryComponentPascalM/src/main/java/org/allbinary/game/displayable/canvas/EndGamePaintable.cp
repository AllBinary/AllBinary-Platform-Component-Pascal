(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass EndGamePaintable extends Paintable*)
TYPE
  EndGamePaintable* = POINTER TO EndGamePaintableDesc;
  EndGamePaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_gameCanvas*: Object;
  END;
VAR
  EndGamePaintable__sinit: BOOLEAN;
PROCEDURE EndGamePaintable__clinit*();
BEGIN
    IF EndGamePaintable__sinit THEN RETURN END;
    EndGamePaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EndGamePaintable__clinit;
PROCEDURE EndGamePaintable__initFields*(this: EndGamePaintable);
BEGIN
END EndGamePaintable__initFields;
PROCEDURE EndGamePaintable__init_1__pO*(this: EndGamePaintable; l_gameCanvas: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EndGamePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
END EndGamePaintable__init_1__pO;
PROCEDURE EndGamePaintable__new_1__pO*(l_gameCanvas: Object): Object;
  VAR this: EndGamePaintable;
BEGIN
    EndGamePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EndGamePaintable__init_1__pO(this, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EndGamePaintable__new_1__pO;
PROCEDURE (VAR this: EndGamePaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintGameOver_1__hO__cAllBinaryGameCanvas(this.f_gameCanvas, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

