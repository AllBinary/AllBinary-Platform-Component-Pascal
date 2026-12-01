(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.osgi*)

(*jclass InputAutomationModuleServiceConsumer extends InputAutomationServiceConsumer*)
TYPE
  InputAutomationModuleServiceConsumer* = POINTER TO InputAutomationModuleServiceConsumerDesc;
  InputAutomationModuleServiceConsumerDesc* = EXTENSIBLE RECORD (InputAutomationServiceConsumerDesc)
  END;
VAR
  InputAutomationModuleServiceConsumer__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleServiceConsumer__clinit*();
BEGIN
    IF InputAutomationModuleServiceConsumer__sinit THEN RETURN END;
    InputAutomationModuleServiceConsumer__sinit := TRUE;
    InputAutomationServiceConsumer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleServiceConsumer__clinit;
PROCEDURE InputAutomationModuleServiceConsumer__initFields*(this: InputAutomationModuleServiceConsumer);
BEGIN
END InputAutomationModuleServiceConsumer__initFields;
PROCEDURE InputAutomationModuleServiceConsumer__init_1__pO*(this: InputAutomationModuleServiceConsumer; l_bundleContext: Object);
BEGIN
        InputAutomationServiceConsumer__init_3__hTOO(this, jm_getName_0__h(jr_classNamed(jr_str("InputAutomationModuleServiceInterface"))), l_bundleContext, InputAutomationModuleOSGIServiceVisitor__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleServiceConsumer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleServiceConsumer__init_1__pO;
PROCEDURE InputAutomationModuleServiceConsumer__new_1__pO*(l_bundleContext: Object): Object;
  VAR this: InputAutomationModuleServiceConsumer;
BEGIN
    InputAutomationModuleServiceConsumer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleServiceConsumer__init_1__pO(this, l_bundleContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleServiceConsumer__new_1__pO;

