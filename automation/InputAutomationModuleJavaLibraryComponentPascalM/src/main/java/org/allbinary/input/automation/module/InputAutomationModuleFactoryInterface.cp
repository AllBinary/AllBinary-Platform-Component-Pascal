(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass InputAutomationModuleFactoryInterface extends Object*)
TYPE
  InputAutomationModuleFactoryInterface* = POINTER TO InputAutomationModuleFactoryInterfaceDesc;
  InputAutomationModuleFactoryInterfaceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputAutomationModuleFactoryInterface__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleFactoryInterface__clinit*();
BEGIN
    IF InputAutomationModuleFactoryInterface__sinit THEN RETURN END;
    InputAutomationModuleFactoryInterface__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleFactoryInterface__clinit;
PROCEDURE InputAutomationModuleFactoryInterface__initFields*(this: InputAutomationModuleFactoryInterface);
BEGIN
END InputAutomationModuleFactoryInterface__initFields;
PROCEDURE InputAutomationModuleFactoryInterface__init_0__p*(this: InputAutomationModuleFactoryInterface);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleFactoryInterface__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleFactoryInterface__init_0__p;
PROCEDURE InputAutomationModuleFactoryInterface__new_0__p*(): Object;
  VAR this: InputAutomationModuleFactoryInterface;
BEGIN
    InputAutomationModuleFactoryInterface__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleFactoryInterface__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleFactoryInterface__new_0__p;
PROCEDURE (VAR this: InputAutomationModuleFactoryInterfaceDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: InputAutomationModuleFactoryInterfaceDesc) m_getConfigurationJPanel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getConfigurationJPanel_0__p_rO;
PROCEDURE (VAR this: InputAutomationModuleFactoryInterfaceDesc) m_getHelpSet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getHelpSet_0__p_rO;
PROCEDURE (VAR this: InputAutomationModuleFactoryInterfaceDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getInstance_0__p_rO;

