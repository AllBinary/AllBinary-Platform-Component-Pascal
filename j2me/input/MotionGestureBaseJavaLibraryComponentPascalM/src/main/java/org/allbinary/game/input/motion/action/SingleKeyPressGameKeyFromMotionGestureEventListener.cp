(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.motion.action*)

(*jclass SingleKeyPressGameKeyFromMotionGestureEventListener extends CompleteMotionGestureInputEventListener*)
TYPE
  SingleKeyPressGameKeyFromMotionGestureEventListener* = POINTER TO SingleKeyPressGameKeyFromMotionGestureEventListenerDesc;
  SingleKeyPressGameKeyFromMotionGestureEventListenerDesc* = EXTENSIBLE RECORD (CompleteMotionGestureInputEventListenerDesc)
    f_logUtil*: Object;
  END;
VAR
  SingleKeyPressGameKeyFromMotionGestureEventListener__sinit: BOOLEAN;
PROCEDURE SingleKeyPressGameKeyFromMotionGestureEventListener__clinit*();
BEGIN
    IF SingleKeyPressGameKeyFromMotionGestureEventListener__sinit THEN RETURN END;
    SingleKeyPressGameKeyFromMotionGestureEventListener__sinit := TRUE;
    CompleteMotionGestureInputEventListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SingleKeyPressGameKeyFromMotionGestureEventListener__clinit;
PROCEDURE SingleKeyPressGameKeyFromMotionGestureEventListener__initFields*(this: SingleKeyPressGameKeyFromMotionGestureEventListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SingleKeyPressGameKeyFromMotionGestureEventListener__initFields;
PROCEDURE SingleKeyPressGameKeyFromMotionGestureEventListener__init_0__p*(this: SingleKeyPressGameKeyFromMotionGestureEventListener);
BEGIN
    CompleteMotionGestureInputEventListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SingleKeyPressGameKeyFromMotionGestureEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SingleKeyPressGameKeyFromMotionGestureEventListener__init_0__p;
PROCEDURE SingleKeyPressGameKeyFromMotionGestureEventListener__new_0__p*(): Object;
  VAR this: SingleKeyPressGameKeyFromMotionGestureEventListener;
BEGIN
    SingleKeyPressGameKeyFromMotionGestureEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SingleKeyPressGameKeyFromMotionGestureEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SingleKeyPressGameKeyFromMotionGestureEventListener__new_0__p;
PROCEDURE (VAR this: SingleKeyPressGameKeyFromMotionGestureEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: SingleKeyPressGameKeyFromMotionGestureEventListenerDesc) m_onCompleteMotionGestureInputEvent_1__pO_rV*(l_completeMotionGestureInputEvent: Object), EXTENSIBLE;
  VAR
    l_gameKeyCompleteMotionGestureInputEvent: Object;
    l_gameKeyEvent: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68943: Object;
    jexc_N68943: Object;
    jtbrk_N68943: BOOLEAN;
    jtcont_N68943: BOOLEAN;
  PROCEDURE jtry_N68943();
  BEGIN
            l_gameKeyCompleteMotionGestureInputEvent := jcast_GameKeyCompleteMotionGestureInputEvent(l_completeMotionGestureInputEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_gameKeyEvent := jm_getGameKeyEvent_0__h__cGameKeyCompleteMotionGestureInputEvent(l_gameKeyCompleteMotionGestureInputEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cPressGameKeyEventHandler(PressGameKeyEventHandler__s_getInstance_0__h(), l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68943;
BEGIN
        jtbrk_N68943 := FALSE; jtcont_N68943 := FALSE; jres_N68943 := NIL;
        jtry_N68943(); jres_N68943 := jr_takeExc();
        IF jres_N68943 # NIL THEN
            jexc_N68943 := jr_excObj(jres_N68943);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68943) THEN
                l_e := jexc_N68943;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("onCompleteMotionGestureInputEvent"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68943);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onCompleteMotionGestureInputEvent_1__pO_rV;

