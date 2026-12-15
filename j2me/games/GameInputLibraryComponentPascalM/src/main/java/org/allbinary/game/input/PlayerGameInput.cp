(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass PlayerGameInput extends GameInput implements GameKeyEventListenerInterface*)
TYPE
  PlayerGameInput* = POINTER TO PlayerGameInputDesc;
  PlayerGameInputDesc* = EXTENSIBLE RECORD (GameInputDesc)
    f_gameInputStrings*: Object;
    f_playerInputId*: INTEGER;
  END;
VAR
  PlayerGameInput__sinit: BOOLEAN;
PROCEDURE PlayerGameInput__clinit*();
BEGIN
    IF PlayerGameInput__sinit THEN RETURN END;
    PlayerGameInput__sinit := TRUE;
    GameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlayerGameInput__clinit;
PROCEDURE PlayerGameInput__initFields*(this: PlayerGameInput);
BEGIN
    this.f_gameInputStrings := GameInputStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlayerGameInput__initFields;
PROCEDURE PlayerGameInput__init_3__pOOI*(this: PlayerGameInput; l_gameKeyEventList: Object; l_removalGameKeyEventList: Object; l_playerInputId: INTEGER);
BEGIN
        GameInput__init_2__hOO(this, l_gameKeyEventList, l_removalGameKeyEventList);
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_playerInputId := l_playerInputId;
END PlayerGameInput__init_3__pOOI;
PROCEDURE PlayerGameInput__new_3__pOOI*(l_gameKeyEventList: Object; l_removalGameKeyEventList: Object; l_playerInputId: INTEGER): Object;
  VAR this: PlayerGameInput;
BEGIN
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerGameInput__init_3__pOOI(this, l_gameKeyEventList, l_removalGameKeyEventList, l_playerInputId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerGameInput__new_3__pOOI;
PROCEDURE (VAR this: PlayerGameInputDesc) m_onPressGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        PlayerGameInput__u_add_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameInput__u_addForRemoval_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onPressGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: PlayerGameInputDesc) m_onDownGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        PlayerGameInput__u_add_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onDownGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: PlayerGameInputDesc) m_onDownKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        PlayerGameInput__u_add_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameInput__u_addForRemoval_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onDownKeyEvent_1__pO_rV;
PROCEDURE (VAR this: PlayerGameInputDesc) m_onDownKey_1__pO_rV*(l_gameKeyEvent_j1: Object), EXTENSIBLE;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_toString_0__h__cInteger(l_gameKeyEvent_j1))), this.jself, jgetf_ON_DOWN_GAME_KEY__cGameInputStrings(this.f_gameInputStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_onDownKey_1__pO_rV;
PROCEDURE (VAR this: PlayerGameInputDesc) m_onUpGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        PlayerGameInput__u_addForRemoval_1__hO(this.jself, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onUpGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: PlayerGameInputDesc) m_onUpKeyEvent_1__pO_rV*(l_gameKeyEvent_j1: Object), EXTENSIBLE;
BEGIN
END m_onUpKeyEvent_1__pO_rV;
PROCEDURE (VAR this: PlayerGameInputDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: PlayerGameInputDesc) m_getPlayerInputId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_playerInputId;
    RETURN 0;
END m_getPlayerInputId_0__p_rI;

