(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.motion.action*)

(*jclass GameKeyFromMotionGestureEventListener extends CompleteMotionGestureInputEventListener*)
TYPE
  GameKeyFromMotionGestureEventListener* = POINTER TO GameKeyFromMotionGestureEventListenerDesc;
  GameKeyFromMotionGestureEventListenerDesc* = EXTENSIBLE RECORD (CompleteMotionGestureInputEventListenerDesc)
    f_logUtil*: Object;
    f_previousGameKeyEvent*: Object;
  END;
VAR
  GameKeyFromMotionGestureEventListener__sinit: BOOLEAN;
PROCEDURE GameKeyFromMotionGestureEventListener__clinit*();
BEGIN
    IF GameKeyFromMotionGestureEventListener__sinit THEN RETURN END;
    GameKeyFromMotionGestureEventListener__sinit := TRUE;
    CompleteMotionGestureInputEventListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyFromMotionGestureEventListener__clinit;
PROCEDURE GameKeyFromMotionGestureEventListener__initFields*(this: GameKeyFromMotionGestureEventListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_previousGameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyFromMotionGestureEventListener__initFields;
PROCEDURE GameKeyFromMotionGestureEventListener__init_0__p*(this: GameKeyFromMotionGestureEventListener);
BEGIN
    CompleteMotionGestureInputEventListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameKeyFromMotionGestureEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameKeyFromMotionGestureEventListener__init_0__p;
PROCEDURE GameKeyFromMotionGestureEventListener__new_0__p*(): Object;
  VAR this: GameKeyFromMotionGestureEventListener;
BEGIN
    GameKeyFromMotionGestureEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyFromMotionGestureEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyFromMotionGestureEventListener__new_0__p;
PROCEDURE (VAR this: GameKeyFromMotionGestureEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: GameKeyFromMotionGestureEventListenerDesc) m_onCompleteMotionGestureInputEvent_1__pO_rV*(l_completeMotionGestureInputEvent: Object), EXTENSIBLE;
  VAR
    l_gameKeyCompleteMotionGestureInputEvent: Object;
    l_gameKeyEvent: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69324: Object;
    jexc_N69324: Object;
    jtbrk_N69324: BOOLEAN;
    jtcont_N69324: BOOLEAN;
  PROCEDURE jtry_N69324();
  BEGIN
            l_gameKeyCompleteMotionGestureInputEvent := jcast_GameKeyCompleteMotionGestureInputEvent(l_completeMotionGestureInputEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_gameKeyEvent := jm_getGameKeyEvent_0__h__cGameKeyCompleteMotionGestureInputEvent(l_gameKeyCompleteMotionGestureInputEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gameKeyEvent # this.f_previousGameKeyEvent) THEN
                IF (this.f_previousGameKeyEvent # GameKeyEvent__sget_NONE()) THEN
                    jm_fireEvent_1__hO__cUpGameKeyEventHandler(UpGameKeyEventHandler__s_getInstance_0__h(), this.f_previousGameKeyEvent);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                this.f_previousGameKeyEvent := l_gameKeyEvent;
                IF ((l_gameKeyEvent # NIL) & (l_gameKeyEvent # GameKeyEvent__sget_NONE())) THEN
                    jm_fireEvent_1__hO__cDownGameKeyEventHandler(DownGameKeyEventHandler__s_getInstance_0__h(), l_gameKeyEvent);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69324;
BEGIN
        jtbrk_N69324 := FALSE; jtcont_N69324 := FALSE; jres_N69324 := NIL;
        jtry_N69324(); jres_N69324 := jr_takeExc();
        IF jres_N69324 # NIL THEN
            jexc_N69324 := jr_excObj(jres_N69324);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69324) THEN
                l_e := jexc_N69324;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("onCompleteMotionGestureInputEvent"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69324);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onCompleteMotionGestureInputEvent_1__pO_rV;

