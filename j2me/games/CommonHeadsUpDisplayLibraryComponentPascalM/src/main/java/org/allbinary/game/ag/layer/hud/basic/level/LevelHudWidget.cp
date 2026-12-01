(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.level*)

(*jclass LevelHudWidget extends BasicHud implements PaintableInterface*)
TYPE
  LevelHudWidget* = POINTER TO LevelHudWidgetDesc;
  LevelHudWidgetDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_level*: INTEGER;
    f_maxlevel*: INTEGER;
    f_levelString*: JIntArray;
    f_levelNumberCharArray*: JIntArray;
    f_levelNumberTotalDigits*: INTEGER;
    f_offset*: INTEGER;
    f_primitiveLongUtil*: Object;
  END;
VAR
  LevelHudWidget__sinit: BOOLEAN;
PROCEDURE LevelHudWidget__clinit*();
BEGIN
    IF LevelHudWidget__sinit THEN RETURN END;
    LevelHudWidget__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LevelHudWidget__clinit;
PROCEDURE LevelHudWidget__initFields*(this: LevelHudWidget);
BEGIN
    this.f_levelNumberCharArray := jgetf_NULL_CHAR_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END LevelHudWidget__initFields;
PROCEDURE LevelHudWidget__s_createHud_3__pIII*(l_maxlevel: INTEGER; l_location: INTEGER; l_direction: INTEGER): Object;
BEGIN
    LevelHudWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LevelHudWidget__new_3__hIII(l_maxlevel, l_location, l_direction);
    RETURN NIL;
END LevelHudWidget__s_createHud_3__pIII;
PROCEDURE LevelHudWidget__init_3__pIII*(this: LevelHudWidget; l_maxlevel: INTEGER; l_location: INTEGER; l_direction: INTEGER);
  VAR
    l_LEVEL: Object;
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, 2, jgetf_GREY__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        LevelHudWidget__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI(1000);
        IF jr_exc # NIL THEN RETURN END;
        l_LEVEL := jr_str("Lv ");
        IF jr_exc # NIL THEN RETURN END;
        this.f_levelString := jm_toCharArray_0__h__cString(l_LEVEL);
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxlevel := l_maxlevel;
        this.f_level := l_maxlevel;
        LevelHudWidget__u_update_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxHeight := 14;
END LevelHudWidget__init_3__pIII;
PROCEDURE LevelHudWidget__new_3__pIII*(l_maxlevel: INTEGER; l_location: INTEGER; l_direction: INTEGER): Object;
  VAR this: LevelHudWidget;
BEGIN
    LevelHudWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LevelHudWidget__init_3__pIII(this, l_maxlevel, l_location, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LevelHudWidget__new_3__pIII;
PROCEDURE (VAR this: LevelHudWidgetDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxWidth := (jm_getSize_0__h__cFont(l_font) * 4);
        IF jr_exc # NIL THEN RETURN END;
        this.f_offset := (jm_charsWidth_3__hACII__cFont(l_font, this.f_levelString, 0, jr_alen(this.f_levelString)) + jm_getSize_0__h__cFont(l_font));
        IF jr_exc # NIL THEN RETURN END;
        LevelHudWidget__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: LevelHudWidgetDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_levelNumberCharArray := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, this.f_level);
        IF jr_exc # NIL THEN RETURN END;
        this.f_levelNumberTotalDigits := jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: LevelHudWidgetDesc) m_setLevel_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
        this.f_level := l_level;
        LevelHudWidget__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setLevel_1__pI_rV;
PROCEDURE (VAR this: LevelHudWidgetDesc) m_nextLevel_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_level := this.f_level + 1;
        LevelHudWidget__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextLevel_0__p_rV;
PROCEDURE (VAR this: LevelHudWidgetDesc) m_previousLevel_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_level := this.f_level - 1;
        IF (this.f_level < 0) THEN
            this.f_level := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
        LevelHudWidget__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousLevel_0__p_rV;
PROCEDURE (VAR this: LevelHudWidgetDesc) m_isComplete_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_level <= this.f_maxlevel) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isComplete_0__p_rZ;
PROCEDURE (VAR this: LevelHudWidgetDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        LevelHudWidget__super_paintDX_8__hOACIIACIII(this.jself, l_graphics, this.f_levelString, 0, jr_alen(this.f_levelString), this.f_levelNumberCharArray, 0, this.f_levelNumberTotalDigits, this.f_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: LevelHudWidgetDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;

