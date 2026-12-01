(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass LogTag extends TableTag*)
TYPE
  LogTag* = POINTER TO LogTagDesc;
  LogTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  LogTag__sinit: BOOLEAN;
PROCEDURE LogTag__clinit*();
BEGIN
    IF LogTag__sinit THEN RETURN END;
    LogTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LogTag__clinit;
PROCEDURE LogTag__initFields*(this: LogTag);
BEGIN
END LogTag__initFields;
PROCEDURE LogTag__init_0__p*(this: LogTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        LogTag__u_setTagHelperFactory_1__hO(this, LogHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        LogTag__u_setTagRequestHelperFactory_1__hO(this, LogHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END LogTag__init_0__p;
PROCEDURE LogTag__new_0__p*(): Object;
  VAR this: LogTag;
BEGIN
    LogTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogTag__new_0__p;

