(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.workflow*)

(*jclass WorkFlowData extends Object*)
TYPE
  WorkFlowData* = POINTER TO WorkFlowDataDesc;
  WorkFlowDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_WORKFLOWS*: Object;
    f_WORKFLOW*: Object;
    f_NAME*: Object;
    f_DATA*: Object;
  END;
VAR
  WorkFlowData__sinit: BOOLEAN;
  WorkFlowData__sv_instance*: Object;
PROCEDURE WorkFlowData__sget_instance*(): Object; BEGIN WorkFlowData__clinit(); RETURN WorkFlowData__sv_instance END WorkFlowData__sget_instance;
PROCEDURE WorkFlowData__sset_instance*(v: Object): Object; BEGIN WorkFlowData__clinit(); WorkFlowData__sv_instance := v; RETURN v END WorkFlowData__sset_instance;
PROCEDURE WorkFlowData__clinit*();
BEGIN
    IF WorkFlowData__sinit THEN RETURN END;
    WorkFlowData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowData__sv_instance := WorkFlowData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowData__clinit;
PROCEDURE WorkFlowData__initFields*(this: WorkFlowData);
BEGIN
    this.f_WORKFLOWS := jr_str("WORKFLOWS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WORKFLOW := jr_str("WORKFLOW");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("WORKFLOW_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DATA := jr_str("WORKFLOW_DATA");
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowData__initFields;
PROCEDURE WorkFlowData__s_getInstance_0__p*(): Object;
BEGIN
    WorkFlowData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WorkFlowData__sget_instance();
    RETURN NIL;
END WorkFlowData__s_getInstance_0__p;
PROCEDURE WorkFlowData__init_0__p*(this: WorkFlowData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowData__init_0__p;
PROCEDURE WorkFlowData__new_0__p*(): Object;
  VAR this: WorkFlowData;
BEGIN
    WorkFlowData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowData__new_0__p;

