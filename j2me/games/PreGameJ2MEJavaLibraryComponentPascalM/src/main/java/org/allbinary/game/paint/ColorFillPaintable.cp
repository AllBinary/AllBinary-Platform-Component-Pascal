(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass ColorFillPaintable extends ColorFillBasePaintable*)
TYPE
  ColorFillPaintable* = POINTER TO ColorFillPaintableDesc;
  ColorFillPaintableDesc* = EXTENSIBLE RECORD (ColorFillBasePaintableDesc)
    f_displayInfoSingleton*: Object;
  END;
VAR
  ColorFillPaintable__sinit: BOOLEAN;
PROCEDURE ColorFillPaintable__clinit*();
BEGIN
    IF ColorFillPaintable__sinit THEN RETURN END;
    ColorFillPaintable__sinit := TRUE;
    ColorFillBasePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorFillPaintable__clinit;
PROCEDURE ColorFillPaintable__initFields*(this: ColorFillPaintable);
BEGIN
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorFillPaintable__initFields;
PROCEDURE ColorFillPaintable__init_1__pO*(this: ColorFillPaintable; l_basicColor: Object);
BEGIN
        ColorFillBasePaintable__init_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        ColorFillPaintable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ColorFillPaintable__init_1__pO;
PROCEDURE ColorFillPaintable__new_1__pO*(l_basicColor: Object): Object;
  VAR this: ColorFillPaintable;
BEGIN
    ColorFillPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorFillPaintable__init_1__pO(this, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorFillPaintable__new_1__pO;
PROCEDURE (VAR this: ColorFillPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_setColor_1__hU__cGraphics(l_graphics, this.f_colorP);
        IF jr_exc # NIL THEN RETURN END;
        jm_fillRect_4__hIIII__cGraphics(l_graphics, 0, 0, jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton), jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton));
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

