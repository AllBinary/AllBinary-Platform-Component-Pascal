(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot.osgi*)

(*jclass InputAutomationRobotUtil extends Object*)
TYPE
  InputAutomationRobotUtil* = POINTER TO InputAutomationRobotUtilDesc;
  InputAutomationRobotUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputAutomationRobotUtil__sinit: BOOLEAN;
PROCEDURE InputAutomationRobotUtil__clinit*();
BEGIN
    IF InputAutomationRobotUtil__sinit THEN RETURN END;
    InputAutomationRobotUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotUtil__clinit;
PROCEDURE InputAutomationRobotUtil__initFields*(this: InputAutomationRobotUtil);
BEGIN
END InputAutomationRobotUtil__initFields;
PROCEDURE InputAutomationRobotUtil__init_0__p*(this: InputAutomationRobotUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationRobotUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotUtil__init_0__p;
PROCEDURE InputAutomationRobotUtil__new_0__p*(): Object;
  VAR this: InputAutomationRobotUtil;
BEGIN
    InputAutomationRobotUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationRobotUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationRobotUtil__new_0__p;
PROCEDURE InputAutomationRobotUtil__s_getChangeEvent_1__pO*(l_inputRobotInterface: Object): Object;
  VAR
    l_inputAutomationRobotInterfaceWrapper: Object;
    l_inputAutomationRobotChangeEvent: Object;
BEGIN
    InputAutomationRobotUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_inputAutomationRobotInterfaceWrapper := InputAutomationRobotInterfaceWrapper__new_1__hO(l_inputRobotInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputAutomationRobotChangeEvent := InputAutomationRobotChangeEvent__new_1__hO(l_inputAutomationRobotInterfaceWrapper);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputAutomationRobotChangeEvent;
    RETURN NIL;
END InputAutomationRobotUtil__s_getChangeEvent_1__pO;

