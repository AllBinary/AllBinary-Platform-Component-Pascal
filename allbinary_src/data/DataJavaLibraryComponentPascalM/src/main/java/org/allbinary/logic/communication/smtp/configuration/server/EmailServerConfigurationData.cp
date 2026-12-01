(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.server*)

(*jclass EmailServerConfigurationData extends Object*)
TYPE
  EmailServerConfigurationData* = POINTER TO EmailServerConfigurationDataDesc;
  EmailServerConfigurationDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  EmailServerConfigurationData__sinit: BOOLEAN;
  EmailServerConfigurationData__sv_NAME*: Object;
  EmailServerConfigurationData__sv_SERVER*: Object;
  EmailServerConfigurationData__sv_ACCOUNT*: Object;
  EmailServerConfigurationData__sv_PASSWORD*: Object;
PROCEDURE EmailServerConfigurationData__sget_NAME*(): Object; BEGIN EmailServerConfigurationData__clinit(); RETURN EmailServerConfigurationData__sv_NAME END EmailServerConfigurationData__sget_NAME;
PROCEDURE EmailServerConfigurationData__sset_NAME*(v: Object): Object; BEGIN EmailServerConfigurationData__clinit(); EmailServerConfigurationData__sv_NAME := v; RETURN v END EmailServerConfigurationData__sset_NAME;
PROCEDURE EmailServerConfigurationData__sget_SERVER*(): Object; BEGIN EmailServerConfigurationData__clinit(); RETURN EmailServerConfigurationData__sv_SERVER END EmailServerConfigurationData__sget_SERVER;
PROCEDURE EmailServerConfigurationData__sset_SERVER*(v: Object): Object; BEGIN EmailServerConfigurationData__clinit(); EmailServerConfigurationData__sv_SERVER := v; RETURN v END EmailServerConfigurationData__sset_SERVER;
PROCEDURE EmailServerConfigurationData__sget_ACCOUNT*(): Object; BEGIN EmailServerConfigurationData__clinit(); RETURN EmailServerConfigurationData__sv_ACCOUNT END EmailServerConfigurationData__sget_ACCOUNT;
PROCEDURE EmailServerConfigurationData__sset_ACCOUNT*(v: Object): Object; BEGIN EmailServerConfigurationData__clinit(); EmailServerConfigurationData__sv_ACCOUNT := v; RETURN v END EmailServerConfigurationData__sset_ACCOUNT;
PROCEDURE EmailServerConfigurationData__sget_PASSWORD*(): Object; BEGIN EmailServerConfigurationData__clinit(); RETURN EmailServerConfigurationData__sv_PASSWORD END EmailServerConfigurationData__sget_PASSWORD;
PROCEDURE EmailServerConfigurationData__sset_PASSWORD*(v: Object): Object; BEGIN EmailServerConfigurationData__clinit(); EmailServerConfigurationData__sv_PASSWORD := v; RETURN v END EmailServerConfigurationData__sset_PASSWORD;
PROCEDURE EmailServerConfigurationData__clinit*();
BEGIN
    IF EmailServerConfigurationData__sinit THEN RETURN END;
    EmailServerConfigurationData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfigurationData__sv_NAME := jr_str("EMAIL_SERVER_CONFIGURATION_NAME");
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfigurationData__sv_SERVER := jr_str("EMAIL_SERVER_CONFIGURATION_SERVER");
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfigurationData__sv_ACCOUNT := jr_str("EMAIL_SERVER_CONFIGURATION_ACCOUNT");
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfigurationData__sv_PASSWORD := jr_str("EMAIL_SERVER_CONFIGURATION_PASSWORD");
    IF jr_exc # NIL THEN RETURN END;
END EmailServerConfigurationData__clinit;
PROCEDURE EmailServerConfigurationData__initFields*(this: EmailServerConfigurationData);
BEGIN
END EmailServerConfigurationData__initFields;
PROCEDURE EmailServerConfigurationData__init_0__p*(this: EmailServerConfigurationData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfigurationData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EmailServerConfigurationData__init_0__p;
PROCEDURE EmailServerConfigurationData__new_0__p*(): Object;
  VAR this: EmailServerConfigurationData;
BEGIN
    EmailServerConfigurationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailServerConfigurationData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailServerConfigurationData__new_0__p;

