(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile*)

(*jclass GenericProfilesData extends Object*)
TYPE
  GenericProfilesData* = POINTER TO GenericProfilesDataDesc;
  GenericProfilesDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericProfilesData__sinit: BOOLEAN;
  GenericProfilesData__sv_NAME*: Object;
PROCEDURE GenericProfilesData__sget_NAME*(): Object; BEGIN GenericProfilesData__clinit(); RETURN GenericProfilesData__sv_NAME END GenericProfilesData__sget_NAME;
PROCEDURE GenericProfilesData__sset_NAME*(v: Object): Object; BEGIN GenericProfilesData__clinit(); GenericProfilesData__sv_NAME := v; RETURN v END GenericProfilesData__sset_NAME;
PROCEDURE GenericProfilesData__clinit*();
BEGIN
    IF GenericProfilesData__sinit THEN RETURN END;
    GenericProfilesData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfilesData__sv_NAME := jr_str("GENERIC_PROFILES_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GenericProfilesData__clinit;
PROCEDURE GenericProfilesData__initFields*(this: GenericProfilesData);
BEGIN
END GenericProfilesData__initFields;
PROCEDURE GenericProfilesData__init_0__p*(this: GenericProfilesData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfilesData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericProfilesData__init_0__p;
PROCEDURE GenericProfilesData__new_0__p*(): Object;
  VAR this: GenericProfilesData;
BEGIN
    GenericProfilesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfilesData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfilesData__new_0__p;

