(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass FullScreenPaintable extends Paintable implements UpdateMyFontInterface*)
TYPE
  FullScreenPaintable* = POINTER TO FullScreenPaintableDesc;
  FullScreenPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_displayInfo*: Object;
    f_myFontProcessor*: Object;
    f_FULLSCREEN_TEXT*: Object;
    f_anchor*: INTEGER;
    f_Y*: INTEGER;
    f_beginWidth*: INTEGER;
  END;
VAR
  FullScreenPaintable__sinit: BOOLEAN;
PROCEDURE FullScreenPaintable__clinit*();
BEGIN
    IF FullScreenPaintable__sinit THEN RETURN END;
    FullScreenPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FullScreenPaintable__clinit;
PROCEDURE FullScreenPaintable__initFields*(this: FullScreenPaintable);
BEGIN
    this.f_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_FULLSCREEN_TEXT := jr_str("F11 - Toggle Fullscreen");
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END FullScreenPaintable__initFields;
PROCEDURE FullScreenPaintable__s_getInstance_0__p*(): Object;
BEGIN
    FullScreenPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FullScreenPaintable__new_0__h();
    RETURN NIL;
END FullScreenPaintable__s_getInstance_0__p;
PROCEDURE FullScreenPaintable__init_0__p*(this: FullScreenPaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FullScreenPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FullScreenPaintable__init_0__p;
PROCEDURE FullScreenPaintable__new_0__p*(): Object;
  VAR this: FullScreenPaintable;
BEGIN
    FullScreenPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FullScreenPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FullScreenPaintable__new_0__p;
(*jparams FullScreenPaintable__m_updateMeasurement_1__pO_rV Graphics*)
PROCEDURE (VAR this: FullScreenPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_Y := (4 * jm_getHeight_0__h__cFont(l_font));
        IF jr_exc # NIL THEN RETURN END;
        this.f_beginWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, this.f_FULLSCREEN_TEXT), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
(*jparams FullScreenPaintable__m_paint_1__pO_rV Graphics*)
PROCEDURE (VAR this: FullScreenPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_halfWidth: INTEGER;
    l_height: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfo);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_FULLSCREEN_TEXT, (l_halfWidth - this.f_beginWidth), (l_height - this.f_Y), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

