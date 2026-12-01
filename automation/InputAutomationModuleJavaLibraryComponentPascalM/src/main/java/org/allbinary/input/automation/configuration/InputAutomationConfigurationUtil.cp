(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.configuration*)

(*jclass InputAutomationConfigurationUtil extends Object*)
TYPE
  InputAutomationConfigurationUtil* = POINTER TO InputAutomationConfigurationUtilDesc;
  InputAutomationConfigurationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputAutomationConfigurationUtil__sinit: BOOLEAN;
PROCEDURE InputAutomationConfigurationUtil__clinit*();
BEGIN
    IF InputAutomationConfigurationUtil__sinit THEN RETURN END;
    InputAutomationConfigurationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfigurationUtil__clinit;
PROCEDURE InputAutomationConfigurationUtil__initFields*(this: InputAutomationConfigurationUtil);
BEGIN
END InputAutomationConfigurationUtil__initFields;
PROCEDURE InputAutomationConfigurationUtil__init_0__p*(this: InputAutomationConfigurationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationConfigurationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfigurationUtil__init_0__p;
PROCEDURE InputAutomationConfigurationUtil__new_0__p*(): Object;
  VAR this: InputAutomationConfigurationUtil;
BEGIN
    InputAutomationConfigurationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationConfigurationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationConfigurationUtil__new_0__p;
PROCEDURE InputAutomationConfigurationUtil__s_getChangeEvent_1__pO*(l_inputAutomationModuleInterface: Object): Object;
  VAR
    l_inputAutomationModuleConfiguration: Object;
    l_inputAutomationConfigurationModuleChangeEvent: Object;
BEGIN
    InputAutomationConfigurationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_inputAutomationModuleConfiguration := InputAutomationModuleConfiguration__new_1__hO(l_inputAutomationModuleInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputAutomationConfigurationModuleChangeEvent := InputAutomationConfigurationModuleChangeEvent__new_1__hO(l_inputAutomationModuleConfiguration);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputAutomationConfigurationModuleChangeEvent;
    RETURN NIL;
END InputAutomationConfigurationUtil__s_getChangeEvent_1__pO;

