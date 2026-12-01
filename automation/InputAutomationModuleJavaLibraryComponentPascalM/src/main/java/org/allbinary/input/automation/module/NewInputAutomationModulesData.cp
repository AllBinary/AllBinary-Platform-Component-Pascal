(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass NewInputAutomationModulesData extends Object*)
TYPE
  NewInputAutomationModulesData* = POINTER TO NewInputAutomationModulesDataDesc;
  NewInputAutomationModulesDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NewInputAutomationModulesData__sinit: BOOLEAN;
  NewInputAutomationModulesData__sv_NAME*: Object;
PROCEDURE NewInputAutomationModulesData__sget_NAME*(): Object; BEGIN NewInputAutomationModulesData__clinit(); RETURN NewInputAutomationModulesData__sv_NAME END NewInputAutomationModulesData__sget_NAME;
PROCEDURE NewInputAutomationModulesData__sset_NAME*(v: Object): Object; BEGIN NewInputAutomationModulesData__clinit(); NewInputAutomationModulesData__sv_NAME := v; RETURN v END NewInputAutomationModulesData__sset_NAME;
PROCEDURE NewInputAutomationModulesData__clinit*();
BEGIN
    IF NewInputAutomationModulesData__sinit THEN RETURN END;
    NewInputAutomationModulesData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NewInputAutomationModulesData__sv_NAME := jr_str("NEW_INPUT_AUTOMATION_MODULES");
    IF jr_exc # NIL THEN RETURN END;
END NewInputAutomationModulesData__clinit;
PROCEDURE NewInputAutomationModulesData__initFields*(this: NewInputAutomationModulesData);
BEGIN
END NewInputAutomationModulesData__initFields;
PROCEDURE NewInputAutomationModulesData__init_0__p*(this: NewInputAutomationModulesData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NewInputAutomationModulesData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NewInputAutomationModulesData__init_0__p;
PROCEDURE NewInputAutomationModulesData__new_0__p*(): Object;
  VAR this: NewInputAutomationModulesData;
BEGIN
    NewInputAutomationModulesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewInputAutomationModulesData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewInputAutomationModulesData__new_0__p;

