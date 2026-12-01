(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass KeyboardInputAutomationProcessor extends Object*)
TYPE
  KeyboardInputAutomationProcessor* = POINTER TO KeyboardInputAutomationProcessorDesc;
  KeyboardInputAutomationProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  KeyboardInputAutomationProcessor__sinit: BOOLEAN;
PROCEDURE KeyboardInputAutomationProcessor__clinit*();
BEGIN
    IF KeyboardInputAutomationProcessor__sinit THEN RETURN END;
    KeyboardInputAutomationProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyboardInputAutomationProcessor__clinit;
PROCEDURE KeyboardInputAutomationProcessor__initFields*(this: KeyboardInputAutomationProcessor);
BEGIN
END KeyboardInputAutomationProcessor__initFields;
PROCEDURE KeyboardInputAutomationProcessor__init_0__p*(this: KeyboardInputAutomationProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyboardInputAutomationProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeyboardInputAutomationProcessor__init_0__p;
PROCEDURE KeyboardInputAutomationProcessor__new_0__p*(): Object;
  VAR this: KeyboardInputAutomationProcessor;
BEGIN
    KeyboardInputAutomationProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyboardInputAutomationProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardInputAutomationProcessor__new_0__p;
PROCEDURE KeyboardInputAutomationProcessor__s_process_1__pO*(l_keyActionScriptInputInterface: Object);
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_inputRobotInterface: Object;
    l_integer: JObjArray;
    l_timeHelper: Object;
    l_toLong: INTEGER;
    l_index: INTEGER;
BEGIN
    KeyboardInputAutomationProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTTT__cLogUtil(l_logUtil, jr_concat(jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()), jm_toString_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface)), jr_str("KeyInputAutomationProcessor"), jgetf_PROCESS__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_inputRobotInterface := jm_getInputRobotInterface_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_integer := jm_getKeyArray_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getDelayBetweenKeys_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface) = 0) THEN
            l_index := 0;
            WHILE (l_index < jr_alen(jm_getKeyArray_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface))) DO
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isPress_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface) THEN
                    jm_keyPress_1__hO__cInputRobotInterface(l_inputRobotInterface, l_integer.a[l_index]);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            Thread__s_sleep_1__hU(jm_getTime_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_index := (jr_alen(jm_getKeyArray_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface)) - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isRelease_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface) THEN
                    jm_keyRelease_1__hO__cInputRobotInterface(l_inputRobotInterface, l_integer.a[l_index]);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_index := 0;
            WHILE (l_index < jr_alen(jm_getKeyArray_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface))) DO
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isPress_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface) THEN
                    jm_keyPress_1__hO__cInputRobotInterface(l_inputRobotInterface, l_integer.a[l_index]);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                Thread__s_sleep_1__hU(jm_getTime_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isRelease_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface) THEN
                    jm_keyRelease_1__hO__cInputRobotInterface(l_inputRobotInterface, l_integer.a[l_index]);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_timeHelper := TimeDelayHelper__new_1__hI(jm_getDelayBetweenKeys_0__h__cKeyboardActionScriptInputInterface(l_keyActionScriptInputInterface));
                IF jr_exc # NIL THEN RETURN END;
                l_toLong := 0;
                WHILE ((~jm_isTimeTNT_0__h__cTimeDelayHelper(l_timeHelper)) OR (l_toLong > 6000)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_toLong := l_toLong + 1;
                    Thread__s_sleep_1__hI(50);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END KeyboardInputAutomationProcessor__s_process_1__pO;

