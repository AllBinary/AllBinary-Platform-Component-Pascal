(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass ScreenCapture extends Object*)
TYPE
  ScreenCapture* = POINTER TO ScreenCaptureDesc;
  ScreenCaptureDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScreenCapture__sinit: BOOLEAN;
PROCEDURE ScreenCapture__clinit*();
BEGIN
    IF ScreenCapture__sinit THEN RETURN END;
    ScreenCapture__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScreenCapture__clinit;
PROCEDURE ScreenCapture__initFields*(this: ScreenCapture);
BEGIN
END ScreenCapture__initFields;
PROCEDURE ScreenCapture__init_0__p*(this: ScreenCapture);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenCapture__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenCapture__init_0__p;
PROCEDURE ScreenCapture__new_0__p*(): Object;
  VAR this: ScreenCapture;
BEGIN
    ScreenCapture__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenCapture__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenCapture__new_0__p;
PROCEDURE (VAR this: ScreenCaptureDesc) m_saveFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_saveFrame_0__p_rV;
PROCEDURE (VAR this: ScreenCaptureDesc) m_startRecording_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_startRecording_0__p_rV;
PROCEDURE (VAR this: ScreenCaptureDesc) m_endRecording_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_endRecording_0__p_rV;

