(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass OwnershipPaintable extends Paintable implements UpdateMyFontInterface*)
TYPE
  OwnershipPaintable* = POINTER TO OwnershipPaintableDesc;
  OwnershipPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_logUtil*: Object;
    f_displayInfo*: Object;
    f_myFontProcessor*: Object;
    f_COPYRIGHT*: Object;
    f_basicColor*: Object;
    f_color*: INTEGER;
    f_anchor*: INTEGER;
    f_COPYRIGHT_Y*: INTEGER;
    f_beginWidth*: INTEGER;
  END;
VAR
  OwnershipPaintable__sinit: BOOLEAN;
PROCEDURE OwnershipPaintable__clinit*();
BEGIN
    IF OwnershipPaintable__sinit THEN RETURN END;
    OwnershipPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OwnershipPaintable__clinit;
PROCEDURE OwnershipPaintable__initFields*(this: OwnershipPaintable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_COPYRIGHT := jr_str("AllBinary Copyright (c) 2011");
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColor := jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_color := jm_intValue_0__h__cBasicColor(this.f_basicColor);
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END OwnershipPaintable__initFields;
PROCEDURE OwnershipPaintable__s_getInstance_0__p*(): Object;
BEGIN
    OwnershipPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OwnershipPaintable__new_0__h();
    RETURN NIL;
END OwnershipPaintable__s_getInstance_0__p;
PROCEDURE OwnershipPaintable__init_0__p*(this: OwnershipPaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OwnershipPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OwnershipPaintable__init_0__p;
PROCEDURE OwnershipPaintable__new_0__p*(): Object;
  VAR this: OwnershipPaintable;
BEGIN
    OwnershipPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OwnershipPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OwnershipPaintable__new_0__p;
PROCEDURE (VAR this: OwnershipPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_COPYRIGHT_Y := (2 * jm_getHeight_0__h__cFont(l_font));
        IF jr_exc # NIL THEN RETURN END;
        this.f_beginWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, this.f_COPYRIGHT), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: OwnershipPaintableDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
        this.f_color := jm_intValue_0__h__cBasicColor(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: OwnershipPaintableDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: OwnershipPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_halfWidth: INTEGER;
    l_height: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, this.f_color);
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfo);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_COPYRIGHT, (l_halfWidth - this.f_beginWidth), (l_height - this.f_COPYRIGHT_Y), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

