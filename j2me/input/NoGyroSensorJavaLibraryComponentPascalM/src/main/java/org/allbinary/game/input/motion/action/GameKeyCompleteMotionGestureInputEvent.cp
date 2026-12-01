(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.motion.action*)

(*jclass GameKeyCompleteMotionGestureInputEvent extends CompleteMotionGestureInputEvent implements GameKeyEventSourceInterface*)
TYPE
  GameKeyCompleteMotionGestureInputEvent* = POINTER TO GameKeyCompleteMotionGestureInputEventDesc;
  GameKeyCompleteMotionGestureInputEventDesc* = EXTENSIBLE RECORD (CompleteMotionGestureInputEventDesc)
    f_gameKey*: Object;
    f_gameKeyEvent*: Object;
  END;
VAR
  GameKeyCompleteMotionGestureInputEvent__sinit: BOOLEAN;
PROCEDURE GameKeyCompleteMotionGestureInputEvent__clinit*();
BEGIN
    IF GameKeyCompleteMotionGestureInputEvent__sinit THEN RETURN END;
    GameKeyCompleteMotionGestureInputEvent__sinit := TRUE;
    CompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyCompleteMotionGestureInputEvent__clinit;
PROCEDURE GameKeyCompleteMotionGestureInputEvent__initFields*(this: GameKeyCompleteMotionGestureInputEvent);
BEGIN
    this.f_gameKey := GameKey__sget_NULL_GAME_KEY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyCompleteMotionGestureInputEvent__initFields;
PROCEDURE GameKeyCompleteMotionGestureInputEvent__init_3__pTOO*(this: GameKeyCompleteMotionGestureInputEvent; l_name: Object; l_motionGestureInput: Object; l_inputToGameKeyMapping: Object);
BEGIN
        CompleteMotionGestureInputEvent__init_2__hTO(this, l_name, l_motionGestureInput);
        IF jr_exc # NIL THEN RETURN END;
        GameKeyCompleteMotionGestureInputEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameKeyCompleteMotionGestureInputEvent__init_3__pTOO;
PROCEDURE GameKeyCompleteMotionGestureInputEvent__new_3__pTOO*(l_name: Object; l_motionGestureInput: Object; l_inputToGameKeyMapping: Object): Object;
  VAR this: GameKeyCompleteMotionGestureInputEvent;
BEGIN
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyCompleteMotionGestureInputEvent__init_3__pTOO(this, l_name, l_motionGestureInput, l_inputToGameKeyMapping);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyCompleteMotionGestureInputEvent__new_3__pTOO;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getSourceId_0__p_rI;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_update_0__p_rV;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventDesc) m_setGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        this.f_gameKeyEvent := l_gameKeyEvent;
END m_setGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventDesc) m_getGameKeyEvent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameKeyEvent;
    RETURN NIL;
END m_getGameKeyEvent_0__p_rO;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventDesc) m_setGameKey_1__pO_rV*(l_gameKey: Object), EXTENSIBLE;
BEGIN
        this.f_gameKey := l_gameKey;
END m_setGameKey_1__pO_rV;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventDesc) m_getGameKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameKey;
    RETURN NIL;
END m_getGameKey_0__p_rO;

