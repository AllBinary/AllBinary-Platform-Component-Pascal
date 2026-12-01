(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass SimpleTextPaintable extends Paintable implements UpdateMyFontInterface*)
TYPE
  SimpleTextPaintable* = POINTER TO SimpleTextPaintableDesc;
  SimpleTextPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_displayInfoSingleton*: Object;
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_text*: Object;
    f_basicColor*: Object;
    f_topScoresWidth*: INTEGER;
    f_fontHeight*: INTEGER;
    f_anchor*: INTEGER;
  END;
VAR
  SimpleTextPaintable__sinit: BOOLEAN;
PROCEDURE SimpleTextPaintable__clinit*();
BEGIN
    IF SimpleTextPaintable__sinit THEN RETURN END;
    SimpleTextPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimpleTextPaintable__clinit;
PROCEDURE SimpleTextPaintable__initFields*(this: SimpleTextPaintable);
BEGIN
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_topScoresWidth := 0;
    this.f_fontHeight := 0;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END SimpleTextPaintable__initFields;
PROCEDURE SimpleTextPaintable__init_2__pTO*(this: SimpleTextPaintable; l_text: Object; l_basicColor: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimpleTextPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_text := l_text;
        this.f_basicColor := l_basicColor;
END SimpleTextPaintable__init_2__pTO;
PROCEDURE SimpleTextPaintable__new_2__pTO*(l_text: Object; l_basicColor: Object): Object;
  VAR this: SimpleTextPaintable;
BEGIN
    SimpleTextPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleTextPaintable__init_2__pTO(this, l_text, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleTextPaintable__new_2__pTO;
PROCEDURE (VAR this: SimpleTextPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_topScoresWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, this.f_text), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: SimpleTextPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_width: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jr_elemIntArray(jm_getLast_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton), jgetf_WIDTH__cDisplayInfoSingleton(this.f_displayInfoSingleton));
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(SimpleTextPaintable__u_getBasicColorP_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_text, ((jr_ishr(l_width, 1)) - this.f_topScoresWidth), this.f_fontHeight, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: SimpleTextPaintableDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: SimpleTextPaintableDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: SimpleTextPaintableDesc) m_setText_1__pT_rV*(l_text: Object), EXTENSIBLE;
BEGIN
        this.f_text := l_text;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_setText_1__pT_rV;
PROCEDURE (VAR this: SimpleTextPaintableDesc) m_getText_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_text;
    RETURN NIL;
END m_getText_0__p_rT;

