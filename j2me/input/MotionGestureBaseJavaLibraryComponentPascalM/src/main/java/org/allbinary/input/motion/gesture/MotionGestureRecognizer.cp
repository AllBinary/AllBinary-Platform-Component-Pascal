(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture*)

(*jclass MotionGestureRecognizer extends Object*)
TYPE
  MotionGestureRecognizer* = POINTER TO MotionGestureRecognizerDesc;
  MotionGestureRecognizerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_j2seMath*: Object;
    f_origin*: Object;
    f_previous*: Object;
    f_intermediate*: Object;
    f_line*: Object;
    f_motionGesturesHandler*: Object;
    f_movedMotionGesturesHandler*: Object;
    f_scrolledMotionGesturesHandler*: Object;
    f_motionEventCircularPool*: Object;
  END;
VAR
  MotionGestureRecognizer__sinit: BOOLEAN;
PROCEDURE MotionGestureRecognizer__clinit*();
BEGIN
    IF MotionGestureRecognizer__sinit THEN RETURN END;
    MotionGestureRecognizer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureRecognizer__clinit;
PROCEDURE MotionGestureRecognizer__initFields*(this: MotionGestureRecognizer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_j2seMath := J2SEMath__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_origin := jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_previous := this.f_origin;
    this.f_intermediate := this.f_origin;
    this.f_line := Line__new_2__hOO(this.f_origin, this.f_origin);
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureRecognizer__initFields;
PROCEDURE MotionGestureRecognizer__init_1__pI*(this: MotionGestureRecognizer; l_id: INTEGER);
  VAR
    l_motionGesturesHandler_j1: Object;
    l_movedMotionGesturesHandler: Object;
    l_scrolledMotionGesturesHandler: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N74594: Object;
    jexc_N74594: Object;
    jtbrk_N74594: BOOLEAN;
    jtcont_N74594: BOOLEAN;
  PROCEDURE jtry_N74594();
  BEGIN
            l_motionGesturesHandler_j1 := BasicMotionGesturesHandler__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_movedMotionGesturesHandler := MovedMotionGesturesHandler__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_scrolledMotionGesturesHandler := ScrolledMotionGesturesHandler__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74594;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionGestureRecognizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_motionEventCircularPool := MotionEventCircularPool__s_createPool_1__hI(l_id);
        IF jr_exc # NIL THEN RETURN END;
        l_motionGesturesHandler_j1 := BasicEventHandler__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_movedMotionGesturesHandler := l_motionGesturesHandler_j1;
        l_scrolledMotionGesturesHandler := l_motionGesturesHandler_j1;
        jtbrk_N74594 := FALSE; jtcont_N74594 := FALSE; jres_N74594 := NIL;
        jtry_N74594(); jres_N74594 := jr_takeExc();
        IF jres_N74594 # NIL THEN
            jexc_N74594 := jr_excObj(jres_N74594);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74594) THEN
                l_e := jexc_N74594;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74594);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_motionGesturesHandler := jcast_BasicMotionGesturesHandler(l_motionGesturesHandler_j1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_movedMotionGesturesHandler := l_movedMotionGesturesHandler;
        this.f_scrolledMotionGesturesHandler := l_scrolledMotionGesturesHandler;
END MotionGestureRecognizer__init_1__pI;
PROCEDURE MotionGestureRecognizer__new_1__pI*(l_id: INTEGER): Object;
  VAR this: MotionGestureRecognizer;
BEGIN
    MotionGestureRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionGestureRecognizer__init_1__pI(this, l_id);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionGestureRecognizer__new_1__pI;
PROCEDURE (VAR this: MotionGestureRecognizerDesc) m_processPressedMotionEvent_3__pOII_rZ*(l_current: Object; l_deviceId: INTEGER; l_button: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_event: Object;
BEGIN
        this.f_intermediate := this.f_origin;
        this.f_previous := this.f_origin;
        l_event := jm_getInstance_1__hO__cMotionEventCircularPool(this.f_motionEventCircularPool, jgetf_PRESSED__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setPreviousPoint_1__hO__cMotionGestureEvent(l_event, this.f_previous);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setCurrentPoint_1__hO__cMotionGestureEvent(l_event, l_current);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_fireEvent_1__hO__cBasicMotionGesturesHandler(this.f_motionGesturesHandler, l_event);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_processPressedMotionEvent_3__pOII_rZ;
PROCEDURE (VAR this: MotionGestureRecognizerDesc) m_processReleasedMotionEvent_3__pOII_rZ*(l_current: Object; l_deviceId: INTEGER; l_button: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_event: Object;
BEGIN
        l_event := jm_getInstance_1__hO__cMotionEventCircularPool(this.f_motionEventCircularPool, jgetf_RELEASED__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setPreviousPoint_1__hO__cMotionGestureEvent(l_event, this.f_previous);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setCurrentPoint_1__hO__cMotionGestureEvent(l_event, l_current);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_fireEvent_1__hO__cBasicMotionGesturesHandler(this.f_motionGesturesHandler, l_event);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_processReleasedMotionEvent_3__pOII_rZ;
PROCEDURE (VAR this: MotionGestureRecognizerDesc) m_processDraggedMotionEvent_3__pOII_rV*(l_current: Object; l_deviceId: INTEGER; l_buttonMask: INTEGER), EXTENSIBLE;
  VAR
    l_minimumMotionGesture: INTEGER;
    l_gradient: REAL;
    l_absGradient: REAL;
    l_conf: Object;
    l_touchMotionGestureFactory: Object;
    l_newMotionGesture: Object;
    l_diagonalToleranceHigher: REAL;
    l_diagonalToleranceLower: REAL;
    l_event: Object;
BEGIN
        IF ((this.f_previous = this.f_origin) OR (this.f_intermediate = this.f_origin)) THEN
            this.f_previous := l_current;
            this.f_intermediate := l_current;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setP1_1__hO__cLine(this.f_line, this.f_previous);
        IF jr_exc # NIL THEN RETURN END;
        jm_setP2_1__hO__cLine(this.f_line, l_current);
        IF jr_exc # NIL THEN RETURN END;
        l_minimumMotionGesture := jm_getMinimumMotionGesture_0__h__cMotionGestureConfiguration(MotionGestureConfigurationFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_abs_1__hF__cJ2SEMath(this.f_j2seMath, jr_d2f(jm_getDeltaX_0__h__cLine(this.f_line))) < l_minimumMotionGesture) & (jm_abs_1__hF__cJ2SEMath(this.f_j2seMath, jr_d2f(jm_getDeltaY_0__h__cLine(this.f_line))) < l_minimumMotionGesture)) THEN
            this.f_intermediate := l_current;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_gradient := jm_getGradient_0__h__cLine(this.f_line);
        IF jr_exc # NIL THEN RETURN END;
        l_absGradient := jr_d(jm_abs_1__hF__cJ2SEMath(this.f_j2seMath, jr_d2f(l_gradient)));
        IF jr_exc # NIL THEN RETURN END;
        l_conf := MotionGestureConfigurationFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchMotionGestureFactory := TouchMotionGestureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_newMotionGesture := jgetf_NO_MOTION__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_diagonalToleranceHigher := 12.0E0;
        l_diagonalToleranceLower := 12.0E0;
        IF jm_isDiagonalMotionGestureAllowed_0__h__cMotionGestureConfiguration(l_conf) THEN
            l_diagonalToleranceHigher := jr_d(((90 - jm_getDiagonalTolerance_0__h__cMotionGestureConfiguration(l_conf))));
            IF jr_exc # NIL THEN RETURN END;
            l_diagonalToleranceLower := jr_d(jm_getDiagonalTolerance_0__h__cMotionGestureConfiguration(l_conf));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_absGradient > Math__s_tan_1__hD(Math__s_toRadians_1__hD(l_diagonalToleranceHigher))) THEN
            IF (jm_getDeltaY_0__h__cLine(this.f_line) > 0.0E0) THEN
                l_newMotionGesture := jgetf_UP__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_newMotionGesture := jgetf_DOWN__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF (l_absGradient < Math__s_tan_1__hD(Math__s_toRadians_1__hD(l_diagonalToleranceLower))) THEN
                IF (jm_getDeltaX_0__h__cLine(this.f_line) > 0.0E0) THEN
                    l_newMotionGesture := jgetf_LEFT__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_newMotionGesture := jgetf_RIGHT__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF (l_gradient > 0.0E0) THEN
                    IF (jm_getDeltaX_0__h__cLine(this.f_line) > 0.0E0) THEN
                        l_newMotionGesture := jgetf_DIAGONAL_UP_LEFT__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        l_newMotionGesture := jgetf_DIAGONAL_DOWN_RIGHT__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    IF (jm_getDeltaX_0__h__cLine(this.f_line) > 0.0E0) THEN
                        l_newMotionGesture := jgetf_DIAGONAL_DOWN_LEFT__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        l_newMotionGesture := jgetf_DIAGONAL_UP_RIGHT__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_previous := l_current;
        this.f_intermediate := l_current;
        l_event := jm_getInstance_1__hO__cMotionEventCircularPool(this.f_motionEventCircularPool, l_newMotionGesture);
        IF jr_exc # NIL THEN RETURN END;
        jm_setPreviousPoint_1__hO__cMotionGestureEvent(l_event, this.f_previous);
        IF jr_exc # NIL THEN RETURN END;
        jm_setCurrentPoint_1__hO__cMotionGestureEvent(l_event, l_current);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cBasicMotionGesturesHandler(this.f_motionGesturesHandler, l_event);
        IF jr_exc # NIL THEN RETURN END;
        RETURN;
END m_processDraggedMotionEvent_3__pOII_rV;
PROCEDURE (VAR this: MotionGestureRecognizerDesc) m_processMovedMotionEvent_3__pOII_rZ*(l_current: Object; l_deviceId: INTEGER; l_button: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_event: Object;
BEGIN
        l_event := jm_getInstance_1__hO__cMotionEventCircularPool(this.f_motionEventCircularPool, jgetf_NO_MOTION__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setPreviousPoint_1__hO__cMotionGestureEvent(l_event, this.f_previous);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setCurrentPoint_1__hO__cMotionGestureEvent(l_event, l_current);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_fireEvent_1__hO__cBasicEventHandler(this.f_movedMotionGesturesHandler, l_event);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_processMovedMotionEvent_3__pOII_rZ;
PROCEDURE (VAR this: MotionGestureRecognizerDesc) m_processScrolledMotionEvent_3__pOII_rZ*(l_current: Object; l_deviceId: INTEGER; l_button: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_touchMotionGestureFactory: Object;
    l_newMotionGesture: Object;
    l_event: Object;
BEGIN
        l_touchMotionGestureFactory := TouchMotionGestureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_newMotionGesture := jgetf_NO_MOTION__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_button > 0) THEN
            l_newMotionGesture := jgetf_SCROLL_UP__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (l_button < 0) THEN
            l_newMotionGesture := jgetf_SCROLL_DOWN__cTouchMotionGestureFactory(l_touchMotionGestureFactory);
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_event := jm_getInstance_1__hO__cMotionEventCircularPool(this.f_motionEventCircularPool, l_newMotionGesture);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setPreviousPoint_1__hO__cMotionGestureEvent(l_event, this.f_previous);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setCurrentPoint_1__hO__cMotionGestureEvent(l_event, l_current);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_fireEvent_1__hO__cBasicEventHandler(this.f_scrolledMotionGesturesHandler, l_event);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_processScrolledMotionEvent_3__pOII_rZ;
PROCEDURE (VAR this: MotionGestureRecognizerDesc) m_getMotionGesturesHandler_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionGesturesHandler;
    RETURN NIL;
END m_getMotionGesturesHandler_0__p_rO;

