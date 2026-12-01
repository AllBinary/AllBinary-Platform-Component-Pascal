(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresCanvasInputProcessor extends PlayerGameInput*)
TYPE
  HighScoresCanvasInputProcessor* = POINTER TO HighScoresCanvasInputProcessorDesc;
  HighScoresCanvasInputProcessorDesc* = EXTENSIBLE RECORD (PlayerGameInputDesc)
    f_highScoresCanvas*: Object;
  END;
VAR
  HighScoresCanvasInputProcessor__sinit: BOOLEAN;
PROCEDURE HighScoresCanvasInputProcessor__clinit*();
BEGIN
    IF HighScoresCanvasInputProcessor__sinit THEN RETURN END;
    HighScoresCanvasInputProcessor__sinit := TRUE;
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvasInputProcessor__clinit;
PROCEDURE HighScoresCanvasInputProcessor__initFields*(this: HighScoresCanvasInputProcessor);
BEGIN
END HighScoresCanvasInputProcessor__initFields;
PROCEDURE HighScoresCanvasInputProcessor__init_1__pO*(this: HighScoresCanvasInputProcessor; l_highScoresCanvas: Object);
BEGIN
        PlayerGameInput__init_3__hOOI(this, BasicArrayListD__new_0__h(), BasicArrayListD__new_0__h(), (-1));
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvasInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_highScoresCanvas := l_highScoresCanvas;
END HighScoresCanvasInputProcessor__init_1__pO;
PROCEDURE HighScoresCanvasInputProcessor__new_1__pO*(l_highScoresCanvas: Object): Object;
  VAR this: HighScoresCanvasInputProcessor;
BEGIN
    HighScoresCanvasInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresCanvasInputProcessor__init_1__pO(this, l_highScoresCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresCanvasInputProcessor__new_1__pO;
PROCEDURE (VAR this: HighScoresCanvasInputProcessorDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_open_0__p_rV;
PROCEDURE (VAR this: HighScoresCanvasInputProcessorDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;
PROCEDURE (VAR this: HighScoresCanvasInputProcessorDesc) m_onPressGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        HighScoresCanvasInputProcessor__super_onPressGameKeyEvent_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvasInputProcessor__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onPressGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: HighScoresCanvasInputProcessorDesc) m_onDownGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        HighScoresCanvasInputProcessor__super_onDownGameKeyEvent_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvasInputProcessor__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onDownGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: HighScoresCanvasInputProcessorDesc) m_onUpGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        HighScoresCanvasInputProcessor__super_onUpGameKeyEvent_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
        HighScoresCanvasInputProcessor__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onUpGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: HighScoresCanvasInputProcessorDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HighScoresCanvasInputProcessorDesc) m_getHighScoresCanvas_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_highScoresCanvas;
    RETURN NIL;
END m_getHighScoresCanvas_0__p_rO;

