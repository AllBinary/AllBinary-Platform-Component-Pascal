(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot.osgi*)

(*jclass InputAutomationRobotInterfaceWrapper extends Object*)
TYPE
  InputAutomationRobotInterfaceWrapper* = POINTER TO InputAutomationRobotInterfaceWrapperDesc;
  InputAutomationRobotInterfaceWrapperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_inputRobotInterface*: Object;
  END;
VAR
  InputAutomationRobotInterfaceWrapper__sinit: BOOLEAN;
PROCEDURE InputAutomationRobotInterfaceWrapper__clinit*();
BEGIN
    IF InputAutomationRobotInterfaceWrapper__sinit THEN RETURN END;
    InputAutomationRobotInterfaceWrapper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotInterfaceWrapper__clinit;
PROCEDURE InputAutomationRobotInterfaceWrapper__initFields*(this: InputAutomationRobotInterfaceWrapper);
BEGIN
END InputAutomationRobotInterfaceWrapper__initFields;
PROCEDURE InputAutomationRobotInterfaceWrapper__init_1__pO*(this: InputAutomationRobotInterfaceWrapper; l_inputRobotInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationRobotInterfaceWrapper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationRobotInterfaceWrapper__u_setInputRobotInterface_1__hO(this, l_inputRobotInterface);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotInterfaceWrapper__init_1__pO;
PROCEDURE InputAutomationRobotInterfaceWrapper__new_1__pO*(l_inputRobotInterface: Object): Object;
  VAR this: InputAutomationRobotInterfaceWrapper;
BEGIN
    InputAutomationRobotInterfaceWrapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationRobotInterfaceWrapper__init_1__pO(this, l_inputRobotInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationRobotInterfaceWrapper__new_1__pO;
PROCEDURE (VAR this: InputAutomationRobotInterfaceWrapperDesc) m_getInputRobotInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputRobotInterface;
    RETURN NIL;
END m_getInputRobotInterface_0__p_rO;
PROCEDURE (VAR this: InputAutomationRobotInterfaceWrapperDesc) m_setInputRobotInterface_1__pO_rV*(l_inputRobotInterface: Object), EXTENSIBLE;
BEGIN
        this.f_inputRobotInterface := l_inputRobotInterface;
END m_setInputRobotInterface_1__pO_rV;

