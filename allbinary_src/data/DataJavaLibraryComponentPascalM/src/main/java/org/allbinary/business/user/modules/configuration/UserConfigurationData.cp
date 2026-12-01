(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.configuration*)

(*jclass UserConfigurationData extends Object*)
TYPE
  UserConfigurationData* = POINTER TO UserConfigurationDataDesc;
  UserConfigurationDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UserConfigurationData__sinit: BOOLEAN;
  UserConfigurationData__sv_NAME*: Object;
  UserConfigurationData__sv_UNCRYPTED_EXTENSION*: Object;
  UserConfigurationData__sv_ENCRYPTED_EXTENSION*: Object;
PROCEDURE UserConfigurationData__sget_NAME*(): Object; BEGIN UserConfigurationData__clinit(); RETURN UserConfigurationData__sv_NAME END UserConfigurationData__sget_NAME;
PROCEDURE UserConfigurationData__sset_NAME*(v: Object): Object; BEGIN UserConfigurationData__clinit(); UserConfigurationData__sv_NAME := v; RETURN v END UserConfigurationData__sset_NAME;
PROCEDURE UserConfigurationData__sget_UNCRYPTED_EXTENSION*(): Object; BEGIN UserConfigurationData__clinit(); RETURN UserConfigurationData__sv_UNCRYPTED_EXTENSION END UserConfigurationData__sget_UNCRYPTED_EXTENSION;
PROCEDURE UserConfigurationData__sset_UNCRYPTED_EXTENSION*(v: Object): Object; BEGIN UserConfigurationData__clinit(); UserConfigurationData__sv_UNCRYPTED_EXTENSION := v; RETURN v END UserConfigurationData__sset_UNCRYPTED_EXTENSION;
PROCEDURE UserConfigurationData__sget_ENCRYPTED_EXTENSION*(): Object; BEGIN UserConfigurationData__clinit(); RETURN UserConfigurationData__sv_ENCRYPTED_EXTENSION END UserConfigurationData__sget_ENCRYPTED_EXTENSION;
PROCEDURE UserConfigurationData__sset_ENCRYPTED_EXTENSION*(v: Object): Object; BEGIN UserConfigurationData__clinit(); UserConfigurationData__sv_ENCRYPTED_EXTENSION := v; RETURN v END UserConfigurationData__sset_ENCRYPTED_EXTENSION;
PROCEDURE UserConfigurationData__clinit*();
BEGIN
    IF UserConfigurationData__sinit THEN RETURN END;
    UserConfigurationData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserConfigurationData__sv_NAME := jr_str("USER_CONFIGURATION_NAME");
    IF jr_exc # NIL THEN RETURN END;
    UserConfigurationData__sv_UNCRYPTED_EXTENSION := jgetf_UNCRYPTED_EXTENSION__cCommonDataFileStrings(CommonDataFileStrings__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    UserConfigurationData__sv_ENCRYPTED_EXTENSION := jgetf_ENCRYPTED_EXTENSION__cCommonDataFileStrings(CommonDataFileStrings__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UserConfigurationData__clinit;
PROCEDURE UserConfigurationData__initFields*(this: UserConfigurationData);
BEGIN
END UserConfigurationData__initFields;
PROCEDURE UserConfigurationData__init_0__p*(this: UserConfigurationData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserConfigurationData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserConfigurationData__init_0__p;
PROCEDURE UserConfigurationData__new_0__p*(): Object;
  VAR this: UserConfigurationData;
BEGIN
    UserConfigurationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserConfigurationData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserConfigurationData__new_0__p;

