(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogData extends Object*)
TYPE
  LogData* = POINTER TO LogDataDesc;
  LogDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MAX*: LONGINT;
    f_extension*: Object;
    f_backupFileExt*: Object;
    f_ALLBINARY*: Object;
    f_NAME*: Object;
    f_DESCRIPTION*: Object;
  END;
VAR
  LogData__sinit: BOOLEAN;
PROCEDURE LogData__clinit*();
BEGIN
    IF LogData__sinit THEN RETURN END;
    LogData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LogData__clinit;
PROCEDURE LogData__initFields*(this: LogData);
BEGIN
    this.f_MAX := 5000000;
    this.f_extension := jr_str("log");
    IF jr_exc # NIL THEN RETURN END;
    this.f_backupFileExt := jr_concat(jr_concat(jr_concat(jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()), jr_str("bak")), jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h())), jr_str("txt"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALLBINARY := jr_str("allbinary");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("LOG_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("LOG_DESCRIPTION");
    IF jr_exc # NIL THEN RETURN END;
END LogData__initFields;
PROCEDURE LogData__init_0__p*(this: LogData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogData__init_0__p;
PROCEDURE LogData__new_0__p*(): Object;
  VAR this: LogData;
BEGIN
    LogData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogData__new_0__p;

