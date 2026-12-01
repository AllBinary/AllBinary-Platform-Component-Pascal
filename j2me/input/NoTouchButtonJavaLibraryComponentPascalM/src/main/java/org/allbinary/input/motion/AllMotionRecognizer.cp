(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion*)

(*jclass AllMotionRecognizer extends Object*)
TYPE
  AllMotionRecognizer* = POINTER TO AllMotionRecognizerDesc;
  AllMotionRecognizerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_id*: INTEGER;
  END;
VAR
  AllMotionRecognizer__sinit: BOOLEAN;
  AllMotionRecognizer__sv_index*: INTEGER;
PROCEDURE AllMotionRecognizer__sget_index*(): INTEGER; BEGIN AllMotionRecognizer__clinit(); RETURN AllMotionRecognizer__sv_index END AllMotionRecognizer__sget_index;
PROCEDURE AllMotionRecognizer__sset_index*(v: INTEGER): INTEGER; BEGIN AllMotionRecognizer__clinit(); AllMotionRecognizer__sv_index := v; RETURN v END AllMotionRecognizer__sset_index;
PROCEDURE AllMotionRecognizer__clinit*();
BEGIN
    IF AllMotionRecognizer__sinit THEN RETURN END;
    AllMotionRecognizer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllMotionRecognizer__sv_index := 0;
END AllMotionRecognizer__clinit;
PROCEDURE AllMotionRecognizer__initFields*(this: AllMotionRecognizer);
BEGIN
END AllMotionRecognizer__initFields;
PROCEDURE AllMotionRecognizer__init_0__p*(this: AllMotionRecognizer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllMotionRecognizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := jr_postincI(AllMotionRecognizer__sget_index());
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
BEGIN
END m_processStartMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processEndMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
END m_processEndMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processDraggedMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
END m_processDraggedMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processMovedMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
END m_processMovedMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_processScrolledMotionEvent_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER; l_modifiers: INTEGER), EXTENSIBLE;
BEGIN
END m_processScrolledMotionEvent_4__pIIII_rV;
PROCEDURE (VAR this: AllMotionRecognizerDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN 0;
END m_getId_0__p_rI;

