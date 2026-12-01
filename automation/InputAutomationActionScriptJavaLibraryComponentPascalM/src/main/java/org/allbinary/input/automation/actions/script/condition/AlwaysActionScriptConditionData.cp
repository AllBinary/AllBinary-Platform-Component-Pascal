(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass AlwaysActionScriptConditionData extends Object*)
TYPE
  AlwaysActionScriptConditionData* = POINTER TO AlwaysActionScriptConditionDataDesc;
  AlwaysActionScriptConditionDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AlwaysActionScriptConditionData__sinit: BOOLEAN;
  AlwaysActionScriptConditionData__sv_NAME*: Object;
  AlwaysActionScriptConditionData__sv_IS_ON*: Object;
PROCEDURE AlwaysActionScriptConditionData__sget_NAME*(): Object; BEGIN AlwaysActionScriptConditionData__clinit(); RETURN AlwaysActionScriptConditionData__sv_NAME END AlwaysActionScriptConditionData__sget_NAME;
PROCEDURE AlwaysActionScriptConditionData__sset_NAME*(v: Object): Object; BEGIN AlwaysActionScriptConditionData__clinit(); AlwaysActionScriptConditionData__sv_NAME := v; RETURN v END AlwaysActionScriptConditionData__sset_NAME;
PROCEDURE AlwaysActionScriptConditionData__sget_IS_ON*(): Object; BEGIN AlwaysActionScriptConditionData__clinit(); RETURN AlwaysActionScriptConditionData__sv_IS_ON END AlwaysActionScriptConditionData__sget_IS_ON;
PROCEDURE AlwaysActionScriptConditionData__sset_IS_ON*(v: Object): Object; BEGIN AlwaysActionScriptConditionData__clinit(); AlwaysActionScriptConditionData__sv_IS_ON := v; RETURN v END AlwaysActionScriptConditionData__sset_IS_ON;
PROCEDURE AlwaysActionScriptConditionData__clinit*();
BEGIN
    IF AlwaysActionScriptConditionData__sinit THEN RETURN END;
    AlwaysActionScriptConditionData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AlwaysActionScriptConditionData__sv_NAME := jr_str("ALWAYS_ACTION_CONDITION_NAME");
    IF jr_exc # NIL THEN RETURN END;
    AlwaysActionScriptConditionData__sv_IS_ON := jr_str("ALWAYS_ACTION_CONDITION_IS_ON");
    IF jr_exc # NIL THEN RETURN END;
END AlwaysActionScriptConditionData__clinit;
PROCEDURE AlwaysActionScriptConditionData__initFields*(this: AlwaysActionScriptConditionData);
BEGIN
END AlwaysActionScriptConditionData__initFields;
PROCEDURE AlwaysActionScriptConditionData__init_0__p*(this: AlwaysActionScriptConditionData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AlwaysActionScriptConditionData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AlwaysActionScriptConditionData__init_0__p;
PROCEDURE AlwaysActionScriptConditionData__new_0__p*(): Object;
  VAR this: AlwaysActionScriptConditionData;
BEGIN
    AlwaysActionScriptConditionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AlwaysActionScriptConditionData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AlwaysActionScriptConditionData__new_0__p;

