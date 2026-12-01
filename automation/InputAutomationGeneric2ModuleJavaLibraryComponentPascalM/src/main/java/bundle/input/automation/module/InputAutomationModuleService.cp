(* Generated Code Do Not Modify *)
(*jpackage bundle.input.automation.module*)

(*jclass InputAutomationModuleService extends Object implements InputAutomationModuleServiceInterface*)
TYPE
  InputAutomationModuleService* = POINTER TO InputAutomationModuleServiceDesc;
  InputAutomationModuleServiceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_inputAutomationModuleInterfaceArray*: JObjArray;
  END;
VAR
  InputAutomationModuleService__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleService__clinit*();
BEGIN
    IF InputAutomationModuleService__sinit THEN RETURN END;
    InputAutomationModuleService__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleService__clinit;
PROCEDURE InputAutomationModuleService__initFields*(this: InputAutomationModuleService);
BEGIN
END InputAutomationModuleService__initFields;
PROCEDURE InputAutomationModuleService__init_1__pAO*(this: InputAutomationModuleService; l_inputAutomationModuleInterfaceArray: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleService__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleService__u_setInputAutomationModuleInterfaceArray_1__hAO(this, l_inputAutomationModuleInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleService__init_1__pAO;
PROCEDURE InputAutomationModuleService__new_1__pAO*(l_inputAutomationModuleInterfaceArray: JObjArray): Object;
  VAR this: InputAutomationModuleService;
BEGIN
    InputAutomationModuleService__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleService__init_1__pAO(this, l_inputAutomationModuleInterfaceArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleService__new_1__pAO;
PROCEDURE (VAR this: InputAutomationModuleServiceDesc) m_getInputAutomationModuleInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationModuleInterfaceArray;
    RETURN NIL;
END m_getInputAutomationModuleInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: InputAutomationModuleServiceDesc) m_setInputAutomationModuleInterfaceArray_1__pAO_rV*(l_inputAutomationModuleInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_inputAutomationModuleInterfaceArray := l_inputAutomationModuleInterfaceArray;
END m_setInputAutomationModuleInterfaceArray_1__pAO_rV;

