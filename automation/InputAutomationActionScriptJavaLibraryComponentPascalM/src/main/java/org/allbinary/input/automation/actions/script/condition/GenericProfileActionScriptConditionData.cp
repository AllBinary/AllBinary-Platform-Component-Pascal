(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass GenericProfileActionScriptConditionData extends Object*)
TYPE
  GenericProfileActionScriptConditionData* = POINTER TO GenericProfileActionScriptConditionDataDesc;
  GenericProfileActionScriptConditionDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericProfileActionScriptConditionData__sinit: BOOLEAN;
  GenericProfileActionScriptConditionData__sv_NAME*: Object;
PROCEDURE GenericProfileActionScriptConditionData__sget_NAME*(): Object; BEGIN GenericProfileActionScriptConditionData__clinit(); RETURN GenericProfileActionScriptConditionData__sv_NAME END GenericProfileActionScriptConditionData__sget_NAME;
PROCEDURE GenericProfileActionScriptConditionData__sset_NAME*(v: Object): Object; BEGIN GenericProfileActionScriptConditionData__clinit(); GenericProfileActionScriptConditionData__sv_NAME := v; RETURN v END GenericProfileActionScriptConditionData__sset_NAME;
PROCEDURE GenericProfileActionScriptConditionData__clinit*();
BEGIN
    IF GenericProfileActionScriptConditionData__sinit THEN RETURN END;
    GenericProfileActionScriptConditionData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptConditionData__sv_NAME := jr_str("GENERIC_CONFIGURATION_PROFILE_ACTION_IF_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptConditionData__clinit;
PROCEDURE GenericProfileActionScriptConditionData__initFields*(this: GenericProfileActionScriptConditionData);
BEGIN
END GenericProfileActionScriptConditionData__initFields;
PROCEDURE GenericProfileActionScriptConditionData__init_0__p*(this: GenericProfileActionScriptConditionData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptConditionData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptConditionData__init_0__p;
PROCEDURE GenericProfileActionScriptConditionData__new_0__p*(): Object;
  VAR this: GenericProfileActionScriptConditionData;
BEGIN
    GenericProfileActionScriptConditionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionScriptConditionData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionScriptConditionData__new_0__p;

