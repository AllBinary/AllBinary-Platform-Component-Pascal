(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass AboutPaintable extends Paintable implements UpdateMyFontInterface*)
TYPE
  AboutPaintable* = POINTER TO AboutPaintableDesc;
  AboutPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_displayInfoSingleton*: Object;
    f_ABOUT*: Object;
    f_info*: JObjArray;
    f_developers*: JObjArray;
    f_paintableArray*: JObjArray;
    f_myFontProcessor*: Object;
    f_charHeight*: INTEGER;
    f_aboutBeginWidth*: INTEGER;
    f_infoBeginWidth*: JIntArray;
    f_developersBeginWidth*: JIntArray;
    f_anchor*: INTEGER;
  END;
VAR
  AboutPaintable__sinit: BOOLEAN;
PROCEDURE AboutPaintable__clinit*();
BEGIN
    IF AboutPaintable__sinit THEN RETURN END;
    AboutPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AboutPaintable__clinit;
PROCEDURE AboutPaintable__initFields*(this: AboutPaintable);
BEGIN
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ABOUT := jgetf_ABOUT__cCanvasStrings(CanvasStrings__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintableArray := jr_putObj(jr_newObjArray(1), 0, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END AboutPaintable__initFields;
PROCEDURE AboutPaintable__s_getInstance_2__pATAT*(l_info: JObjArray; l_developers: JObjArray): Object;
BEGIN
    AboutPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AboutPaintable__new_2__hATAT(l_info, l_developers);
    RETURN NIL;
END AboutPaintable__s_getInstance_2__pATAT;
PROCEDURE AboutPaintable__init_2__pATAT*(this: AboutPaintable; l_info: JObjArray; l_developers: JObjArray);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AboutPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_info := l_info;
        this.f_infoBeginWidth := jr_newIntArray(jr_alen(this.f_info));
        IF jr_exc # NIL THEN RETURN END;
        this.f_developers := l_developers;
        this.f_developersBeginWidth := jr_newIntArray(jr_alen(this.f_developers));
        IF jr_exc # NIL THEN RETURN END;
END AboutPaintable__init_2__pATAT;
PROCEDURE AboutPaintable__new_2__pATAT*(l_info: JObjArray; l_developers: JObjArray): Object;
  VAR this: AboutPaintable;
BEGIN
    AboutPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AboutPaintable__init_2__pATAT(this, l_info, l_developers);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AboutPaintable__new_2__pATAT;
PROCEDURE (VAR this: AboutPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_infoSize: INTEGER;
    l_index: INTEGER;
    l_size: INTEGER;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_charHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_aboutBeginWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, this.f_ABOUT), 1));
        IF jr_exc # NIL THEN RETURN END;
        l_infoSize := jr_alen(this.f_info);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_infoSize) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_infoBeginWidth.a[l_index] := (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, this.f_info.a[l_index]), 1));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_developers);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_developersBeginWidth.a[l_index] := (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, this.f_developers.a[l_index]), 1));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: AboutPaintableDesc) m_getPaintableArrayInstance_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_paintableArray;
    RETURN NIL;
END m_getPaintableArrayInstance_0__p_rAO;
PROCEDURE (VAR this: AboutPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_halfWidth: INTEGER;
    l_infoSize: INTEGER;
    l_index: INTEGER;
    l_size: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_ABOUT, (l_halfWidth - this.f_aboutBeginWidth), (2 * this.f_charHeight), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
        l_infoSize := jr_alen(this.f_info);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_infoSize) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_info.a[l_index], (l_halfWidth - this.f_infoBeginWidth.a[l_index]), (((4 + l_index)) * this.f_charHeight), this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_developers);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_developers.a[l_index], (l_halfWidth - this.f_developersBeginWidth.a[l_index]), ((((5 + l_infoSize) + l_index)) * this.f_charHeight), this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

