(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic*)

(*jclass GenericInputAutomationAction extends Object implements InputAutomationActionInterface*)
TYPE
  GenericInputAutomationAction* = POINTER TO GenericInputAutomationActionDesc;
  GenericInputAutomationActionDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericInputAutomationAction__sinit: BOOLEAN;
PROCEDURE GenericInputAutomationAction__clinit*();
BEGIN
    IF GenericInputAutomationAction__sinit THEN RETURN END;
    GenericInputAutomationAction__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericInputAutomationAction__clinit;
PROCEDURE GenericInputAutomationAction__initFields*(this: GenericInputAutomationAction);
BEGIN
END GenericInputAutomationAction__initFields;
PROCEDURE GenericInputAutomationAction__init_0__p*(this: GenericInputAutomationAction);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericInputAutomationAction__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericInputAutomationAction__init_0__p;
PROCEDURE GenericInputAutomationAction__new_0__p*(): Object;
  VAR this: GenericInputAutomationAction;
BEGIN
    GenericInputAutomationAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericInputAutomationAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericInputAutomationAction__new_0__p;
PROCEDURE (VAR this: GenericInputAutomationActionDesc) m_test_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_test_0__p_rV;
PROCEDURE (VAR this: GenericInputAutomationActionDesc) m_getInputRobotInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getInputRobotInterfaceArray_0__p_rAO;

