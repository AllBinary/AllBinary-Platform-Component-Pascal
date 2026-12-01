(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config*)

(*jclass LogConfigsData extends Object*)
TYPE
  LogConfigsData* = POINTER TO LogConfigsDataDesc;
  LogConfigsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  LogConfigsData__sinit: BOOLEAN;
  LogConfigsData__sv_instance*: Object;
PROCEDURE LogConfigsData__sget_instance*(): Object; BEGIN LogConfigsData__clinit(); RETURN LogConfigsData__sv_instance END LogConfigsData__sget_instance;
PROCEDURE LogConfigsData__sset_instance*(v: Object): Object; BEGIN LogConfigsData__clinit(); LogConfigsData__sv_instance := v; RETURN v END LogConfigsData__sset_instance;
PROCEDURE LogConfigsData__clinit*();
BEGIN
    IF LogConfigsData__sinit THEN RETURN END;
    LogConfigsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogConfigsData__sv_instance := LogConfigsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogConfigsData__clinit;
PROCEDURE LogConfigsData__initFields*(this: LogConfigsData);
BEGIN
    this.f_NAME := jr_str("LOG_CONFIGS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END LogConfigsData__initFields;
PROCEDURE LogConfigsData__init_0__p*(this: LogConfigsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogConfigsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogConfigsData__init_0__p;
PROCEDURE LogConfigsData__new_0__p*(): Object;
  VAR this: LogConfigsData;
BEGIN
    LogConfigsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogConfigsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogConfigsData__new_0__p;
PROCEDURE LogConfigsData__s_getInstance_0__p*(): Object;
BEGIN
    LogConfigsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LogConfigsData__sget_instance();
    RETURN NIL;
END LogConfigsData__s_getInstance_0__p;

