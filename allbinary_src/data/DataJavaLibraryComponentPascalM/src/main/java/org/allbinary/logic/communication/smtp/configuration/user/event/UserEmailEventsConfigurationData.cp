(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user.event*)

(*jclass UserEmailEventsConfigurationData extends Object*)
TYPE
  UserEmailEventsConfigurationData* = POINTER TO UserEmailEventsConfigurationDataDesc;
  UserEmailEventsConfigurationDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UserEmailEventsConfigurationData__sinit: BOOLEAN;
  UserEmailEventsConfigurationData__sv_NAME*: Object;
PROCEDURE UserEmailEventsConfigurationData__sget_NAME*(): Object; BEGIN UserEmailEventsConfigurationData__clinit(); RETURN UserEmailEventsConfigurationData__sv_NAME END UserEmailEventsConfigurationData__sget_NAME;
PROCEDURE UserEmailEventsConfigurationData__sset_NAME*(v: Object): Object; BEGIN UserEmailEventsConfigurationData__clinit(); UserEmailEventsConfigurationData__sv_NAME := v; RETURN v END UserEmailEventsConfigurationData__sset_NAME;
PROCEDURE UserEmailEventsConfigurationData__clinit*();
BEGIN
    IF UserEmailEventsConfigurationData__sinit THEN RETURN END;
    UserEmailEventsConfigurationData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventsConfigurationData__sv_NAME := jr_str("EMAIL_EVENTS_CONFIGURATION_NAME");
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfigurationData__clinit;
PROCEDURE UserEmailEventsConfigurationData__initFields*(this: UserEmailEventsConfigurationData);
BEGIN
END UserEmailEventsConfigurationData__initFields;
PROCEDURE UserEmailEventsConfigurationData__init_0__p*(this: UserEmailEventsConfigurationData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventsConfigurationData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfigurationData__init_0__p;
PROCEDURE UserEmailEventsConfigurationData__new_0__p*(): Object;
  VAR this: UserEmailEventsConfigurationData;
BEGIN
    UserEmailEventsConfigurationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventsConfigurationData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventsConfigurationData__new_0__p;

