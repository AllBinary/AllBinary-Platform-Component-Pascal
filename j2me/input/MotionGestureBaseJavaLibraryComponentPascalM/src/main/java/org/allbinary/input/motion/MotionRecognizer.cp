(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion*)

(*jclass MotionRecognizer extends Object*)
TYPE
  MotionRecognizer* = POINTER TO MotionRecognizerDesc;
  MotionRecognizerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MotionRecognizer__sinit: BOOLEAN;
PROCEDURE MotionRecognizer__clinit*();
BEGIN
    IF MotionRecognizer__sinit THEN RETURN END;
    MotionRecognizer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionRecognizer__clinit;
PROCEDURE MotionRecognizer__initFields*(this: MotionRecognizer);
BEGIN
END MotionRecognizer__initFields;
PROCEDURE MotionRecognizer__init_0__p*(this: MotionRecognizer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionRecognizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionRecognizer__init_0__p;
PROCEDURE MotionRecognizer__new_0__p*(): Object;
  VAR this: MotionRecognizer;
BEGIN
    MotionRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionRecognizer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionRecognizer__new_0__p;
PROCEDURE (VAR this: MotionRecognizerDesc) m_processStartMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
END m_processStartMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: MotionRecognizerDesc) m_processEndMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
END m_processEndMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: MotionRecognizerDesc) m_processDraggedMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
END m_processDraggedMotionEvent_4__pIIII_rV;

