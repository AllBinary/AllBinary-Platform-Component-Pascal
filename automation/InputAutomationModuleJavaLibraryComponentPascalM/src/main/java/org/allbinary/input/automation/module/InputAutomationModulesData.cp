(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass InputAutomationModulesData extends Object*)
TYPE
  InputAutomationModulesData* = POINTER TO InputAutomationModulesDataDesc;
  InputAutomationModulesDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputAutomationModulesData__sinit: BOOLEAN;
  InputAutomationModulesData__sv_NAME*: Object;
PROCEDURE InputAutomationModulesData__sget_NAME*(): Object; BEGIN InputAutomationModulesData__clinit(); RETURN InputAutomationModulesData__sv_NAME END InputAutomationModulesData__sget_NAME;
PROCEDURE InputAutomationModulesData__sset_NAME*(v: Object): Object; BEGIN InputAutomationModulesData__clinit(); InputAutomationModulesData__sv_NAME := v; RETURN v END InputAutomationModulesData__sset_NAME;
PROCEDURE InputAutomationModulesData__clinit*();
BEGIN
    IF InputAutomationModulesData__sinit THEN RETURN END;
    InputAutomationModulesData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModulesData__sv_NAME := jr_str("INPUT_AUTOMATION_MODULES");
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModulesData__clinit;
PROCEDURE InputAutomationModulesData__initFields*(this: InputAutomationModulesData);
BEGIN
END InputAutomationModulesData__initFields;
PROCEDURE InputAutomationModulesData__init_0__p*(this: InputAutomationModulesData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModulesData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModulesData__init_0__p;
PROCEDURE InputAutomationModulesData__new_0__p*(): Object;
  VAR this: InputAutomationModulesData;
BEGIN
    InputAutomationModulesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModulesData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModulesData__new_0__p;

