(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion*)

(*jclass OnlyTouchButtonRecognizer extends MotionRecognizer*)
TYPE
  OnlyTouchButtonRecognizer* = POINTER TO OnlyTouchButtonRecognizerDesc;
  OnlyTouchButtonRecognizerDesc* = EXTENSIBLE RECORD (MotionRecognizerDesc)
    f_touchButtonRecognizer*: Object;
    f_touchButtonProcessing*: BOOLEAN;
  END;
VAR
  OnlyTouchButtonRecognizer__sinit: BOOLEAN;
PROCEDURE OnlyTouchButtonRecognizer__clinit*();
BEGIN
    IF OnlyTouchButtonRecognizer__sinit THEN RETURN END;
    OnlyTouchButtonRecognizer__sinit := TRUE;
    MotionRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OnlyTouchButtonRecognizer__clinit;
PROCEDURE OnlyTouchButtonRecognizer__initFields*(this: OnlyTouchButtonRecognizer);
BEGIN
    this.f_touchButtonProcessing := FALSE;
END OnlyTouchButtonRecognizer__initFields;
PROCEDURE OnlyTouchButtonRecognizer__init_0__p*(this: OnlyTouchButtonRecognizer);
BEGIN
    MotionRecognizer__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OnlyTouchButtonRecognizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_touchButtonRecognizer := TouchButtonRecognizer__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END OnlyTouchButtonRecognizer__init_0__p;
PROCEDURE OnlyTouchButtonRecognizer__new_0__p*(): Object;
  VAR this: OnlyTouchButtonRecognizer;
BEGIN
    OnlyTouchButtonRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OnlyTouchButtonRecognizer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OnlyTouchButtonRecognizer__new_0__p;
PROCEDURE (VAR this: OnlyTouchButtonRecognizerDesc) m_processStartMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
        IF jm_pressTouchButtonInput_3__hIII__cTouchButtonRecognizer(this.f_touchButtonRecognizer, l_x, l_y, l_deviceId) THEN
            this.f_touchButtonProcessing := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processStartMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: OnlyTouchButtonRecognizerDesc) m_processEndMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
        IF this.f_touchButtonProcessing THEN
            this.f_touchButtonProcessing := FALSE;
        END;
        IF jm_releaseTouchButtonInput_3__hIII__cTouchButtonRecognizer(this.f_touchButtonRecognizer, l_x, l_y, l_deviceId) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processEndMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: OnlyTouchButtonRecognizerDesc) m_processDraggedMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
        IF this.f_touchButtonProcessing THEN
            jm_pressTouchButtonInput_3__hIII__cTouchButtonRecognizer(this.f_touchButtonRecognizer, l_x, l_y, l_deviceId);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processDraggedMotionEvent_4__pIIII_rV;

