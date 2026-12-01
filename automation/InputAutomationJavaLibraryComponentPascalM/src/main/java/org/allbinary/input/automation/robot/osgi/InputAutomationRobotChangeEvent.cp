(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot.osgi*)

(*jclass InputAutomationRobotChangeEvent extends Object*)
TYPE
  InputAutomationRobotChangeEvent* = POINTER TO InputAutomationRobotChangeEventDesc;
  InputAutomationRobotChangeEventDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_inputAutomationRobotInterfaceWrapper*: Object;
  END;
VAR
  InputAutomationRobotChangeEvent__sinit: BOOLEAN;
PROCEDURE InputAutomationRobotChangeEvent__clinit*();
BEGIN
    IF InputAutomationRobotChangeEvent__sinit THEN RETURN END;
    InputAutomationRobotChangeEvent__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotChangeEvent__clinit;
PROCEDURE InputAutomationRobotChangeEvent__initFields*(this: InputAutomationRobotChangeEvent);
BEGIN
END InputAutomationRobotChangeEvent__initFields;
PROCEDURE InputAutomationRobotChangeEvent__init_1__pO*(this: InputAutomationRobotChangeEvent; l_inputAutomationRobotInterfaceWrapper: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationRobotChangeEvent__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationRobotChangeEvent__u_setInputAutomationRobotInterfaceWrapper_1__hO(this, l_inputAutomationRobotInterfaceWrapper);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotChangeEvent__init_1__pO;
PROCEDURE InputAutomationRobotChangeEvent__new_1__pO*(l_inputAutomationRobotInterfaceWrapper: Object): Object;
  VAR this: InputAutomationRobotChangeEvent;
BEGIN
    InputAutomationRobotChangeEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationRobotChangeEvent__init_1__pO(this, l_inputAutomationRobotInterfaceWrapper);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationRobotChangeEvent__new_1__pO;
PROCEDURE (VAR this: InputAutomationRobotChangeEventDesc) m_getInputAutomationRobotInterfaceWrapper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationRobotInterfaceWrapper;
    RETURN NIL;
END m_getInputAutomationRobotInterfaceWrapper_0__p_rO;
PROCEDURE (VAR this: InputAutomationRobotChangeEventDesc) m_setInputAutomationRobotInterfaceWrapper_1__pO_rV*(l_inputAutomationRobotInterfaceWrapper: Object), EXTENSIBLE;
BEGIN
        this.f_inputAutomationRobotInterfaceWrapper := l_inputAutomationRobotInterfaceWrapper;
END m_setInputAutomationRobotInterfaceWrapper_1__pO_rV;

