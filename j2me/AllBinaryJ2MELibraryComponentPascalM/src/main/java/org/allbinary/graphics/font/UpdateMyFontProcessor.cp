(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.font*)

(*jclass UpdateMyFontProcessor extends MyFontProcessor*)
TYPE
  UpdateMyFontProcessor* = POINTER TO UpdateMyFontProcessorDesc;
  UpdateMyFontProcessorDesc* = EXTENSIBLE RECORD (MyFontProcessorDesc)
    f_updateMeasurementProcessor*: Object;
  END;
VAR
  UpdateMyFontProcessor__sinit: BOOLEAN;
PROCEDURE UpdateMyFontProcessor__clinit*();
BEGIN
    IF UpdateMyFontProcessor__sinit THEN RETURN END;
    UpdateMyFontProcessor__sinit := TRUE;
    MyFontProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpdateMyFontProcessor__clinit;
PROCEDURE UpdateMyFontProcessor__initFields*(this: UpdateMyFontProcessor);
BEGIN
END UpdateMyFontProcessor__initFields;
PROCEDURE UpdateMyFontProcessor__init_1__pO*(this: UpdateMyFontProcessor; l_keyValueDrawCharArray: Object);
BEGIN
    MyFontProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpdateMyFontProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_updateMeasurementProcessor := l_keyValueDrawCharArray;
END UpdateMyFontProcessor__init_1__pO;
PROCEDURE UpdateMyFontProcessor__new_1__pO*(l_keyValueDrawCharArray: Object): Object;
  VAR this: UpdateMyFontProcessor;
BEGIN
    UpdateMyFontProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpdateMyFontProcessor__init_1__pO(this, l_keyValueDrawCharArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpdateMyFontProcessor__new_1__pO;
PROCEDURE (VAR this: UpdateMyFontProcessorDesc) m_process_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_updateMeasurement_1__hO__cUpdateMyFontInterface(this.f_updateMeasurementProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

