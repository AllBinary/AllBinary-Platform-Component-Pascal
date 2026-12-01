(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass DemoGameBehavior extends Object*)
TYPE
  DemoGameBehavior* = POINTER TO DemoGameBehaviorDesc;
  DemoGameBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  DemoGameBehavior__sinit: BOOLEAN;
  DemoGameBehavior__sv_instance*: Object;
PROCEDURE DemoGameBehavior__sget_instance*(): Object; BEGIN DemoGameBehavior__clinit(); RETURN DemoGameBehavior__sv_instance END DemoGameBehavior__sget_instance;
PROCEDURE DemoGameBehavior__sset_instance*(v: Object): Object; BEGIN DemoGameBehavior__clinit(); DemoGameBehavior__sv_instance := v; RETURN v END DemoGameBehavior__sset_instance;
PROCEDURE DemoGameBehavior__clinit*();
BEGIN
    IF DemoGameBehavior__sinit THEN RETURN END;
    DemoGameBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DemoGameBehavior__sv_instance := DemoGameBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameBehavior__clinit;
PROCEDURE DemoGameBehavior__initFields*(this: DemoGameBehavior);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameBehavior__initFields;
PROCEDURE DemoGameBehavior__init_0__p*(this: DemoGameBehavior);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoGameBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DemoGameBehavior__init_0__p;
PROCEDURE DemoGameBehavior__new_0__p*(): Object;
  VAR this: DemoGameBehavior;
BEGIN
    DemoGameBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoGameBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoGameBehavior__new_0__p;
PROCEDURE DemoGameBehavior__s_getInstance_0__p*(): Object;
BEGIN
    DemoGameBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DemoGameBehavior__sget_instance();
    RETURN NIL;
END DemoGameBehavior__s_getInstance_0__p;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_pause_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_pause_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_unPause_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_unPause_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_updateTouch_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_updateTouch_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_updateScreenButtonPaintable_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_setTouchPaintableP_1__hO__cAllBinaryGameCanvas(l_allBinaryGameCanvas, NullPaintable__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_updateScreenButtonPaintable_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_setGameState_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_setGameState_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_removeAllGameKeyInputListeners_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_removeAllGameKeyInputListeners_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_updateEndGameProcessor_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_updateEndGameProcessor_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_buildGame_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_buildGame_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_run_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cGameType(jgetf_BOT__cGameTypeFactory(GameTypeFactory__s_getInstance_0__h())), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_run_1__pO_rV;
PROCEDURE (VAR this: DemoGameBehaviorDesc) m_setHighScore_6__pOOTJZZ_rV*(l_abeClientInformation: Object; l_allBinaryGameCanvas: Object; l_name: Object; l_score: LONGINT; l_autoSubmit: BOOLEAN; l_isLast: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setHighScore_6__pOOTJZZ_rV;

