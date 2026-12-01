(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.score*)

(*jclass ScoreHudWidget extends NumberStringHud*)
TYPE
  ScoreHudWidget* = POINTER TO ScoreHudWidgetDesc;
  ScoreHudWidgetDesc* = EXTENSIBLE RECORD (NumberStringHudDesc)
  END;
VAR
  ScoreHudWidget__sinit: BOOLEAN;
PROCEDURE ScoreHudWidget__clinit*();
BEGIN
    IF ScoreHudWidget__sinit THEN RETURN END;
    ScoreHudWidget__sinit := TRUE;
    NumberStringHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScoreHudWidget__clinit;
PROCEDURE ScoreHudWidget__initFields*(this: ScoreHudWidget);
BEGIN
END ScoreHudWidget__initFields;
PROCEDURE ScoreHudWidget__s_getInstance_3__pIII*(l_maxscore: INTEGER; l_location: INTEGER; l_direction: INTEGER): Object;
BEGIN
    ScoreHudWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScoreHudWidget__new_5__hIIIIO(l_maxscore, l_location, l_direction, 2, jgetf_GREY__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    RETURN NIL;
END ScoreHudWidget__s_getInstance_3__pIII;
PROCEDURE ScoreHudWidget__init_5__pIIIIO*(this: ScoreHudWidget; l_maxscore: INTEGER; l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object);
BEGIN
        NumberStringHud__init_6__hTIIIIO(this, jr_str("Pts "), l_maxscore, l_location, l_direction, l_bufferZone, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        ScoreHudWidget__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxHeight := 14;
END ScoreHudWidget__init_5__pIIIIO;
PROCEDURE ScoreHudWidget__new_5__pIIIIO*(l_maxscore: INTEGER; l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object): Object;
  VAR this: ScoreHudWidget;
BEGIN
    ScoreHudWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScoreHudWidget__init_5__pIIIIO(this, l_maxscore, l_location, l_direction, l_bufferZone, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScoreHudWidget__new_5__pIIIIO;
PROCEDURE (VAR this: ScoreHudWidgetDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxWidth := (jm_getSize_0__h__cFont(l_font) * 5);
        IF jr_exc # NIL THEN RETURN END;
        ScoreHudWidget__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;

