(* Generated Code Do Not Modify *)
(*jpackage bundle.input.automation.robot*)

(*jclass InputAutomationRobotService extends Object implements InputAutomationRobotServiceInterface*)
TYPE
  InputAutomationRobotService* = POINTER TO InputAutomationRobotServiceDesc;
  InputAutomationRobotServiceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_inputRobotInterfaceArray*: JObjArray;
  END;
VAR
  InputAutomationRobotService__sinit: BOOLEAN;
PROCEDURE InputAutomationRobotService__clinit*();
BEGIN
    IF InputAutomationRobotService__sinit THEN RETURN END;
    InputAutomationRobotService__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotService__clinit;
PROCEDURE InputAutomationRobotService__initFields*(this: InputAutomationRobotService);
BEGIN
END InputAutomationRobotService__initFields;
PROCEDURE InputAutomationRobotService__init_1__pAO*(this: InputAutomationRobotService; l_inputRobotInterfaceArray: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationRobotService__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationRobotService__u_setInputRobotInterfaceArray_1__hAO(this, l_inputRobotInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotService__init_1__pAO;
PROCEDURE InputAutomationRobotService__new_1__pAO*(l_inputRobotInterfaceArray: JObjArray): Object;
  VAR this: InputAutomationRobotService;
BEGIN
    InputAutomationRobotService__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationRobotService__init_1__pAO(this, l_inputRobotInterfaceArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationRobotService__new_1__pAO;
PROCEDURE (VAR this: InputAutomationRobotServiceDesc) m_getInputRobotInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_inputRobotInterfaceArray;
    RETURN NIL;
END m_getInputRobotInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: InputAutomationRobotServiceDesc) m_setInputRobotInterfaceArray_1__pAO_rV*(l_inputRobotInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_inputRobotInterfaceArray := l_inputRobotInterfaceArray;
END m_setInputRobotInterfaceArray_1__pAO_rV;

