(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass StartIntermissionPaintable extends InitUpdatePaintable implements UpdateMyFontInterface*)
TYPE
  StartIntermissionPaintable* = POINTER TO StartIntermissionPaintableDesc;
  StartIntermissionPaintableDesc* = EXTENSIBLE RECORD (InitUpdatePaintableDesc)
    f_fontDebugFactory*: Object;
    f_basicSetColorUtil*: Object;
    f_gameCanvas*: Object;
    f_stringArray*: JObjArray;
    f_fontSize*: INTEGER;
    f_font*: Object;
    f_lastWidth*: JIntArray;
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_basicColor*: Object;
    f_color*: INTEGER;
    f_lineYOffsetArray*: JIntArray;
    f_hasChanged*: BOOLEAN;
    f_anchor*: INTEGER;
    f_fontHeightP*: INTEGER;
    f_BEGIN_LEVEL*: Object;
    f_EMPTY_STRING*: Object;
  END;
VAR
  StartIntermissionPaintable__sinit: BOOLEAN;
PROCEDURE StartIntermissionPaintable__clinit*();
BEGIN
    IF StartIntermissionPaintable__sinit THEN RETURN END;
    StartIntermissionPaintable__sinit := TRUE;
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StartIntermissionPaintable__clinit;
PROCEDURE StartIntermissionPaintable__initFields*(this: StartIntermissionPaintable);
BEGIN
    this.f_fontDebugFactory := FontDebugFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_basicColor := jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_lineYOffsetArray := jgetf_NULL_INT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_hasChanged := TRUE;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_BEGIN_LEVEL := jr_str("Begin Level ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END StartIntermissionPaintable__initFields;
PROCEDURE StartIntermissionPaintable__init_4__pOATOO*(this: StartIntermissionPaintable; l_gameCanvas: Object; l_stringArray: JObjArray; l_basicColor: Object; l_font: Object);
BEGIN
    InitUpdatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StartIntermissionPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
        this.f_stringArray := l_stringArray;
        this.f_lastWidth := jr_newIntArray(jr_alen(this.f_stringArray));
        IF jr_exc # NIL THEN RETURN END;
        StartIntermissionPaintable__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        this.f_color := jm_intValue_0__h__cBasicColor(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontSize := jm_getSize_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_font := l_font;
END StartIntermissionPaintable__init_4__pOATOO;
PROCEDURE StartIntermissionPaintable__new_4__pOATOO*(l_gameCanvas: Object; l_stringArray: JObjArray; l_basicColor: Object; l_font: Object): Object;
  VAR this: StartIntermissionPaintable;
BEGIN
    StartIntermissionPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StartIntermissionPaintable__init_4__pOATOO(this, l_gameCanvas, l_stringArray, l_basicColor, l_font);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StartIntermissionPaintable__new_4__pOATOO;
PROCEDURE (VAR this: StartIntermissionPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeightP := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: StartIntermissionPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_existingFont: Object;
    l_displayInfo: Object;
    l_beginWidth: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_existingFont := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_2__hOO__cFontDebugFactory(this.f_fontDebugFactory, this.f_font, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_basicColor, this.f_color);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := (jr_alen(this.f_lineYOffsetArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_hasChanged THEN
                this.f_lastWidth.a[l_index] := (jr_ishr(jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), this.f_stringArray.a[l_index]), 1));
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_beginWidth := this.f_lastWidth.a[l_index];
            jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_stringArray.a[l_index], (jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - l_beginWidth), (jm_getLastHalfHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - this.f_lineYOffsetArray.a[l_index]), this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_hasChanged := FALSE;
        jm_setFont_2__hOO__cFontDebugFactory(this.f_fontDebugFactory, l_existingFont, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: StartIntermissionPaintableDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_level: INTEGER;
    l_index: INTEGER;
BEGIN
        l_level := jm_getCurrentLevel_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(jm_getLayerManager_0__h__cAllBinaryGameCanvas(this.f_gameCanvas)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_stringArray.a[0] := jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_BEGIN_LEVEL), l_level));
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(this.f_stringArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 1) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_stringArray.a[l_index] := this.f_EMPTY_STRING;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: StartIntermissionPaintableDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: StartIntermissionPaintableDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;

