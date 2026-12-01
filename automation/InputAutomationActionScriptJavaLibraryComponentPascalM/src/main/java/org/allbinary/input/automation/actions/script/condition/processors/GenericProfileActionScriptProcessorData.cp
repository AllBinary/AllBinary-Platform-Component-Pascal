(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors*)

(*jclass GenericProfileActionScriptProcessorData extends Object*)
TYPE
  GenericProfileActionScriptProcessorData* = POINTER TO GenericProfileActionScriptProcessorDataDesc;
  GenericProfileActionScriptProcessorDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericProfileActionScriptProcessorData__sinit: BOOLEAN;
  GenericProfileActionScriptProcessorData__sv_NAME*: Object;
PROCEDURE GenericProfileActionScriptProcessorData__sget_NAME*(): Object; BEGIN GenericProfileActionScriptProcessorData__clinit(); RETURN GenericProfileActionScriptProcessorData__sv_NAME END GenericProfileActionScriptProcessorData__sget_NAME;
PROCEDURE GenericProfileActionScriptProcessorData__sset_NAME*(v: Object): Object; BEGIN GenericProfileActionScriptProcessorData__clinit(); GenericProfileActionScriptProcessorData__sv_NAME := v; RETURN v END GenericProfileActionScriptProcessorData__sset_NAME;
PROCEDURE GenericProfileActionScriptProcessorData__clinit*();
BEGIN
    IF GenericProfileActionScriptProcessorData__sinit THEN RETURN END;
    GenericProfileActionScriptProcessorData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptProcessorData__sv_NAME := jr_str("GENERIC_CONFIGURATION_PROFILE_ACTION_PROCESSOR_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptProcessorData__clinit;
PROCEDURE GenericProfileActionScriptProcessorData__initFields*(this: GenericProfileActionScriptProcessorData);
BEGIN
END GenericProfileActionScriptProcessorData__initFields;
PROCEDURE GenericProfileActionScriptProcessorData__init_0__p*(this: GenericProfileActionScriptProcessorData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptProcessorData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptProcessorData__init_0__p;
PROCEDURE GenericProfileActionScriptProcessorData__new_0__p*(): Object;
  VAR this: GenericProfileActionScriptProcessorData;
BEGIN
    GenericProfileActionScriptProcessorData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionScriptProcessorData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionScriptProcessorData__new_0__p;

