(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user*)

(*jclass UserEmailConfigurationData extends Object*)
TYPE
  UserEmailConfigurationData* = POINTER TO UserEmailConfigurationDataDesc;
  UserEmailConfigurationDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UserEmailConfigurationData__sinit: BOOLEAN;
  UserEmailConfigurationData__sv_NAME*: Object;
PROCEDURE UserEmailConfigurationData__sget_NAME*(): Object; BEGIN UserEmailConfigurationData__clinit(); RETURN UserEmailConfigurationData__sv_NAME END UserEmailConfigurationData__sget_NAME;
PROCEDURE UserEmailConfigurationData__sset_NAME*(v: Object): Object; BEGIN UserEmailConfigurationData__clinit(); UserEmailConfigurationData__sv_NAME := v; RETURN v END UserEmailConfigurationData__sset_NAME;
PROCEDURE UserEmailConfigurationData__clinit*();
BEGIN
    IF UserEmailConfigurationData__sinit THEN RETURN END;
    UserEmailConfigurationData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserEmailConfigurationData__sv_NAME := jr_str("USER_EMAIL_CONFIGURATION_NAME");
    IF jr_exc # NIL THEN RETURN END;
END UserEmailConfigurationData__clinit;
PROCEDURE UserEmailConfigurationData__initFields*(this: UserEmailConfigurationData);
BEGIN
END UserEmailConfigurationData__initFields;
PROCEDURE UserEmailConfigurationData__init_0__p*(this: UserEmailConfigurationData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailConfigurationData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserEmailConfigurationData__init_0__p;
PROCEDURE UserEmailConfigurationData__new_0__p*(): Object;
  VAR this: UserEmailConfigurationData;
BEGIN
    UserEmailConfigurationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailConfigurationData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailConfigurationData__new_0__p;

