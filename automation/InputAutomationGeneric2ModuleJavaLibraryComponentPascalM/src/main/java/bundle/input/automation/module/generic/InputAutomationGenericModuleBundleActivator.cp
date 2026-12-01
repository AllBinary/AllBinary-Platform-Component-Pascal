(* Generated Code Do Not Modify *)
(*jpackage bundle.input.automation.module.generic*)

(*jclass InputAutomationGenericModuleBundleActivator extends InputAutomationModuleBundleActivator*)
TYPE
  InputAutomationGenericModuleBundleActivator* = POINTER TO InputAutomationGenericModuleBundleActivatorDesc;
  InputAutomationGenericModuleBundleActivatorDesc* = EXTENSIBLE RECORD (InputAutomationModuleBundleActivatorDesc)
  END;
VAR
  InputAutomationGenericModuleBundleActivator__sinit: BOOLEAN;
PROCEDURE InputAutomationGenericModuleBundleActivator__clinit*();
BEGIN
    IF InputAutomationGenericModuleBundleActivator__sinit THEN RETURN END;
    InputAutomationGenericModuleBundleActivator__sinit := TRUE;
    InputAutomationModuleBundleActivator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationGenericModuleBundleActivator__clinit;
PROCEDURE InputAutomationGenericModuleBundleActivator__initFields*(this: InputAutomationGenericModuleBundleActivator);
BEGIN
END InputAutomationGenericModuleBundleActivator__initFields;
PROCEDURE InputAutomationGenericModuleBundleActivator__init_0__p*(this: InputAutomationGenericModuleBundleActivator);
BEGIN
    InputAutomationModuleBundleActivator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationGenericModuleBundleActivator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationGenericModuleBundleActivator__init_0__p;
PROCEDURE InputAutomationGenericModuleBundleActivator__new_0__p*(): Object;
  VAR this: InputAutomationGenericModuleBundleActivator;
BEGIN
    InputAutomationGenericModuleBundleActivator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationGenericModuleBundleActivator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationGenericModuleBundleActivator__new_0__p;
PROCEDURE (VAR this: InputAutomationGenericModuleBundleActivatorDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_inputAutomationGenericModuleServiceFactory: Object;
BEGIN
        l_inputAutomationGenericModuleServiceFactory := InputAutomationGenericModuleServiceFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationGenericModuleBundleActivator__u_setInputAutomationModuleInterface_1__hAO(this.jself, jm_getInputAutomationModuleInterfaceArray_0__h__cInputAutomationGenericModuleServiceFactory(l_inputAutomationGenericModuleServiceFactory));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationGenericModuleBundleActivator__u_setServiceFactory_1__hO(this.jself, l_inputAutomationGenericModuleServiceFactory);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;

