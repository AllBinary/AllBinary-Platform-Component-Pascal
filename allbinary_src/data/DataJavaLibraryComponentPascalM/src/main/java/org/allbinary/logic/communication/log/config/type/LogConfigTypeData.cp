(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config.type*)

(*jclass LogConfigTypeData extends Object*)
TYPE
  LogConfigTypeData* = POINTER TO LogConfigTypeDataDesc;
  LogConfigTypeDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_DESCRIPTION*: Object;
  END;
VAR
  LogConfigTypeData__sinit: BOOLEAN;
  LogConfigTypeData__sv_instance*: Object;
PROCEDURE LogConfigTypeData__sget_instance*(): Object; BEGIN LogConfigTypeData__clinit(); RETURN LogConfigTypeData__sv_instance END LogConfigTypeData__sget_instance;
PROCEDURE LogConfigTypeData__sset_instance*(v: Object): Object; BEGIN LogConfigTypeData__clinit(); LogConfigTypeData__sv_instance := v; RETURN v END LogConfigTypeData__sset_instance;
PROCEDURE LogConfigTypeData__clinit*();
BEGIN
    IF LogConfigTypeData__sinit THEN RETURN END;
    LogConfigTypeData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogConfigTypeData__sv_instance := LogConfigTypeData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogConfigTypeData__clinit;
PROCEDURE LogConfigTypeData__initFields*(this: LogConfigTypeData);
BEGIN
    this.f_NAME := jr_str("LOG_CONFIG_TYPE_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("LOG_CONFIG_TYPE_DESCRIPTION");
    IF jr_exc # NIL THEN RETURN END;
END LogConfigTypeData__initFields;
PROCEDURE LogConfigTypeData__s_getInstance_0__p*(): Object;
BEGIN
    LogConfigTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LogConfigTypeData__sget_instance();
    RETURN NIL;
END LogConfigTypeData__s_getInstance_0__p;
PROCEDURE LogConfigTypeData__init_0__p*(this: LogConfigTypeData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogConfigTypeData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogConfigTypeData__init_0__p;
PROCEDURE LogConfigTypeData__new_0__p*(): Object;
  VAR this: LogConfigTypeData;
BEGIN
    LogConfigTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogConfigTypeData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogConfigTypeData__new_0__p;

