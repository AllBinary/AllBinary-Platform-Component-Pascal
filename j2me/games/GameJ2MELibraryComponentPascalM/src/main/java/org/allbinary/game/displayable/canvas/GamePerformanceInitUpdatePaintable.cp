(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GamePerformanceInitUpdatePaintable extends InitUpdatePaintable implements UpdateMyFontInterface*)
TYPE
  GamePerformanceInitUpdatePaintable* = POINTER TO GamePerformanceInitUpdatePaintableDesc;
  GamePerformanceInitUpdatePaintableDesc* = EXTENSIBLE RECORD (InitUpdatePaintableDesc)
    f_halfHeight*: INTEGER;
    f_yArray*: JIntArray;
    f_myFontProcessor*: Object;
    f_baseRefreshHelperCharArray*: JObjArray;
    f_defaultStringWidth*: INTEGER;
    f_RED*: INTEGER;
  END;
VAR
  GamePerformanceInitUpdatePaintable__sinit: BOOLEAN;
PROCEDURE GamePerformanceInitUpdatePaintable__clinit*();
BEGIN
    IF GamePerformanceInitUpdatePaintable__sinit THEN RETURN END;
    GamePerformanceInitUpdatePaintable__sinit := TRUE;
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GamePerformanceInitUpdatePaintable__clinit;
PROCEDURE GamePerformanceInitUpdatePaintable__initFields*(this: GamePerformanceInitUpdatePaintable);
BEGIN
    this.f_halfHeight := jm_getLastHalfHeight_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_yArray := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(8), 0, (this.f_halfHeight + 30)), 1, (this.f_halfHeight + 30)), 2, ((this.f_halfHeight + 30) + 15)), 3, ((this.f_halfHeight + 30) + 15)), 4, ((this.f_halfHeight + 30) + 30)), 5, ((this.f_halfHeight + 30) + 30)), 6, ((this.f_halfHeight + 30) + 45)), 7, ((this.f_halfHeight + 30) + 45));
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_baseRefreshHelperCharArray := jr_newIntArray2(0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_RED := jm_intValue_0__h__cBasicColor(jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END GamePerformanceInitUpdatePaintable__initFields;
PROCEDURE GamePerformanceInitUpdatePaintable__init_0__p*(this: GamePerformanceInitUpdatePaintable);
BEGIN
    InitUpdatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GamePerformanceInitUpdatePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GamePerformanceInitUpdatePaintable__init_0__p;
PROCEDURE GamePerformanceInitUpdatePaintable__new_0__p*(): Object;
  VAR this: GamePerformanceInitUpdatePaintable;
BEGIN
    GamePerformanceInitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GamePerformanceInitUpdatePaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GamePerformanceInitUpdatePaintable__new_0__p;
PROCEDURE (VAR this: GamePerformanceInitUpdatePaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_defaultStringWidth := MyFontProcessor__s_defaultStringWidth_2__hOI(l_font, 2);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: GamePerformanceInitUpdatePaintableDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: GamePerformanceInitUpdatePaintableDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_baseRefreshHelperCharArray := jm_to2DCharArray_0__h__cAndroidGameStatistics(GameStatisticsFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: GamePerformanceInitUpdatePaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_charArray: JIntArray;
    l_charArray2: JIntArray;
    l_size2: INTEGER;
    l_size3: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, this.f_RED);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        l_size := (jr_alen(this.f_baseRefreshHelperCharArray) - 2);
        IF jr_exc # NIL THEN RETURN END;
        l_index := l_size;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_charArray := jr_toIntArray(this.f_baseRefreshHelperCharArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_charArray2 := jr_toIntArray(this.f_baseRefreshHelperCharArray.a[(l_index + 1)]);
            IF jr_exc # NIL THEN RETURN END;
            l_size2 := jr_alen(l_charArray);
            IF jr_exc # NIL THEN RETURN END;
            l_size3 := jr_alen(l_charArray2);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray, 0, l_size2, 0, this.f_yArray.a[l_index], 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray2, 0, l_size3, (l_size2 * this.f_defaultStringWidth), this.f_yArray.a[(l_index + 1)], 0);
            IF jr_exc # NIL THEN RETURN END;
            l_index := (l_index - 2);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

