(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresCanvasLevelChangeInputProcessor extends HighScoresCanvasInputProcessor implements UpdateMyFontInterface*)
TYPE
  HighScoresCanvasLevelChangeInputProcessor* = POINTER TO HighScoresCanvasLevelChangeInputProcessorDesc;
  HighScoresCanvasLevelChangeInputProcessorDesc* = EXTENSIBLE RECORD (HighScoresCanvasInputProcessorDesc)
    f_displayInfoSingleton*: Object;
    f_INSTRUCTIONS*: Object;
    f_myFontProcessor*: Object;
    f_anchor*: INTEGER;
    f_fontHeight*: INTEGER;
  END;
VAR
  HighScoresCanvasLevelChangeInputProcessor__sinit: BOOLEAN;
PROCEDURE HighScoresCanvasLevelChangeInputProcessor__clinit*();
BEGIN
    IF HighScoresCanvasLevelChangeInputProcessor__sinit THEN RETURN END;
    HighScoresCanvasLevelChangeInputProcessor__sinit := TRUE;
    HighScoresCanvasInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvasLevelChangeInputProcessor__clinit;
PROCEDURE HighScoresCanvasLevelChangeInputProcessor__initFields*(this: HighScoresCanvasLevelChangeInputProcessor);
BEGIN
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_INSTRUCTIONS := jr_str("(Right = Next Track, Left = Previous Track)");
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_fontHeight := 0;
END HighScoresCanvasLevelChangeInputProcessor__initFields;
PROCEDURE HighScoresCanvasLevelChangeInputProcessor__init_1__pO*(this: HighScoresCanvasLevelChangeInputProcessor; l_highScoresCanvas: Object);
BEGIN
        HighScoresCanvasInputProcessor__init_1__hO(this, l_highScoresCanvas);
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvasLevelChangeInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvasLevelChangeInputProcessor__init_1__pO;
PROCEDURE HighScoresCanvasLevelChangeInputProcessor__new_1__pO*(l_highScoresCanvas: Object): Object;
  VAR this: HighScoresCanvasLevelChangeInputProcessor;
BEGIN
    HighScoresCanvasLevelChangeInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresCanvasLevelChangeInputProcessor__init_1__pO(this, l_highScoresCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresCanvasLevelChangeInputProcessor__new_1__pO;
PROCEDURE (VAR this: HighScoresCanvasLevelChangeInputProcessorDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: HighScoresCanvasLevelChangeInputProcessorDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_addListener_1__hO__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: HighScoresCanvasLevelChangeInputProcessorDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeListener_1__hO__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: HighScoresCanvasLevelChangeInputProcessorDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_anyType: Object;
    l_key: INTEGER;
    l_index: INTEGER;
BEGIN
        l_list := HighScoresCanvasLevelChangeInputProcessor__u_getGameKeyEventList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_key := GameKeyEventUtil__s_getKey_1__hO(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_key = Canvas__sget_RIGHT()) THEN
                jm_nextGameLevel_0__h__cGameInfo(jm_getGameInfo_0__h__cHighScoresCanvas(HighScoresCanvasLevelChangeInputProcessor__u_getHighScoresCanvas_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_key = Canvas__sget_LEFT()) THEN
                jm_previousGameLevel_0__h__cGameInfo(jm_getGameInfo_0__h__cHighScoresCanvas(HighScoresCanvasLevelChangeInputProcessor__u_getHighScoresCanvas_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_executeUpdate_0__h__cHighScoresCanvas(HighScoresCanvasLevelChangeInputProcessor__u_getHighScoresCanvas_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: HighScoresCanvasLevelChangeInputProcessorDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_topScoresWidth: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        l_topScoresWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), this.f_INSTRUCTIONS), 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_INSTRUCTIONS, ((jr_ishr(l_width, 1)) - l_topScoresWidth), (this.f_fontHeight * 2), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

