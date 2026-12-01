(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation*)

(*jclass InputAutomationData extends Object*)
TYPE
  InputAutomationData* = POINTER TO InputAutomationDataDesc;
  InputAutomationDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputAutomationData__sinit: BOOLEAN;
  InputAutomationData__sv_NAME*: Object;
  InputAutomationData__sv_INSTALLATION*: Object;
PROCEDURE InputAutomationData__sget_NAME*(): Object; BEGIN InputAutomationData__clinit(); RETURN InputAutomationData__sv_NAME END InputAutomationData__sget_NAME;
PROCEDURE InputAutomationData__sset_NAME*(v: Object): Object; BEGIN InputAutomationData__clinit(); InputAutomationData__sv_NAME := v; RETURN v END InputAutomationData__sset_NAME;
PROCEDURE InputAutomationData__sget_INSTALLATION*(): Object; BEGIN InputAutomationData__clinit(); RETURN InputAutomationData__sv_INSTALLATION END InputAutomationData__sget_INSTALLATION;
PROCEDURE InputAutomationData__sset_INSTALLATION*(v: Object): Object; BEGIN InputAutomationData__clinit(); InputAutomationData__sv_INSTALLATION := v; RETURN v END InputAutomationData__sset_INSTALLATION;
PROCEDURE InputAutomationData__clinit*();
BEGIN
    IF InputAutomationData__sinit THEN RETURN END;
    InputAutomationData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationData__sv_NAME := jr_str("INPUT_AUTOMATION");
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationData__sv_INSTALLATION := jr_str("INPUT_AUTOMATION_INSTALLATION");
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationData__clinit;
PROCEDURE InputAutomationData__initFields*(this: InputAutomationData);
BEGIN
END InputAutomationData__initFields;
PROCEDURE InputAutomationData__init_0__p*(this: InputAutomationData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationData__init_0__p;
PROCEDURE InputAutomationData__new_0__p*(): Object;
  VAR this: InputAutomationData;
BEGIN
    InputAutomationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationData__new_0__p;

