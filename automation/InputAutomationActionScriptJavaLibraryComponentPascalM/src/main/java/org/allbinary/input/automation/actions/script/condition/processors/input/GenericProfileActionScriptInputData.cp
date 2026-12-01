(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass GenericProfileActionScriptInputData extends Object*)
TYPE
  GenericProfileActionScriptInputData* = POINTER TO GenericProfileActionScriptInputDataDesc;
  GenericProfileActionScriptInputDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericProfileActionScriptInputData__sinit: BOOLEAN;
  GenericProfileActionScriptInputData__sv_NAME*: Object;
  GenericProfileActionScriptInputData__sv_TYPE*: Object;
  GenericProfileActionScriptInputData__sv_DELAY*: Object;
PROCEDURE GenericProfileActionScriptInputData__sget_NAME*(): Object; BEGIN GenericProfileActionScriptInputData__clinit(); RETURN GenericProfileActionScriptInputData__sv_NAME END GenericProfileActionScriptInputData__sget_NAME;
PROCEDURE GenericProfileActionScriptInputData__sset_NAME*(v: Object): Object; BEGIN GenericProfileActionScriptInputData__clinit(); GenericProfileActionScriptInputData__sv_NAME := v; RETURN v END GenericProfileActionScriptInputData__sset_NAME;
PROCEDURE GenericProfileActionScriptInputData__sget_TYPE*(): Object; BEGIN GenericProfileActionScriptInputData__clinit(); RETURN GenericProfileActionScriptInputData__sv_TYPE END GenericProfileActionScriptInputData__sget_TYPE;
PROCEDURE GenericProfileActionScriptInputData__sset_TYPE*(v: Object): Object; BEGIN GenericProfileActionScriptInputData__clinit(); GenericProfileActionScriptInputData__sv_TYPE := v; RETURN v END GenericProfileActionScriptInputData__sset_TYPE;
PROCEDURE GenericProfileActionScriptInputData__sget_DELAY*(): Object; BEGIN GenericProfileActionScriptInputData__clinit(); RETURN GenericProfileActionScriptInputData__sv_DELAY END GenericProfileActionScriptInputData__sget_DELAY;
PROCEDURE GenericProfileActionScriptInputData__sset_DELAY*(v: Object): Object; BEGIN GenericProfileActionScriptInputData__clinit(); GenericProfileActionScriptInputData__sv_DELAY := v; RETURN v END GenericProfileActionScriptInputData__sset_DELAY;
PROCEDURE GenericProfileActionScriptInputData__clinit*();
BEGIN
    IF GenericProfileActionScriptInputData__sinit THEN RETURN END;
    GenericProfileActionScriptInputData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptInputData__sv_NAME := jr_str("GENERIC_CONFIGURATION_PROFILE_ACTION_INPUT_NAME");
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptInputData__sv_TYPE := jr_str("GENERIC_CONFIGURATION_PROFILE_ACTION_INPUT_TYPE");
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptInputData__sv_DELAY := jr_str("GENERIC_CONFIGURATION_PROFILE_ACTION_INPUT_DELAY");
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptInputData__clinit;
PROCEDURE GenericProfileActionScriptInputData__initFields*(this: GenericProfileActionScriptInputData);
BEGIN
END GenericProfileActionScriptInputData__initFields;
PROCEDURE GenericProfileActionScriptInputData__init_0__p*(this: GenericProfileActionScriptInputData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptInputData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptInputData__init_0__p;
PROCEDURE GenericProfileActionScriptInputData__new_0__p*(): Object;
  VAR this: GenericProfileActionScriptInputData;
BEGIN
    GenericProfileActionScriptInputData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionScriptInputData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionScriptInputData__new_0__p;

