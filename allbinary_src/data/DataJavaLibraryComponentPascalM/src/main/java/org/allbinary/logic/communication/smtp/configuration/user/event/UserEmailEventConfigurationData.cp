(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user.event*)

(*jclass UserEmailEventConfigurationData extends Object*)
TYPE
  UserEmailEventConfigurationData* = POINTER TO UserEmailEventConfigurationDataDesc;
  UserEmailEventConfigurationDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UserEmailEventConfigurationData__sinit: BOOLEAN;
  UserEmailEventConfigurationData__sv_NAME*: Object;
  UserEmailEventConfigurationData__sv_LISTENER_CLASSPATH*: Object;
PROCEDURE UserEmailEventConfigurationData__sget_NAME*(): Object; BEGIN UserEmailEventConfigurationData__clinit(); RETURN UserEmailEventConfigurationData__sv_NAME END UserEmailEventConfigurationData__sget_NAME;
PROCEDURE UserEmailEventConfigurationData__sset_NAME*(v: Object): Object; BEGIN UserEmailEventConfigurationData__clinit(); UserEmailEventConfigurationData__sv_NAME := v; RETURN v END UserEmailEventConfigurationData__sset_NAME;
PROCEDURE UserEmailEventConfigurationData__sget_LISTENER_CLASSPATH*(): Object; BEGIN UserEmailEventConfigurationData__clinit(); RETURN UserEmailEventConfigurationData__sv_LISTENER_CLASSPATH END UserEmailEventConfigurationData__sget_LISTENER_CLASSPATH;
PROCEDURE UserEmailEventConfigurationData__sset_LISTENER_CLASSPATH*(v: Object): Object; BEGIN UserEmailEventConfigurationData__clinit(); UserEmailEventConfigurationData__sv_LISTENER_CLASSPATH := v; RETURN v END UserEmailEventConfigurationData__sset_LISTENER_CLASSPATH;
PROCEDURE UserEmailEventConfigurationData__clinit*();
BEGIN
    IF UserEmailEventConfigurationData__sinit THEN RETURN END;
    UserEmailEventConfigurationData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventConfigurationData__sv_NAME := jr_str("EMAIL_EVENT_CONFIGURATION_NAME");
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventConfigurationData__sv_LISTENER_CLASSPATH := jr_str("EMAIL_EVENT_CONFIGURATION_LISTENER_CLASSPATH");
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventConfigurationData__clinit;
PROCEDURE UserEmailEventConfigurationData__initFields*(this: UserEmailEventConfigurationData);
BEGIN
END UserEmailEventConfigurationData__initFields;
PROCEDURE UserEmailEventConfigurationData__init_0__p*(this: UserEmailEventConfigurationData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventConfigurationData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventConfigurationData__init_0__p;
PROCEDURE UserEmailEventConfigurationData__new_0__p*(): Object;
  VAR this: UserEmailEventConfigurationData;
BEGIN
    UserEmailEventConfigurationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventConfigurationData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventConfigurationData__new_0__p;

