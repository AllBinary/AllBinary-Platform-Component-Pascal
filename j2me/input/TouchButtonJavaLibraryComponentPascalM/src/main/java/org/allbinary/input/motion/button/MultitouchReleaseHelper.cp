(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass MultitouchReleaseHelper extends ReleaseHelper*)
TYPE
  MultitouchReleaseHelper* = POINTER TO MultitouchReleaseHelperDesc;
  MultitouchReleaseHelperDesc* = EXTENSIBLE RECORD (ReleaseHelperDesc)
  END;
VAR
  MultitouchReleaseHelper__sinit: BOOLEAN;
PROCEDURE MultitouchReleaseHelper__clinit*();
BEGIN
    IF MultitouchReleaseHelper__sinit THEN RETURN END;
    MultitouchReleaseHelper__sinit := TRUE;
    ReleaseHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultitouchReleaseHelper__clinit;
PROCEDURE MultitouchReleaseHelper__initFields*(this: MultitouchReleaseHelper);
BEGIN
END MultitouchReleaseHelper__initFields;
PROCEDURE MultitouchReleaseHelper__init_1__pO*(this: MultitouchReleaseHelper; l_touchButtonRecognizer: Object);
BEGIN
        ReleaseHelper__init_1__hO(this, l_touchButtonRecognizer);
        IF jr_exc # NIL THEN RETURN END;
        MultitouchReleaseHelper__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END MultitouchReleaseHelper__init_1__pO;
PROCEDURE MultitouchReleaseHelper__new_1__pO*(l_touchButtonRecognizer: Object): Object;
  VAR this: MultitouchReleaseHelper;
BEGIN
    MultitouchReleaseHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultitouchReleaseHelper__init_1__pO(this, l_touchButtonRecognizer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultitouchReleaseHelper__new_1__pO;
PROCEDURE (VAR this: MultitouchReleaseHelperDesc) m_release_2__pOI_rV*(l_touchButtonInput: Object; l_deviceId: INTEGER), EXTENSIBLE;
  VAR
    l_cancelTouchButtonInput: Object;
    l_nextTouchButtonInput: Object;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
BEGIN
        l_cancelTouchButtonInput := jm_getCancel_1__hO__cCancelTouchButtonInputFactory(CancelTouchButtonInputFactory__s_getInstance_0__h(), l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := (jm_size_0__h__cCurrentlyPressedTouchButtonSingleton(jgetf_currentlyPressedTouchButtonSingleton__cTouchButtonRecognizer(this.f_touchButtonRecognizer)) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_nextTouchButtonInput := jm_get_1__hI__cCurrentlyPressedTouchButtonSingleton(jgetf_currentlyPressedTouchButtonSingleton__cTouchButtonRecognizer(this.f_touchButtonRecognizer), l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_cancelTouchButtonInput = l_nextTouchButtonInput) THEN
                l_gameKeyEvent := jm_getGameKeyEvent_0__h__cTouchButtonInput(l_nextTouchButtonInput);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cUpGameKeyEventHandler(jgetf_upGameKeyEventHandler__cTouchButtonRecognizer(this.f_touchButtonRecognizer), l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cUpGameKeyEventHandlerBase(jm_getInstanceForDevice_1__hI__cUpGameKeyEventHandler(jgetf_upGameKeyEventHandler__cTouchButtonRecognizer(this.f_touchButtonRecognizer), l_deviceId), l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                jm_removeAt_1__hI__cCurrentlyPressedTouchButtonSingleton(jgetf_currentlyPressedTouchButtonSingleton__cTouchButtonRecognizer(this.f_touchButtonRecognizer), l_index);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_release_2__pOI_rV;

