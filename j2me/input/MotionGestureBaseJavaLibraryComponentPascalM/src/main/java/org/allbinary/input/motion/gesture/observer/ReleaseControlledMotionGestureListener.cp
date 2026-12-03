(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass ReleaseControlledMotionGestureListener extends Object implements MotionGestureEventListener*)
TYPE
  ReleaseControlledMotionGestureListener* = POINTER TO ReleaseControlledMotionGestureListenerDesc;
  ReleaseControlledMotionGestureListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_currentMotionGesture*: Object;
    f_isMouseGestureOccurring*: BOOLEAN;
    f_motionGestureCollection*: Object;
    f_signed*: Object;
  END;
VAR
  ReleaseControlledMotionGestureListener__sinit: BOOLEAN;
PROCEDURE ReleaseControlledMotionGestureListener__clinit*();
BEGIN
    IF ReleaseControlledMotionGestureListener__sinit THEN RETURN END;
    ReleaseControlledMotionGestureListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ReleaseControlledMotionGestureListener__clinit;
PROCEDURE ReleaseControlledMotionGestureListener__initFields*(this: ReleaseControlledMotionGestureListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentMotionGesture := jgetf_NO_MOTION__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_isMouseGestureOccurring := FALSE;
    this.f_motionGestureCollection := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ReleaseControlledMotionGestureListener__initFields;
PROCEDURE ReleaseControlledMotionGestureListener__init_1__pO*(this: ReleaseControlledMotionGestureListener; l_signed: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ReleaseControlledMotionGestureListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_signed := l_signed;
END ReleaseControlledMotionGestureListener__init_1__pO;
PROCEDURE ReleaseControlledMotionGestureListener__new_1__pO*(l_signed: Object): Object;
  VAR this: ReleaseControlledMotionGestureListener;
BEGIN
    ReleaseControlledMotionGestureListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ReleaseControlledMotionGestureListener__init_1__pO(this, l_signed);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ReleaseControlledMotionGestureListener__new_1__pO;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onUpMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onUpMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onDownMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDownMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onLeftMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onLeftMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onRightMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onRightMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onDiagonalDownRightMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDiagonalDownRightMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onDiagonalDownLeftMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDiagonalDownLeftMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onDiagonalUpRightMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDiagonalUpRightMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onDiagonalUpLeftMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDiagonalUpLeftMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onPressedMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        this.f_isMouseGestureOccurring := TRUE;
        this.f_currentMotionGesture := jgetf_NO_MOTION__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        ReleaseControlledMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onPressedMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onScrolledMotionGestureEvent_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
BEGIN
END m_onScrolledMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_released_1__pO_rV*(l_ev: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70085: Object;
    jexc_N70085: Object;
    jtbrk_N70085: BOOLEAN;
    jtcont_N70085: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N70085();
  BEGIN
            IF (this.f_isMouseGestureOccurring = FALSE) THEN
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_isMouseGestureOccurring := FALSE;
            jm_onMotionGestureCompleted_1__hO__cCompleteMotionGestureListenerInterface(this.f_signed, this.f_motionGestureCollection);
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(this.f_motionGestureCollection);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70085;
BEGIN
        jtbrk_N70085 := FALSE; jtcont_N70085 := FALSE; jres_N70085 := NIL;
        jtry_N70085(); jres_N70085 := jr_takeExc();
        IF jres_N70085 # NIL THEN
            jexc_N70085 := jr_excObj(jres_N70085);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70085) THEN
                l_e := jexc_N70085;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), jm_getMotionGesture_0__h__cMotionGestureEvent(l_ev)))), this.jself, jr_str("release"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70085);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jret THEN RETURN END;
END m_released_1__pO_rV;
PROCEDURE (VAR this: ReleaseControlledMotionGestureListenerDesc) m_onMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
  VAR
    l_motionGestureInput: Object;
BEGIN
        IF (this.f_isMouseGestureOccurring = FALSE) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_motionGestureInput := jm_getMotionGesture_0__h__cMotionGestureEvent(l_ev);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_motionGestureInput = jgetf_PRESSED__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h())) THEN
            ReleaseControlledMotionGestureListener__u_onPressedMotionGestureEvent_1__hO(this.jself, l_ev);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_motionGestureInput = jgetf_RELEASED__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h())) THEN
            ReleaseControlledMotionGestureListener__u_released_1__hO(this.jself, l_ev);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF (this.f_currentMotionGesture # l_motionGestureInput) THEN
                this.f_currentMotionGesture := l_motionGestureInput;
                jm_add_1__hO__cBasicArrayList(this.f_motionGestureCollection, jm_getMotionGesture_0__h__cMotionGestureEvent(l_ev));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onMotionGestureEvent_1__pO_rV;

