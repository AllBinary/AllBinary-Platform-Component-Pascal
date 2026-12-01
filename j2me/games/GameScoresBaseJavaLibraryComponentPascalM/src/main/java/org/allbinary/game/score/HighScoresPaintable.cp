(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresPaintable extends Paintable implements ColorChangeListener UpdateMyFontInterface*)
TYPE
  HighScoresPaintable* = POINTER TO HighScoresPaintableDesc;
  HighScoresPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_displayInfoSingleton*: Object;
    f_myFontProcessor*: Object;
    f_basicColor*: Object;
    f_highScores*: Object;
    f_anchor*: INTEGER;
    f_charHeight*: INTEGER;
  END;
VAR
  HighScoresPaintable__sinit: BOOLEAN;
PROCEDURE HighScoresPaintable__clinit*();
BEGIN
    IF HighScoresPaintable__sinit THEN RETURN END;
    HighScoresPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresPaintable__clinit;
PROCEDURE HighScoresPaintable__initFields*(this: HighScoresPaintable);
BEGIN
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColor := jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScores := NullHighScoresSingletonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresPaintable__initFields;
PROCEDURE HighScoresPaintable__init_0__p*(this: HighScoresPaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoresPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HighScoresPaintable__init_0__p;
PROCEDURE HighScoresPaintable__new_0__p*(): Object;
  VAR this: HighScoresPaintable;
BEGIN
    HighScoresPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresPaintable__new_0__p;
PROCEDURE (VAR this: HighScoresPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_charHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: HighScoresPaintableDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_colorChangeEvent: Object;
BEGIN
        l_colorChangeEvent := jcast_ColorChangeEvent(l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicColor := jm_getBasicColorP_0__h__cColorChangeEvent(l_colorChangeEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: HighScoresPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_height: INTEGER;
    l_heading: Object;
    l_topScoresWidth: INTEGER;
    l_charHeight: INTEGER;
    l_columnTwoHeading: Object;
    l_columnTwoHeadingWidth: INTEGER;
    l_index: INTEGER;
    l_largestSecondColumnWidth: INTEGER;
    l_list: Object;
    l_size: INTEGER;
    l_vectorIndex: INTEGER;
    l_highScore: Object;
    l_nextScoreWidth: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(HighScoresPaintable__u_getBasicColorP_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_heading := jm_getHeading_0__h__cHighScores(this.f_highScores);
        IF jr_exc # NIL THEN RETURN END;
        l_topScoresWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), l_heading), 1));
        IF jr_exc # NIL THEN RETURN END;
        l_charHeight := this.f_charHeight;
        jm_drawString_4__hTIII__cGraphics(l_graphics, l_heading, ((jr_ishr(l_width, 1)) - l_topScoresWidth), l_charHeight, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, jm_getColumnOneHeading_0__h__cHighScores(this.f_highScores), 10, (l_charHeight * 3), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
        l_columnTwoHeading := jm_getColumnTwoHeading_0__h__cHighScores(this.f_highScores);
        IF jr_exc # NIL THEN RETURN END;
        l_columnTwoHeadingWidth := jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), l_columnTwoHeading);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, l_columnTwoHeading, ((l_width - 10) - l_columnTwoHeadingWidth), (l_charHeight * 3), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 4;
        l_largestSecondColumnWidth := l_columnTwoHeadingWidth;
        l_list := jm_getList_0__h__cHighScores(this.f_highScores);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        l_vectorIndex := 0;
        
        WHILE ((l_vectorIndex < l_size) & ((l_charHeight * l_index) < (l_height - ((l_charHeight * 2))))) DO
            IF jr_exc # NIL THEN RETURN END;
            l_highScore := jcast_HighScore(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_vectorIndex));
            IF jr_exc # NIL THEN RETURN END;
            l_nextScoreWidth := jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), jm_getScoreString_0__h__cHighScore(l_highScore));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_nextScoreWidth > l_largestSecondColumnWidth) THEN
                l_largestSecondColumnWidth := l_nextScoreWidth;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_vectorIndex := l_vectorIndex + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_vectorIndex := 0;
        WHILE ((l_vectorIndex < l_size) & ((l_charHeight * l_index) < (l_height - ((l_charHeight * 2))))) DO
            IF jr_exc # NIL THEN RETURN END;
            l_highScore := jcast_HighScore(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_vectorIndex));
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIII__cGraphics(l_graphics, jm_getName_0__h__cHighScore(l_highScore), 10, (l_charHeight * l_index), this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIII__cGraphics(l_graphics, jm_getScoreString_0__h__cHighScore(l_highScore), ((l_width - 10) - l_largestSecondColumnWidth), (l_charHeight * l_index), this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
            l_vectorIndex := l_vectorIndex + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HighScoresPaintableDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: HighScoresPaintableDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: HighScoresPaintableDesc) m_setHighScores_1__pO_rV*(l_highScores: Object), EXTENSIBLE;
BEGIN
        this.f_highScores := l_highScores;
END m_setHighScores_1__pO_rV;

