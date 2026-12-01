(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass TimeIntervalActionScriptConditionData extends Object*)
TYPE
  TimeIntervalActionScriptConditionData* = POINTER TO TimeIntervalActionScriptConditionDataDesc;
  TimeIntervalActionScriptConditionDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TimeIntervalActionScriptConditionData__sinit: BOOLEAN;
  TimeIntervalActionScriptConditionData__sv_NAME*: Object;
  TimeIntervalActionScriptConditionData__sv_TIME*: Object;
PROCEDURE TimeIntervalActionScriptConditionData__sget_NAME*(): Object; BEGIN TimeIntervalActionScriptConditionData__clinit(); RETURN TimeIntervalActionScriptConditionData__sv_NAME END TimeIntervalActionScriptConditionData__sget_NAME;
PROCEDURE TimeIntervalActionScriptConditionData__sset_NAME*(v: Object): Object; BEGIN TimeIntervalActionScriptConditionData__clinit(); TimeIntervalActionScriptConditionData__sv_NAME := v; RETURN v END TimeIntervalActionScriptConditionData__sset_NAME;
PROCEDURE TimeIntervalActionScriptConditionData__sget_TIME*(): Object; BEGIN TimeIntervalActionScriptConditionData__clinit(); RETURN TimeIntervalActionScriptConditionData__sv_TIME END TimeIntervalActionScriptConditionData__sget_TIME;
PROCEDURE TimeIntervalActionScriptConditionData__sset_TIME*(v: Object): Object; BEGIN TimeIntervalActionScriptConditionData__clinit(); TimeIntervalActionScriptConditionData__sv_TIME := v; RETURN v END TimeIntervalActionScriptConditionData__sset_TIME;
PROCEDURE TimeIntervalActionScriptConditionData__clinit*();
BEGIN
    IF TimeIntervalActionScriptConditionData__sinit THEN RETURN END;
    TimeIntervalActionScriptConditionData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TimeIntervalActionScriptConditionData__sv_NAME := jr_str("TIME_INTERVAL_ACTION_CONDITION_NAME");
    IF jr_exc # NIL THEN RETURN END;
    TimeIntervalActionScriptConditionData__sv_TIME := jr_str("TIME_INTERVAL_ACTION_CONDITION_TIME");
    IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptConditionData__clinit;
PROCEDURE TimeIntervalActionScriptConditionData__initFields*(this: TimeIntervalActionScriptConditionData);
BEGIN
END TimeIntervalActionScriptConditionData__initFields;
PROCEDURE TimeIntervalActionScriptConditionData__init_0__p*(this: TimeIntervalActionScriptConditionData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeIntervalActionScriptConditionData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptConditionData__init_0__p;
PROCEDURE TimeIntervalActionScriptConditionData__new_0__p*(): Object;
  VAR this: TimeIntervalActionScriptConditionData;
BEGIN
    TimeIntervalActionScriptConditionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeIntervalActionScriptConditionData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeIntervalActionScriptConditionData__new_0__p;

