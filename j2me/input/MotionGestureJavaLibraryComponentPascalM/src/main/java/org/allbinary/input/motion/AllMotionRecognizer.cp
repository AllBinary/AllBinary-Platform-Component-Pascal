(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion*)

(*jclass AllMotionRecognizer extends MotionRecognizer*)
TYPE
  AllMotionRecognizer* = POINTER TO AllMotionRecognizerDesc;
  AllMotionRecognizerDesc* = EXTENSIBLE RECORD (MotionRecognizerDesc)
    f_logUtil*: Object;
    f_motionGestureRecognizer*: Object;
    f_touchButtonProcessing*: BOOLEAN;
    f_touchButtonRecognizer*: Object;
    f_id*: INTEGER;
    f_lastX*: INTEGER;
    f_lastY*: INTEGER;
  END;
VAR
  AllMotionRecognizer__sinit: BOOLEAN;
  AllMotionRecognizer__sv_index*: INTEGER;
  AllMotionRecognizer__sv_pointCircularPool*: Object;
PROCEDURE AllMotionRecognizer__sget_index*(): INTEGER; BEGIN AllMotionRecognizer__clinit(); RETURN AllMotionRecognizer__sv_index END AllMotionRecognizer__sget_index;
PROCEDURE AllMotionRecognizer__sset_index*(v: INTEGER): INTEGER; BEGIN AllMotionRecognizer__clinit(); AllMotionRecognizer__sv_index := v; RETURN v END AllMotionRecognizer__sset_index;
PROCEDURE AllMotionRecognizer__sget_pointCircularPool*(): Object; BEGIN AllMotionRecognizer__clinit(); RETURN AllMotionRecognizer__sv_pointCircularPool END AllMotionRecognizer__sget_pointCircularPool;
PROCEDURE AllMotionRecognizer__sset_pointCircularPool*(v: Object): Object; BEGIN AllMotionRecognizer__clinit(); AllMotionRecognizer__sv_pointCircularPool := v; RETURN v END AllMotionRecognizer__sset_pointCircularPool;
PROCEDURE AllMotionRecognizer__clinit*();
BEGIN
    IF AllMotionRecognizer__sinit THEN RETURN END;
    AllMotionRecognizer__sinit := TRUE;
    MotionRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllMotionRecognizer__sv_index := 0;
    AllMotionRecognizer__sv_pointCircularPool := GPointCircularPool__new_1__hI(40);
    IF jr_exc # NIL THEN RETURN END;
END AllMotionRecognizer__clinit;
PROCEDURE AllMotionRecognizer__initFields*(this: AllMotionRecognizer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchButtonProcessing := FALSE;
END AllMotionRecognizer__initFields;
PROCEDURE AllMotionRecognizer__init_0__p*(this: AllMotionRecognizer);
BEGIN
    MotionRecognizer__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllMotionRecognizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := jr_postincI(AllMotionRecognizer__sget_index());
        IF jr_exc # NIL THEN RETURN END;
        this.f_motionGestureRecognizer := MotionGestureRecognizer__new_1__hI(this.f_id);
        IF jr_exc # NIL THEN RETURN END;
        this.f_touchButtonRecognizer := TouchButtonRecognizer__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END AllMotionRecognizer__init_0__p;
PROCEDURE AllMotionRecognizer__new_0__p*(): Object;
  VAR this: AllMotionRecognizer;
BEGIN
    AllMotionRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllMotionRecognizer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllMotionRecognizer__new_0__p;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processStartMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        IF jm_pressTouchButtonInput_3__hIII__cTouchButtonRecognizer(this.f_touchButtonRecognizer, l_x, l_y, l_deviceId) THEN
            this.f_touchButtonProcessing := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~this.f_touchButtonProcessing) THEN
            l_point := jcast_CustomGPoint(jm_getNextInstance_0__h__cGPointCircularPool(AllMotionRecognizer__sget_pointCircularPool()));
            IF jr_exc # NIL THEN RETURN END;
            jm_setX_1__hI__cCustomGPoint(l_point, l_x);
            IF jr_exc # NIL THEN RETURN END;
            jm_setY_1__hI__cCustomGPoint(l_point, l_y);
            IF jr_exc # NIL THEN RETURN END;
            jm_processPressedMotionEvent_3__hOII__cMotionGestureRecognizer(this.f_motionGestureRecognizer, l_point, l_deviceId, l_modifiers);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processStartMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processEndMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        IF jm_releaseTouchButtonInput_3__hIII__cTouchButtonRecognizer(this.f_touchButtonRecognizer, l_x, l_y, l_deviceId) THEN
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~this.f_touchButtonProcessing) THEN
            l_point := jcast_CustomGPoint(jm_getNextInstance_0__h__cGPointCircularPool(AllMotionRecognizer__sget_pointCircularPool()));
            IF jr_exc # NIL THEN RETURN END;
            jm_setX_1__hI__cCustomGPoint(l_point, l_x);
            IF jr_exc # NIL THEN RETURN END;
            jm_setY_1__hI__cCustomGPoint(l_point, l_y);
            IF jr_exc # NIL THEN RETURN END;
            jm_processReleasedMotionEvent_3__hOII__cMotionGestureRecognizer(this.f_motionGestureRecognizer, l_point, l_deviceId, l_modifiers);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_touchButtonProcessing THEN
            this.f_touchButtonProcessing := FALSE;
        END;
