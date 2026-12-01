(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.score*)

(*jclass ScoreableAddOnlyForHud extends Scoreable*)
TYPE
  ScoreableAddOnlyForHud* = POINTER TO ScoreableAddOnlyForHudDesc;
  ScoreableAddOnlyForHudDesc* = EXTENSIBLE RECORD (ScoreableDesc)
    f_scoreHudWidget*: Object;
  END;
VAR
  ScoreableAddOnlyForHud__sinit: BOOLEAN;
PROCEDURE ScoreableAddOnlyForHud__clinit*();
BEGIN
    IF ScoreableAddOnlyForHud__sinit THEN RETURN END;
    ScoreableAddOnlyForHud__sinit := TRUE;
    Scoreable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScoreableAddOnlyForHud__clinit;
PROCEDURE ScoreableAddOnlyForHud__initFields*(this: ScoreableAddOnlyForHud);
BEGIN
END ScoreableAddOnlyForHud__initFields;
PROCEDURE ScoreableAddOnlyForHud__init_1__pO*(this: ScoreableAddOnlyForHud; l_scoreVectorGraphic: Object);
BEGIN
        Scoreable__init_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
        ScoreableAddOnlyForHud__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_scoreHudWidget := l_scoreVectorGraphic;
        jm_set_1__hI__cScoreHudWidget(ScoreableAddOnlyForHud__u_getScoreHudWidget_0__h(this), 0);
        IF jr_exc # NIL THEN RETURN END;
END ScoreableAddOnlyForHud__init_1__pO;
PROCEDURE ScoreableAddOnlyForHud__new_1__pO*(l_scoreVectorGraphic: Object): Object;
  VAR this: ScoreableAddOnlyForHud;
BEGIN
    ScoreableAddOnlyForHud__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScoreableAddOnlyForHud__init_1__pO(this, l_scoreVectorGraphic);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScoreableAddOnlyForHud__new_1__pO;
PROCEDURE (VAR this: ScoreableAddOnlyForHudDesc) m_removePoints_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
END m_removePoints_1__pI_rV;
PROCEDURE (VAR this: ScoreableAddOnlyForHudDesc) m_addPoints_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
        ScoreableAddOnlyForHud__super_addPoints_1__hI(this.jself, l_points);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hI__cScoreHudWidget(ScoreableAddOnlyForHud__u_getScoreHudWidget_0__h(this.jself), l_points);
        IF jr_exc # NIL THEN RETURN END;
END m_addPoints_1__pI_rV;
PROCEDURE (VAR this: ScoreableAddOnlyForHudDesc) m_getScoreHudWidget_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_scoreHudWidget;
    RETURN NIL;
END m_getScoreHudWidget_0__p_rO;

