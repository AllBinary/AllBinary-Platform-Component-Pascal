(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass ColorFillBasePaintable extends Paintable implements ColorCompositeInterface*)
TYPE
  ColorFillBasePaintable* = POINTER TO ColorFillBasePaintableDesc;
  ColorFillBasePaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_basicColor*: Object;
    f_colorP*: INTEGER;
  END;
VAR
  ColorFillBasePaintable__sinit: BOOLEAN;
PROCEDURE ColorFillBasePaintable__clinit*();
BEGIN
    IF ColorFillBasePaintable__sinit THEN RETURN END;
    ColorFillBasePaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorFillBasePaintable__clinit;
PROCEDURE ColorFillBasePaintable__initFields*(this: ColorFillBasePaintable);
BEGIN
    this.f_basicColor := jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ColorFillBasePaintable__initFields;
PROCEDURE ColorFillBasePaintable__init_1__pO*(this: ColorFillBasePaintable; l_basicColor: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorFillBasePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ColorFillBasePaintable__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END ColorFillBasePaintable__init_1__pO;
PROCEDURE ColorFillBasePaintable__new_1__pO*(l_basicColor: Object): Object;
  VAR this: ColorFillBasePaintable;
BEGIN
    ColorFillBasePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorFillBasePaintable__init_1__pO(this, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorFillBasePaintable__new_1__pO;
PROCEDURE (VAR this: ColorFillBasePaintableDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
        ColorFillBasePaintable__u_setColor_1__hI(this.jself, jm_intValue_0__h__cBasicColor(ColorFillBasePaintable__u_getBasicColorP_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: ColorFillBasePaintableDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: ColorFillBasePaintableDesc) m_getColor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_colorP;
    RETURN 0;
END m_getColor_0__p_rI;
PROCEDURE (VAR this: ColorFillBasePaintableDesc) m_setColor_1__pI_rV*(l_color: INTEGER), EXTENSIBLE;
BEGIN
        this.f_colorP := l_color;
END m_setColor_1__pI_rV;
PROCEDURE (VAR this: ColorFillBasePaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;

