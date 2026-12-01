(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass InputAutomationModuleData extends Object*)
TYPE
  InputAutomationModuleData* = POINTER TO InputAutomationModuleDataDesc;
  InputAutomationModuleDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputAutomationModuleData__sinit: BOOLEAN;
  InputAutomationModuleData__sv_NAME*: Object;
  InputAutomationModuleData__sv_MODULE_NAME_END*: Object;
PROCEDURE InputAutomationModuleData__sget_NAME*(): Object; BEGIN InputAutomationModuleData__clinit(); RETURN InputAutomationModuleData__sv_NAME END InputAutomationModuleData__sget_NAME;
PROCEDURE InputAutomationModuleData__sset_NAME*(v: Object): Object; BEGIN InputAutomationModuleData__clinit(); InputAutomationModuleData__sv_NAME := v; RETURN v END InputAutomationModuleData__sset_NAME;
PROCEDURE InputAutomationModuleData__sget_MODULE_NAME_END*(): Object; BEGIN InputAutomationModuleData__clinit(); RETURN InputAutomationModuleData__sv_MODULE_NAME_END END InputAutomationModuleData__sget_MODULE_NAME_END;
PROCEDURE InputAutomationModuleData__sset_MODULE_NAME_END*(v: Object): Object; BEGIN InputAutomationModuleData__clinit(); InputAutomationModuleData__sv_MODULE_NAME_END := v; RETURN v END InputAutomationModuleData__sset_MODULE_NAME_END;
PROCEDURE InputAutomationModuleData__clinit*();
BEGIN
    IF InputAutomationModuleData__sinit THEN RETURN END;
    InputAutomationModuleData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleData__sv_NAME := jr_str("INPUT_AUTOMATION_MODULE");
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleData__sv_MODULE_NAME_END := jr_str(" Module");
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleData__clinit;
PROCEDURE InputAutomationModuleData__initFields*(this: InputAutomationModuleData);
BEGIN
END InputAutomationModuleData__initFields;
PROCEDURE InputAutomationModuleData__init_0__p*(this: InputAutomationModuleData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleData__init_0__p;
PROCEDURE InputAutomationModuleData__new_0__p*(): Object;
  VAR this: InputAutomationModuleData;
BEGIN
    InputAutomationModuleData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleData__new_0__p;

