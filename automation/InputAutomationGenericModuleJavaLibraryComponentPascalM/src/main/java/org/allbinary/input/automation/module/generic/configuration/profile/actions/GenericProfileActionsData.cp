(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile.actions*)

(*jclass GenericProfileActionsData extends Object*)
TYPE
  GenericProfileActionsData* = POINTER TO GenericProfileActionsDataDesc;
  GenericProfileActionsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericProfileActionsData__sinit: BOOLEAN;
  GenericProfileActionsData__sv_NAME*: Object;
PROCEDURE GenericProfileActionsData__sget_NAME*(): Object; BEGIN GenericProfileActionsData__clinit(); RETURN GenericProfileActionsData__sv_NAME END GenericProfileActionsData__sget_NAME;
PROCEDURE GenericProfileActionsData__sset_NAME*(v: Object): Object; BEGIN GenericProfileActionsData__clinit(); GenericProfileActionsData__sv_NAME := v; RETURN v END GenericProfileActionsData__sset_NAME;
PROCEDURE GenericProfileActionsData__clinit*();
BEGIN
    IF GenericProfileActionsData__sinit THEN RETURN END;
    GenericProfileActionsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionsData__sv_NAME := jr_str("GENERIC_CONFIGURATION_PROFILE_ACTIONS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionsData__clinit;
PROCEDURE GenericProfileActionsData__initFields*(this: GenericProfileActionsData);
BEGIN
END GenericProfileActionsData__initFields;
PROCEDURE GenericProfileActionsData__init_0__p*(this: GenericProfileActionsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionsData__init_0__p;
PROCEDURE GenericProfileActionsData__new_0__p*(): Object;
  VAR this: GenericProfileActionsData;
BEGIN
    GenericProfileActionsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionsData__new_0__p;

