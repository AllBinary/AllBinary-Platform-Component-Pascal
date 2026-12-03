(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonsPaintableComposite extends ProcessPaintable implements CompleteMotionGestureInputEventListenerInterface*)
TYPE
  TouchButtonsPaintableComposite* = POINTER TO TouchButtonsPaintableCompositeDesc;
  TouchButtonsPaintableCompositeDesc* = EXTENSIBLE RECORD (ProcessPaintableDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_inputMappingInterface*: Object;
    f_touchButtonsPaintable*: Object;
    f_timeHelper*: Object;
    f_released*: BOOLEAN;
    f_METHOD_NAME*: Object;
    f_RELEASE*: Object;
    f_FAST_REPEAT*: Object;
    f_IGNORE*: Object;
  END;
VAR
  TouchButtonsPaintableComposite__sinit: BOOLEAN;
PROCEDURE TouchButtonsPaintableComposite__clinit*();
BEGIN
    IF TouchButtonsPaintableComposite__sinit THEN RETURN END;
    TouchButtonsPaintableComposite__sinit := TRUE;
    ProcessPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsPaintableComposite__clinit;
PROCEDURE TouchButtonsPaintableComposite__initFields*(this: TouchButtonsPaintableComposite);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeHelper := TimeDelayHelper__new_1__hI(250);
    IF jr_exc # NIL THEN RETURN END;
    this.f_released := TRUE;
    this.f_METHOD_NAME := jr_str("onCompleteMotionGestureInputEvent");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RELEASE := jr_str("Ignoring: MotionGestureInput Release");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FAST_REPEAT := jr_str("Ignoring: MotionGestureInput Repeated To Quickly");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IGNORE := jr_str("Ignoring: Until Released");
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsPaintableComposite__initFields;
PROCEDURE TouchButtonsPaintableComposite__init_2__pOO*(this: TouchButtonsPaintableComposite; l_inputMappingInterface: Object; l_basicColor: Object);
BEGIN
    ProcessPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonsPaintableComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_inputMappingInterface := l_inputMappingInterface;
        jm_addListenerInterface_1__hO__cCompleteMotionGestureInputEventHandler(CompleteMotionGestureInputEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_touchButtonsPaintable := TouchButtonsMappingPaintable__new_1__hO(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonsPaintableComposite__init_2__pOO;
PROCEDURE TouchButtonsPaintableComposite__new_2__pOO*(l_inputMappingInterface: Object; l_basicColor: Object): Object;
  VAR this: TouchButtonsPaintableComposite;
BEGIN
    TouchButtonsPaintableComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonsPaintableComposite__init_2__pOO(this, l_inputMappingInterface, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonsPaintableComposite__new_2__pOO;
PROCEDURE (VAR this: TouchButtonsPaintableCompositeDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: TouchButtonsPaintableCompositeDesc) m_onCompleteMotionGestureInputEvent_1__pO_rV*(l_completeMotionGestureInputEvent: Object), EXTENSIBLE;
  VAR
    l_touchMotionGestureFactory: Object;
    l_gameKeyCompleteMotionGestureInputEvent: Object;
    l_gameKey: Object;
    l_motionGestureInput: Object;
    l_e: Object;
    jres_N70269: Object;
    jexc_N70269: Object;
    jtbrk_N70269: BOOLEAN;
    jtcont_N70269: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N70269();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onCompleteMotionGestureInputEvent"));
            IF jr_exc # NIL THEN RETURN END;
            l_touchMotionGestureFactory := TouchMotionGestureFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_gameKeyCompleteMotionGestureInputEvent := jcast_GameKeyCompleteMotionGestureInputEvent(l_completeMotionGestureInputEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_gameKey := jm_getGameKey_0__h__cGameKeyCompleteMotionGestureInputEvent(l_gameKeyCompleteMotionGestureInputEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_motionGestureInput := jm_getMotionGestureInput_0__h__cCompleteMotionGestureInputEvent(l_completeMotionGestureInputEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_motionGestureInput = jgetf_RELEASED__cTouchMotionGestureFactory(l_touchMotionGestureFactory)) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_RELEASE, this.jself, this.f_METHOD_NAME);
                IF jr_exc # NIL THEN RETURN END;
                this.f_released := TRUE;
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_motionGestureInput = jgetf_NO_MOTION__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h())) & (~jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeHelper))) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_FAST_REPEAT, this.jself, this.f_METHOD_NAME);
                IF jr_exc # NIL THEN RETURN END;
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~this.f_released) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_IGNORE, this.jself, this.f_METHOD_NAME);
                IF jr_exc # NIL THEN RETURN END;
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_released := FALSE;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("GameKey: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_gameKey)), jr_str(" MotionGestureInput: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_motionGestureInput))), this.jself, this.f_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            jm_processInputMapping_2__hOO__cInputMappingInterface(this.f_inputMappingInterface, l_gameKey, l_motionGestureInput);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70269;
BEGIN
        jtbrk_N70269 := FALSE; jtcont_N70269 := FALSE; jres_N70269 := NIL;
        jtry_N70269(); jres_N70269 := jr_takeExc();
        IF jres_N70269 # NIL THEN
            jexc_N70269 := jr_excObj(jres_N70269);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70269) THEN
                l_e := jexc_N70269;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_NAME, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70269);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jret THEN RETURN END;
END m_onCompleteMotionGestureInputEvent_1__pO_rV;
PROCEDURE (VAR this: TouchButtonsPaintableCompositeDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeListener_1__hO__cCompleteMotionGestureInputEventHandler(CompleteMotionGestureInputEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