END m_processEndMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processDraggedMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        IF this.f_touchButtonProcessing THEN
            jm_pressTouchButtonInput_3__hIII__cTouchButtonRecognizer(this.f_touchButtonRecognizer, l_x, l_y, l_deviceId);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF (~this.f_touchButtonProcessing) THEN
            l_point := jcast_CustomGPoint(jm_getNextInstance_0__h__cGPointCircularPool(AllMotionRecognizer__sget_pointCircularPool()));
            IF jr_exc # NIL THEN RETURN END;
            jm_setX_1__hI__cCustomGPoint(l_point, l_x);
            IF jr_exc # NIL THEN RETURN END;
            jm_setY_1__hI__cCustomGPoint(l_point, l_y);
            IF jr_exc # NIL THEN RETURN END;
            jm_processDraggedMotionEvent_3__hOII__cMotionGestureRecognizer(this.f_motionGestureRecognizer, l_point, l_deviceId, l_modifiers);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processDraggedMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processMovedMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        IF ((l_x # this.f_lastX) OR (l_y # this.f_lastY)) THEN
            this.f_lastX := l_x;
            this.f_lastY := l_y;
            l_point := jcast_CustomGPoint(jm_getNextInstance_0__h__cGPointCircularPool(AllMotionRecognizer__sget_pointCircularPool()));
            IF jr_exc # NIL THEN RETURN END;
            jm_setX_1__hI__cCustomGPoint(l_point, l_x);
            IF jr_exc # NIL THEN RETURN END;
            jm_setY_1__hI__cCustomGPoint(l_point, l_y);
            IF jr_exc # NIL THEN RETURN END;
            jm_processMovedMotionEvent_3__hOII__cMotionGestureRecognizer(this.f_motionGestureRecognizer, l_point, l_deviceId, l_modifiers);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processMovedMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processScrolledMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        l_point := jcast_CustomGPoint(jm_getNextInstance_0__h__cGPointCircularPool(AllMotionRecognizer__sget_pointCircularPool()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setX_1__hI__cCustomGPoint(l_point, l_x);
        IF jr_exc # NIL THEN RETURN END;
        jm_setY_1__hI__cCustomGPoint(l_point, l_y);
        IF jr_exc # NIL THEN RETURN END;
        jm_processScrolledMotionEvent_3__hOII__cMotionGestureRecognizer(this.f_motionGestureRecognizer, l_point, l_deviceId, l_modifiers);
        IF jr_exc # NIL THEN RETURN END;
END m_processScrolledMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_getMotionGestureRecognizer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionGestureRecognizer;
    RETURN NIL;
END m_getMotionGestureRecognizer_0__p_rO;

