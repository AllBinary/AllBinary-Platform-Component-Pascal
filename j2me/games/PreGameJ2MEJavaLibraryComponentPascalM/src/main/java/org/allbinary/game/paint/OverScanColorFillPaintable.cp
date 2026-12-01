(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass OverScanColorFillPaintable extends ColorFillPaintable*)
TYPE
  OverScanColorFillPaintable* = POINTER TO OverScanColorFillPaintableDesc;
  OverScanColorFillPaintableDesc* = EXTENSIBLE RECORD (ColorFillPaintableDesc)
  END;
VAR
  OverScanColorFillPaintable__sinit: BOOLEAN;
PROCEDURE OverScanColorFillPaintable__clinit*();
BEGIN
    IF OverScanColorFillPaintable__sinit THEN RETURN END;
    OverScanColorFillPaintable__sinit := TRUE;
    ColorFillPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OverScanColorFillPaintable__clinit;
PROCEDURE OverScanColorFillPaintable__initFields*(this: OverScanColorFillPaintable);
BEGIN
END OverScanColorFillPaintable__initFields;
PROCEDURE OverScanColorFillPaintable__init_1__pO*(this: OverScanColorFillPaintable; l_basicColor: Object);
BEGIN
        ColorFillPaintable__init_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        OverScanColorFillPaintable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OverScanColorFillPaintable__init_1__pO;
PROCEDURE OverScanColorFillPaintable__new_1__pO*(l_basicColor: Object): Object;
  VAR this: OverScanColorFillPaintable;
BEGIN
    OverScanColorFillPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OverScanColorFillPaintable__init_1__pO(this, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OverScanColorFillPaintable__new_1__pO;
PROCEDURE (VAR this: OverScanColorFillPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_setColor_1__hU__cGraphics(l_graphics, this.f_colorP);
        IF jr_exc # NIL THEN RETURN END;
        jm_fillRect_4__hIIII__cGraphics(l_graphics, (-jm_getClipX_0__h__cGraphics(l_graphics)), (-jm_getClipY_0__h__cGraphics(l_graphics)), (jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton) + ((jm_getClipX_0__h__cGraphics(l_graphics) * 2))), (jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton) + ((jm_getClipY_0__h__cGraphics(l_graphics) * 2))));
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

