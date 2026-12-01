(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.mapping*)

(*jclass MotionInputMappingEventListener extends Object implements InputMappingEventListenerInterface*)
TYPE
  MotionInputMappingEventListener* = POINTER TO MotionInputMappingEventListenerDesc;
  MotionInputMappingEventListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MotionInputMappingEventListener__sinit: BOOLEAN;
PROCEDURE MotionInputMappingEventListener__clinit*();
BEGIN
    IF MotionInputMappingEventListener__sinit THEN RETURN END;
    MotionInputMappingEventListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionInputMappingEventListener__clinit;
PROCEDURE MotionInputMappingEventListener__initFields*(this: MotionInputMappingEventListener);
BEGIN
END MotionInputMappingEventListener__initFields;
PROCEDURE MotionInputMappingEventListener__init_0__p*(this: MotionInputMappingEventListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionInputMappingEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionInputMappingEventListener__init_0__p;
PROCEDURE MotionInputMappingEventListener__new_0__p*(): Object;
  VAR this: MotionInputMappingEventListener;
BEGIN
    MotionInputMappingEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionInputMappingEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionInputMappingEventListener__new_0__p;
PROCEDURE (VAR this: MotionInputMappingEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: MotionInputMappingEventListenerDesc) m_onInputMappingEvent_1__pO_rV*(l_inputMappingEvent: Object), EXTENSIBLE;
BEGIN
        jm_updateAll_0__h__cGameKeyCompleteMotionGestureInputEventFactory(GameKeyCompleteMotionGestureInputEventFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_updateAll_1__hO__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h(), jm_getInputToGameKeyMapping_0__h__cInputMappingEvent(l_inputMappingEvent));
        IF jr_exc # NIL THEN RETURN END;
END m_onInputMappingEvent_1__pO_rV;

