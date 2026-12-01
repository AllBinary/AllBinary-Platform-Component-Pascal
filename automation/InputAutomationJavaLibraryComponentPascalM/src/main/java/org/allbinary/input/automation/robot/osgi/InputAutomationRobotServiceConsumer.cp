(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot.osgi*)

(*jclass InputAutomationRobotServiceConsumer extends InputAutomationServiceConsumer*)
TYPE
  InputAutomationRobotServiceConsumer* = POINTER TO InputAutomationRobotServiceConsumerDesc;
  InputAutomationRobotServiceConsumerDesc* = EXTENSIBLE RECORD (InputAutomationServiceConsumerDesc)
  END;
VAR
  InputAutomationRobotServiceConsumer__sinit: BOOLEAN;
PROCEDURE InputAutomationRobotServiceConsumer__clinit*();
BEGIN
    IF InputAutomationRobotServiceConsumer__sinit THEN RETURN END;
    InputAutomationRobotServiceConsumer__sinit := TRUE;
    InputAutomationServiceConsumer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotServiceConsumer__clinit;
PROCEDURE InputAutomationRobotServiceConsumer__initFields*(this: InputAutomationRobotServiceConsumer);
BEGIN
END InputAutomationRobotServiceConsumer__initFields;
PROCEDURE InputAutomationRobotServiceConsumer__init_1__pO*(this: InputAutomationRobotServiceConsumer; l_bundleContext: Object);
BEGIN
        InputAutomationServiceConsumer__init_3__hTOO(this, jm_getName_0__h(jr_classNamed(jr_str("InputAutomationRobotServiceInterface"))), l_bundleContext, InputAutomationRobotOSGIServiceVisitor__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationRobotServiceConsumer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotServiceConsumer__init_1__pO;
PROCEDURE InputAutomationRobotServiceConsumer__new_1__pO*(l_bundleContext: Object): Object;
  VAR this: InputAutomationRobotServiceConsumer;
BEGIN
    InputAutomationRobotServiceConsumer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationRobotServiceConsumer__init_1__pO(this, l_bundleContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationRobotServiceConsumer__new_1__pO;

