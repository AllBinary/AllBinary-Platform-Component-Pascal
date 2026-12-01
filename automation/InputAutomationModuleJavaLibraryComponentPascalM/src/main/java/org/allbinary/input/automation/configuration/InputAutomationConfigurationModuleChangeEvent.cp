(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.configuration*)

(*jclass InputAutomationConfigurationModuleChangeEvent extends Object*)
TYPE
  InputAutomationConfigurationModuleChangeEvent* = POINTER TO InputAutomationConfigurationModuleChangeEventDesc;
  InputAutomationConfigurationModuleChangeEventDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_inputAutomationModuleConfiguration*: Object;
  END;
VAR
  InputAutomationConfigurationModuleChangeEvent__sinit: BOOLEAN;
PROCEDURE InputAutomationConfigurationModuleChangeEvent__clinit*();
BEGIN
    IF InputAutomationConfigurationModuleChangeEvent__sinit THEN RETURN END;
    InputAutomationConfigurationModuleChangeEvent__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfigurationModuleChangeEvent__clinit;
PROCEDURE InputAutomationConfigurationModuleChangeEvent__initFields*(this: InputAutomationConfigurationModuleChangeEvent);
BEGIN
END InputAutomationConfigurationModuleChangeEvent__initFields;
PROCEDURE InputAutomationConfigurationModuleChangeEvent__init_1__pO*(this: InputAutomationConfigurationModuleChangeEvent; l_inputAutomationModuleConfiguration: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationConfigurationModuleChangeEvent__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationConfigurationModuleChangeEvent__u_setInputAutomationModuleConfiguration_1__hO(this, l_inputAutomationModuleConfiguration);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfigurationModuleChangeEvent__init_1__pO;
PROCEDURE InputAutomationConfigurationModuleChangeEvent__new_1__pO*(l_inputAutomationModuleConfiguration: Object): Object;
  VAR this: InputAutomationConfigurationModuleChangeEvent;
BEGIN
    InputAutomationConfigurationModuleChangeEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationConfigurationModuleChangeEvent__init_1__pO(this, l_inputAutomationModuleConfiguration);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationConfigurationModuleChangeEvent__new_1__pO;
PROCEDURE (VAR this: InputAutomationConfigurationModuleChangeEventDesc) m_getInputAutomationModuleConfiguration_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationModuleConfiguration;
    RETURN NIL;
END m_getInputAutomationModuleConfiguration_0__p_rO;
PROCEDURE (VAR this: InputAutomationConfigurationModuleChangeEventDesc) m_setInputAutomationModuleConfiguration_1__pO_rV*(l_inputAutomationModuleConfiguration: Object), EXTENSIBLE;
BEGIN
        this.f_inputAutomationModuleConfiguration := l_inputAutomationModuleConfiguration;
END m_setInputAutomationModuleConfiguration_1__pO_rV;

