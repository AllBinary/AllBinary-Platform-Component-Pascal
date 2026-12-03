(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.motion.action*)

(*jclass GameKeyCompleteMotionGestureInputEvent extends CompleteMotionGestureInputEvent implements GameKeyEventSourceInterface*)
TYPE
  GameKeyCompleteMotionGestureInputEvent* = POINTER TO GameKeyCompleteMotionGestureInputEventDesc;
  GameKeyCompleteMotionGestureInputEventDesc* = EXTENSIBLE RECORD (CompleteMotionGestureInputEventDesc)
    f_gameKeyEventFactory*: Object;
    f_SOURCE_ID*: INTEGER;
    f_gameKey*: Object;
    f_gameKeyEvent*: Object;
    f_inputToGameKeyMapping*: Object;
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
    this.f_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SOURCE_ID := jgetf_MOTION_GESTURE_SOURCE_ID__cGameKeyEventFactory(this.f_gameKeyEventFactory);
    IF jr_exc # NIL THEN RETURN END;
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
        this.f_inputToGameKeyMapping := l_inputToGameKeyMapping;
        jm_add_1__hO__cGameKeyCompleteMotionGestureInputEventFactory(GameKeyCompleteMotionGestureInputEventFactory__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
        GameKeyCompleteMotionGestureInputEvent__u_update_0__h(this);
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
        RETURN this.f_SOURCE_ID;
    RETURN 0;
END m_getSourceId_0__p_rI;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N68719: Object;
    jexc_N68719: Object;
    jtbrk_N68719: BOOLEAN;
    jtcont_N68719: BOOLEAN;
  PROCEDURE jtry_N68719();
  BEGIN
            GameKeyCompleteMotionGestureInputEvent__u_setGameKey_1__hO(this.jself, jm_getInstance_1__hI__cInputToGameKeyMapping(this.f_inputToGameKeyMapping, jm_getId_0__h__cMotionGestureInput(GameKeyCompleteMotionGestureInputEvent__u_getMotionGestureInput_0__h(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
            GameKeyCompleteMotionGestureInputEvent__u_setGameKeyEvent_1__hO(this.jself, jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.jself, GameKeyCompleteMotionGestureInputEvent__u_getGameKey_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68719;
BEGIN
        jtbrk_N68719 := FALSE; jtcont_N68719 := FALSE; jres_N68719 := NIL;
        jtry_N68719(); jres_N68719 := jr_takeExc();
        IF jres_N68719 # NIL THEN
            jexc_N68719 := jr_excObj(jres_N68719);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68719) THEN
                l_e := jexc_N68719;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68719);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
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

