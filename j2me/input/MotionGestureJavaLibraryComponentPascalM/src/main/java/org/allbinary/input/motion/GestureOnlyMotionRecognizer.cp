(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion*)

(*jclass GestureOnlyMotionRecognizer extends MotionRecognizer*)
TYPE
  GestureOnlyMotionRecognizer* = POINTER TO GestureOnlyMotionRecognizerDesc;
  GestureOnlyMotionRecognizerDesc* = EXTENSIBLE RECORD (MotionRecognizerDesc)
    f_motionGestureRecognizer*: Object;
    f_id*: INTEGER;
  END;
VAR
  GestureOnlyMotionRecognizer__sinit: BOOLEAN;
  GestureOnlyMotionRecognizer__sv_index*: INTEGER;
  GestureOnlyMotionRecognizer__sv_pointCircularPool*: Object;
PROCEDURE GestureOnlyMotionRecognizer__sget_index*(): INTEGER; BEGIN GestureOnlyMotionRecognizer__clinit(); RETURN GestureOnlyMotionRecognizer__sv_index END GestureOnlyMotionRecognizer__sget_index;
PROCEDURE GestureOnlyMotionRecognizer__sset_index*(v: INTEGER): INTEGER; BEGIN GestureOnlyMotionRecognizer__clinit(); GestureOnlyMotionRecognizer__sv_index := v; RETURN v END GestureOnlyMotionRecognizer__sset_index;
PROCEDURE GestureOnlyMotionRecognizer__sget_pointCircularPool*(): Object; BEGIN GestureOnlyMotionRecognizer__clinit(); RETURN GestureOnlyMotionRecognizer__sv_pointCircularPool END GestureOnlyMotionRecognizer__sget_pointCircularPool;
PROCEDURE GestureOnlyMotionRecognizer__sset_pointCircularPool*(v: Object): Object; BEGIN GestureOnlyMotionRecognizer__clinit(); GestureOnlyMotionRecognizer__sv_pointCircularPool := v; RETURN v END GestureOnlyMotionRecognizer__sset_pointCircularPool;
PROCEDURE GestureOnlyMotionRecognizer__clinit*();
BEGIN
    IF GestureOnlyMotionRecognizer__sinit THEN RETURN END;
    GestureOnlyMotionRecognizer__sinit := TRUE;
    MotionRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GestureOnlyMotionRecognizer__sv_index := 0;
    GestureOnlyMotionRecognizer__sv_pointCircularPool := GPointCircularPool__new_1__hI(40);
    IF jr_exc # NIL THEN RETURN END;
END GestureOnlyMotionRecognizer__clinit;
PROCEDURE GestureOnlyMotionRecognizer__initFields*(this: GestureOnlyMotionRecognizer);
BEGIN
END GestureOnlyMotionRecognizer__initFields;
PROCEDURE GestureOnlyMotionRecognizer__init_0__p*(this: GestureOnlyMotionRecognizer);
BEGIN
    MotionRecognizer__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GestureOnlyMotionRecognizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := jr_postincI(GestureOnlyMotionRecognizer__sget_index());
        IF jr_exc # NIL THEN RETURN END;
        this.f_motionGestureRecognizer := MotionGestureRecognizer__new_1__hI(this.f_id);
        IF jr_exc # NIL THEN RETURN END;
END GestureOnlyMotionRecognizer__init_0__p;
PROCEDURE GestureOnlyMotionRecognizer__new_0__p*(): Object;
  VAR this: GestureOnlyMotionRecognizer;
BEGIN
    GestureOnlyMotionRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GestureOnlyMotionRecognizer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GestureOnlyMotionRecognizer__new_0__p;
PROCEDURE (VAR this: GestureOnlyMotionRecognizerDesc) m_processStartMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        l_point := jcast_CustomGPoint(jm_getNextInstance_0__h__cGPointCircularPool(GestureOnlyMotionRecognizer__sget_pointCircularPool()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setX_1__hI__cCustomGPoint(l_point, l_x);
        IF jr_exc # NIL THEN RETURN END;
        jm_setY_1__hI__cCustomGPoint(l_point, l_y);
        IF jr_exc # NIL THEN RETURN END;
        jm_processPressedMotionEvent_3__hOII__cMotionGestureRecognizer(this.f_motionGestureRecognizer, l_point, l_deviceId, l_modifiers);
        IF jr_exc # NIL THEN RETURN END;
END m_processStartMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: GestureOnlyMotionRecognizerDesc) m_processEndMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        l_point := jcast_CustomGPoint(jm_getNextInstance_0__h__cGPointCircularPool(GestureOnlyMotionRecognizer__sget_pointCircularPool()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setX_1__hI__cCustomGPoint(l_point, l_x);
        IF jr_exc # NIL THEN RETURN END;
        jm_setY_1__hI__cCustomGPoint(l_point, l_y);
        IF jr_exc # NIL THEN RETURN END;
        jm_processReleasedMotionEvent_3__hOII__cMotionGestureRecognizer(this.f_motionGestureRecognizer, l_point, l_deviceId, l_modifiers);
        IF jr_exc # NIL THEN RETURN END;
END m_processEndMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: GestureOnlyMotionRecognizerDesc) m_processDraggedMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        l_point := jcast_CustomGPoint(jm_getNextInstance_0__h__cGPointCircularPool(GestureOnlyMotionRecognizer__sget_pointCircularPool()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setX_1__hI__cCustomGPoint(l_point, l_x);
        IF jr_exc # NIL THEN RETURN END;
        jm_setY_1__hI__cCustomGPoint(l_point, l_y);
        IF jr_exc # NIL THEN RETURN END;
        jm_processDraggedMotionEvent_3__hOII__cMotionGestureRecognizer(this.f_motionGestureRecognizer, l_point, l_deviceId, l_modifiers);
        IF jr_exc # NIL THEN RETURN END;
END m_processDraggedMotionEvent_4__pIIII_rV;

