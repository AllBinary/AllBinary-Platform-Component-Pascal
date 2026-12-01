(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass ReleaseHelper extends Object*)
TYPE
  ReleaseHelper* = POINTER TO ReleaseHelperDesc;
  ReleaseHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_touchButtonRecognizer*: Object;
  END;
VAR
  ReleaseHelper__sinit: BOOLEAN;
PROCEDURE ReleaseHelper__clinit*();
BEGIN
    IF ReleaseHelper__sinit THEN RETURN END;
    ReleaseHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ReleaseHelper__clinit;
PROCEDURE ReleaseHelper__initFields*(this: ReleaseHelper);
BEGIN
END ReleaseHelper__initFields;
PROCEDURE ReleaseHelper__init_1__pO*(this: ReleaseHelper; l_touchButtonRecognizer: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ReleaseHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_touchButtonRecognizer := l_touchButtonRecognizer;
END ReleaseHelper__init_1__pO;
PROCEDURE ReleaseHelper__new_1__pO*(l_touchButtonRecognizer: Object): Object;
  VAR this: ReleaseHelper;
BEGIN
    ReleaseHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ReleaseHelper__init_1__pO(this, l_touchButtonRecognizer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ReleaseHelper__new_1__pO;
PROCEDURE (VAR this: ReleaseHelperDesc) m_release_2__pOI_rV*(l_touchButtonInput: Object; l_deviceId: INTEGER), EXTENSIBLE;
  VAR
    l_nextTouchButtonInput: Object;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
BEGIN
        
        
        l_index := (jm_size_0__h__cCurrentlyPressedTouchButtonSingleton(jgetf_currentlyPressedTouchButtonSingleton__cTouchButtonRecognizer(this.f_touchButtonRecognizer)) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_nextTouchButtonInput := jm_get_1__hI__cCurrentlyPressedTouchButtonSingleton(jgetf_currentlyPressedTouchButtonSingleton__cTouchButtonRecognizer(this.f_touchButtonRecognizer), l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_gameKeyEvent := jm_getGameKeyEvent_0__h__cTouchButtonInput(l_nextTouchButtonInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cUpGameKeyEventHandler(jgetf_upGameKeyEventHandler__cTouchButtonRecognizer(this.f_touchButtonRecognizer), l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cUpGameKeyEventHandlerBase(jm_getInstanceForDevice_1__hI__cUpGameKeyEventHandler(jgetf_upGameKeyEventHandler__cTouchButtonRecognizer(this.f_touchButtonRecognizer), l_deviceId), l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAt_1__hI__cCurrentlyPressedTouchButtonSingleton(jgetf_currentlyPressedTouchButtonSingleton__cTouchButtonRecognizer(this.f_touchButtonRecognizer), l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_release_2__pOI_rV;

