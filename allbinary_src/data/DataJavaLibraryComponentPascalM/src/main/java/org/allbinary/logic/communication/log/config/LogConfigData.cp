(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config*)

(*jclass LogConfigData extends Object*)
TYPE
  LogConfigData* = POINTER TO LogConfigDataDesc;
  LogConfigDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_DESCRIPTION*: Object;
    f_FILE*: Object;
  END;
VAR
  LogConfigData__sinit: BOOLEAN;
  LogConfigData__sv_instance*: Object;
PROCEDURE LogConfigData__sget_instance*(): Object; BEGIN LogConfigData__clinit(); RETURN LogConfigData__sv_instance END LogConfigData__sget_instance;
PROCEDURE LogConfigData__sset_instance*(v: Object): Object; BEGIN LogConfigData__clinit(); LogConfigData__sv_instance := v; RETURN v END LogConfigData__sset_instance;
PROCEDURE LogConfigData__clinit*();
BEGIN
    IF LogConfigData__sinit THEN RETURN END;
    LogConfigData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogConfigData__sv_instance := LogConfigData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogConfigData__clinit;
PROCEDURE LogConfigData__initFields*(this: LogConfigData);
BEGIN
    this.f_NAME := jr_str("LOG_CONFIG_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("LOG_CONFIG_DESCRIPTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FILE := jr_str("LOG_CONFIG_FILE");
    IF jr_exc # NIL THEN RETURN END;
END LogConfigData__initFields;
PROCEDURE LogConfigData__s_getInstance_0__p*(): Object;
BEGIN
    LogConfigData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LogConfigData__sget_instance();
    RETURN NIL;
END LogConfigData__s_getInstance_0__p;
PROCEDURE LogConfigData__init_0__p*(this: LogConfigData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogConfigData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogConfigData__init_0__p;
PROCEDURE LogConfigData__new_0__p*(): Object;
  VAR this: LogConfigData;
BEGIN
    LogConfigData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogConfigData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogConfigData__new_0__p;

