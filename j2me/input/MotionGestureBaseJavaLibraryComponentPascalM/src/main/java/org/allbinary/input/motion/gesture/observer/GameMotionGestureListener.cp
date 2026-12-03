(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass GameMotionGestureListener extends Object implements MotionGestureEventListener*)
TYPE
  GameMotionGestureListener* = POINTER TO GameMotionGestureListenerDesc;
  GameMotionGestureListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_motionGestureCollection*: Object;
    f_touchGestureCollection*: Object;
    f_signed*: Object;
  END;
VAR
  GameMotionGestureListener__sinit: BOOLEAN;
PROCEDURE GameMotionGestureListener__clinit*();
BEGIN
    IF GameMotionGestureListener__sinit THEN RETURN END;
    GameMotionGestureListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameMotionGestureListener__clinit;
PROCEDURE GameMotionGestureListener__initFields*(this: GameMotionGestureListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_motionGestureCollection := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchGestureCollection := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameMotionGestureListener__initFields;
PROCEDURE GameMotionGestureListener__init_1__pO*(this: GameMotionGestureListener; l_signed: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameMotionGestureListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_signed := l_signed;
END GameMotionGestureListener__init_1__pO;
PROCEDURE GameMotionGestureListener__new_1__pO*(l_signed: Object): Object;
  VAR this: GameMotionGestureListener;
BEGIN
    GameMotionGestureListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameMotionGestureListener__init_1__pO(this, l_signed);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameMotionGestureListener__new_1__pO;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onUpMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        GameMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onUpMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onDownMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        GameMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDownMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onLeftMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        GameMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onLeftMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onRightMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        GameMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onRightMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onDiagonalDownRightMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        GameMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDiagonalDownRightMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onDiagonalDownLeftMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        GameMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDiagonalDownLeftMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onDiagonalUpRightMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        GameMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDiagonalUpRightMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onDiagonalUpLeftMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        GameMotionGestureListener__u_onMotionGestureEvent_1__hO(this.jself, l_ev);
        IF jr_exc # NIL THEN RETURN END;
END m_onDiagonalUpLeftMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onPressedMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_touchGestureCollection, jm_getMotionGesture_0__h__cMotionGestureEvent(l_ev));
        IF jr_exc # NIL THEN RETURN END;
END m_onPressedMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_released_1__pO_rV*(l_ev: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N69934: Object;
    jexc_N69934: Object;
    jtbrk_N69934: BOOLEAN;
    jtcont_N69934: BOOLEAN;
  PROCEDURE jtry_N69934();
  BEGIN
            jm_add_1__hO__cBasicArrayList(this.f_touchGestureCollection, jm_getMotionGesture_0__h__cMotionGestureEvent(l_ev));
            IF jr_exc # NIL THEN RETURN END;
            jm_onMotionGestureCompleted_1__hO__cCompleteMotionGestureListenerInterface(this.f_signed, this.f_touchGestureCollection);
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(this.f_touchGestureCollection);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69934;
BEGIN
        jtbrk_N69934 := FALSE; jtcont_N69934 := FALSE; jres_N69934 := NIL;
        jtry_N69934(); jres_N69934 := jr_takeExc();
        IF jres_N69934 # NIL THEN
            jexc_N69934 := jr_excObj(jres_N69934);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69934) THEN
                l_e := jexc_N69934;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), jm_getMotionGesture_0__h__cMotionGestureEvent(l_ev)));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("release"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69934);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_released_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onScrolledMotionGestureEvent_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
BEGIN
END m_onScrolledMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: GameMotionGestureListenerDesc) m_onMotionGestureEvent_1__pO_rV*(l_ev: Object), EXTENSIBLE;
  VAR
    l_motionGestureInput: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N70401: Object;
    jexc_N70401: Object;
    jtbrk_N70401: BOOLEAN;
    jtcont_N70401: BOOLEAN;
  PROCEDURE jtry_N70401();
  BEGIN
            l_motionGestureInput := jm_getMotionGesture_0__h__cMotionGestureEvent(l_ev);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_motionGestureInput = jgetf_PRESSED__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h())) THEN
                GameMotionGestureListener__u_onPressedMotionGestureEvent_1__hO(this.jself, l_ev);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_motionGestureInput = jgetf_RELEASED__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h())) THEN
                GameMotionGestureListener__u_released_1__hO(this.jself, l_ev);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_add_1__hO__cBasicArrayList(this.f_motionGestureCollection, l_motionGestureInput);
                IF jr_exc # NIL THEN RETURN END;
                jm_onMotionGestureCompleted_1__hO__cCompleteMotionGestureListenerInterface(this.f_signed, this.f_motionGestureCollection);
                IF jr_exc # NIL THEN RETURN END;
                jm_clear_0__h__cBasicArrayList(this.f_motionGestureCollection);
                IF jr_exc # NIL THEN RETURN END;
                jm_clear_0__h__cBasicArrayList(this.f_touchGestureCollection);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70401;
BEGIN
        jtbrk_N70401 := FALSE; jtcont_N70401 := FALSE; jres_N70401 := NIL;
        jtry_N70401(); jres_N70401 := jr_takeExc();
        IF jres_N70401 # NIL THEN
            jexc_N70401 := jr_excObj(jres_N70401);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70401) THEN
                l_e := jexc_N70401;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), jm_getMotionGesture_0__h__cMotionGestureEvent(l_ev)));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("onMotionGestureEvent"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70401);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onMotionGestureEvent_1__pO_rV;

