(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass BaseGameBehavior extends DemoGameBehavior*)
TYPE
  BaseGameBehavior* = POINTER TO BaseGameBehaviorDesc;
  BaseGameBehaviorDesc* = EXTENSIBLE RECORD (DemoGameBehaviorDesc)
  END;
VAR
  BaseGameBehavior__sinit: BOOLEAN;
  BaseGameBehavior__sv_instanceC*: Object;
PROCEDURE BaseGameBehavior__sget_instanceC*(): Object; BEGIN BaseGameBehavior__clinit(); RETURN BaseGameBehavior__sv_instanceC END BaseGameBehavior__sget_instanceC;
PROCEDURE BaseGameBehavior__sset_instanceC*(v: Object): Object; BEGIN BaseGameBehavior__clinit(); BaseGameBehavior__sv_instanceC := v; RETURN v END BaseGameBehavior__sset_instanceC;
PROCEDURE BaseGameBehavior__clinit*();
BEGIN
    IF BaseGameBehavior__sinit THEN RETURN END;
    BaseGameBehavior__sinit := TRUE;
    DemoGameBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BaseGameBehavior__sv_instanceC := BaseGameBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseGameBehavior__clinit;
PROCEDURE BaseGameBehavior__initFields*(this: BaseGameBehavior);
BEGIN
END BaseGameBehavior__initFields;
PROCEDURE BaseGameBehavior__init_0__p*(this: BaseGameBehavior);
BEGIN
    DemoGameBehavior__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseGameBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseGameBehavior__init_0__p;
PROCEDURE BaseGameBehavior__new_0__p*(): Object;
  VAR this: BaseGameBehavior;
BEGIN
    BaseGameBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseGameBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseGameBehavior__new_0__p;
PROCEDURE BaseGameBehavior__s_getInstance_0__p*(): Object;
BEGIN
    BaseGameBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BaseGameBehavior__sget_instanceC();
    RETURN NIL;
END BaseGameBehavior__s_getInstance_0__p;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
BEGIN
        l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(GameAdStateFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_playingAdState_0__h__cGameAdState(l_gameAdState);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_pause_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
  VAR
    l_features: Object;
    l_currentDisplayableFactory: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())) THEN
            l_currentDisplayableFactory := CurrentDisplayableFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setRunnable_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, jgetf_gamePauseRunnable__cAllBinaryGameCanvas(l_allBinaryGameCanvas));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_pause_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_unPause_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
  VAR
    l_currentDisplayableFactory: Object;
BEGIN
        IF jm_isDefault_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())) THEN
            l_currentDisplayableFactory := CurrentDisplayableFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setRunnable_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, jgetf_gameRunnable__cAllBinaryGameCanvas(l_allBinaryGameCanvas));
            IF jr_exc # NIL THEN RETURN END;
            jm_setDisplayable_1__hO__cCurrentDisplayableFactory(l_currentDisplayableFactory, l_allBinaryGameCanvas);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_unPause_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_updateTouch_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_updateTouch2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_updateTouch_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_updateScreenButtonPaintable_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_updateScreenButtonPaintable2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_updateScreenButtonPaintable_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_setGameState_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_updateGameState_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_setGameState_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_removeAllGameKeyInputListeners_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_removeAllGameKeyInputListeners2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllGameKeyInputListeners_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_updateEndGameProcessor_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_updateEndGameProcessor2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_updateEndGameProcessor_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_buildGame_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_buildGame2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_buildGame_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_run_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_run2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_run_1__pO_rV;
PROCEDURE (VAR this: BaseGameBehaviorDesc) m_setHighScore_6__pOOTJZZ_rV*(l_abeClientInformation: Object; l_allBinaryGameCanvas: Object; l_name: Object; l_score: LONGINT; l_autoSubmit: BOOLEAN; l_isLast: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_setHighScore2_5__hOTJZZ__cAllBinaryGameCanvas(l_allBinaryGameCanvas, l_abeClientInformation, l_name, l_score, l_autoSubmit, l_isLast);
        IF jr_exc # NIL THEN RETURN END;
END m_setHighScore_6__pOOTJZZ_rV;

