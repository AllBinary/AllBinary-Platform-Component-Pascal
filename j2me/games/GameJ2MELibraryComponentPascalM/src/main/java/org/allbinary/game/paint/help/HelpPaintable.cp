(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint.help*)

(*jclass HelpPaintable extends Paintable implements UpdateMyFontInterface*)
TYPE
  HelpPaintable* = POINTER TO HelpPaintableDesc;
  HelpPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_displayInfo*: Object;
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_anchor*: INTEGER;
    f_title*: Object;
    f_inputInfo*: JObjArray;
    f_basicColor*: Object;
    f_titleBeginWidth*: INTEGER;
    f_beginWidthArray*: JIntArray;
    f_charHeight*: INTEGER;
  END;
VAR
  HelpPaintable__sinit: BOOLEAN;
PROCEDURE HelpPaintable__clinit*();
BEGIN
    IF HelpPaintable__sinit THEN RETURN END;
    HelpPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HelpPaintable__clinit;
PROCEDURE HelpPaintable__initFields*(this: HelpPaintable);
BEGIN
    this.f_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputInfo := jm_getArrayInstance_0__h__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_beginWidthArray := jgetf_NULL_INT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END HelpPaintable__initFields;
PROCEDURE HelpPaintable__init_3__pTOO*(this: HelpPaintable; l_title: Object; l_backgroundBasicColor: Object; l_basicColor: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HelpPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_title := l_title;
        this.f_basicColor := l_basicColor;
END HelpPaintable__init_3__pTOO;
PROCEDURE HelpPaintable__new_3__pTOO*(l_title: Object; l_backgroundBasicColor: Object; l_basicColor: Object): Object;
  VAR this: HelpPaintable;
BEGIN
    HelpPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HelpPaintable__init_3__pTOO(this, l_title, l_backgroundBasicColor, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HelpPaintable__new_3__pTOO;
PROCEDURE (VAR this: HelpPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleBeginWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, this.f_title), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_charHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_inputInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_beginWidthArray.a[l_index] := (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, this.f_inputInfo.a[l_index]), 1));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: HelpPaintableDesc) m_setInputInfoP_1__pAT_rV*(l_inputInfo: JObjArray), EXTENSIBLE;
BEGIN
        this.f_inputInfo := l_inputInfo;
        this.f_beginWidthArray := jr_newIntArray(jr_alen(this.f_inputInfo));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_setInputInfoP_1__pAT_rV;
PROCEDURE (VAR this: HelpPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_halfWidth: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(this.f_basicColor));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_title, (l_halfWidth - this.f_titleBeginWidth), this.f_charHeight, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_inputInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_inputInfo.a[l_index], (l_halfWidth - this.f_beginWidthArray.a[l_index]), (((l_index + 3)) * this.f_charHeight), this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

