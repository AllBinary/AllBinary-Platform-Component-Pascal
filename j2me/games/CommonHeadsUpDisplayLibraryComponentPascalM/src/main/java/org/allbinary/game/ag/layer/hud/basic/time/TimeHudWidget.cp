(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.time*)

(*jclass TimeHudWidget extends BasicHud*)
TYPE
  TimeHudWidget* = POINTER TO TimeHudWidgetDesc;
  TimeHudWidgetDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_TIME_STRING*: Object;
    f_TIME_CHAR_ARRAY*: JIntArray;
    f_offset*: INTEGER;
    f_string*: JIntArray;
    f_totalDigits*: INTEGER;
    f_timer*: Object;
  END;
VAR
  TimeHudWidget__sinit: BOOLEAN;
PROCEDURE TimeHudWidget__clinit*();
BEGIN
    IF TimeHudWidget__sinit THEN RETURN END;
    TimeHudWidget__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimeHudWidget__clinit;
PROCEDURE TimeHudWidget__initFields*(this: TimeHudWidget);
BEGIN
    this.f_TIME_STRING := jr_str("Time ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TIME_CHAR_ARRAY := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(5), 0, 84), 1, 105), 2, 109), 3, 101), 4, 32);
    IF jr_exc # NIL THEN RETURN END;
    this.f_string := jgetf_ZERO__cPrimitiveLongSingleton(PrimitiveLongSingleton__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_totalDigits := 1;
END TimeHudWidget__initFields;
PROCEDURE TimeHudWidget__s_getInstance_4__pIIOO*(l_location: INTEGER; l_direction: INTEGER; l_basicColor: Object; l_timer: Object): Object;
BEGIN
    TimeHudWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TimeHudWidget__new_5__hIIIOO(l_location, l_direction, 2, l_basicColor, l_timer);
    RETURN NIL;
END TimeHudWidget__s_getInstance_4__pIIOO;
PROCEDURE TimeHudWidget__init_5__pIIIOO*(this: TimeHudWidget; l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object; l_timer: Object);
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, l_bufferZone, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        TimeHudWidget__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_timer := l_timer;
        TimeHudWidget__u_set_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxHeight := 14;
END TimeHudWidget__init_5__pIIIOO;
PROCEDURE TimeHudWidget__new_5__pIIIOO*(l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object; l_timer: Object): Object;
  VAR this: TimeHudWidget;
BEGIN
    TimeHudWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeHudWidget__init_5__pIIIOO(this, l_location, l_direction, l_bufferZone, l_basicColor, l_timer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeHudWidget__new_5__pIIIOO;
PROCEDURE (VAR this: TimeHudWidgetDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxWidth := (jm_getSize_0__h__cFont(l_font) * 5);
        IF jr_exc # NIL THEN RETURN END;
        this.f_offset := (jm_stringWidth_1__hT__cFont(l_font, this.f_TIME_STRING) + MyFontProcessor__s_defaultStringWidth_2__hOI(l_font, 3));
        IF jr_exc # NIL THEN RETURN END;
        TimeHudWidget__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: TimeHudWidgetDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_update_0__h__cHudTimer(this.f_timer);
        IF jr_exc # NIL THEN RETURN END;
        TimeHudWidget__u_set_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: TimeHudWidgetDesc) m_set_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_string := jm_getTimeChars_0__h__cHudTimer(this.f_timer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalDigits := jm_getCurrentTotalDigits_0__h__cHudTimer(this.f_timer);
        IF jr_exc # NIL THEN RETURN END;
END m_set_0__p_rV;
PROCEDURE (VAR this: TimeHudWidgetDesc) m_getTimer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timer;
    RETURN NIL;
END m_getTimer_0__p_rO;
PROCEDURE (VAR this: TimeHudWidgetDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        TimeHudWidget__super_paintDX_8__hOACIIACIII(this.jself, l_graphics, this.f_TIME_CHAR_ARRAY, 0, jr_alen(this.f_TIME_CHAR_ARRAY), this.f_string, 0, this.f_totalDigits, this.f_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

