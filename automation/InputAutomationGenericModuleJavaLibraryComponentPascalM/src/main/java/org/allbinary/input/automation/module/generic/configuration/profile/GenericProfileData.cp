(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile*)

(*jclass GenericProfileData extends Object*)
TYPE
  GenericProfileData* = POINTER TO GenericProfileDataDesc;
  GenericProfileDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericProfileData__sinit: BOOLEAN;
  GenericProfileData__sv_NAME*: Object;
PROCEDURE GenericProfileData__sget_NAME*(): Object; BEGIN GenericProfileData__clinit(); RETURN GenericProfileData__sv_NAME END GenericProfileData__sget_NAME;
PROCEDURE GenericProfileData__sset_NAME*(v: Object): Object; BEGIN GenericProfileData__clinit(); GenericProfileData__sv_NAME := v; RETURN v END GenericProfileData__sset_NAME;
PROCEDURE GenericProfileData__clinit*();
BEGIN
    IF GenericProfileData__sinit THEN RETURN END;
    GenericProfileData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileData__sv_NAME := jr_str("GENERIC_PROFILE_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileData__clinit;
PROCEDURE GenericProfileData__initFields*(this: GenericProfileData);
BEGIN
END GenericProfileData__initFields;
PROCEDURE GenericProfileData__init_0__p*(this: GenericProfileData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileData__init_0__p;
PROCEDURE GenericProfileData__new_0__p*(): Object;
  VAR this: GenericProfileData;
BEGIN
    GenericProfileData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileData__new_0__p;

