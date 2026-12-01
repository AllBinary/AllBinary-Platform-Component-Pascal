(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass WorkFlowTag extends TableTag*)
TYPE
  WorkFlowTag* = POINTER TO WorkFlowTagDesc;
  WorkFlowTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  WorkFlowTag__sinit: BOOLEAN;
PROCEDURE WorkFlowTag__clinit*();
BEGIN
    IF WorkFlowTag__sinit THEN RETURN END;
    WorkFlowTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowTag__clinit;
PROCEDURE WorkFlowTag__initFields*(this: WorkFlowTag);
BEGIN
END WorkFlowTag__initFields;
PROCEDURE WorkFlowTag__init_0__p*(this: WorkFlowTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        WorkFlowTag__u_setTagHelperFactory_1__hO(this, WorkFlowHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        WorkFlowTag__u_setTagRequestHelperFactory_1__hO(this, WorkFlowHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END WorkFlowTag__init_0__p;
PROCEDURE WorkFlowTag__new_0__p*(): Object;
  VAR this: WorkFlowTag;
BEGIN
    WorkFlowTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowTag__new_0__p;

