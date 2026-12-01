(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config.type*)

(*jclass LogConfigTypes extends Object*)
TYPE
  LogConfigTypes* = POINTER TO LogConfigTypesDesc;
  LogConfigTypesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LogConfigTypes__sinit: BOOLEAN;
  LogConfigTypes__sv_LOGGING*: Object;
PROCEDURE LogConfigTypes__sget_LOGGING*(): Object; BEGIN LogConfigTypes__clinit(); RETURN LogConfigTypes__sv_LOGGING END LogConfigTypes__sget_LOGGING;
PROCEDURE LogConfigTypes__sset_LOGGING*(v: Object): Object; BEGIN LogConfigTypes__clinit(); LogConfigTypes__sv_LOGGING := v; RETURN v END LogConfigTypes__sset_LOGGING;
PROCEDURE LogConfigTypes__clinit*();
BEGIN
    IF LogConfigTypes__sinit THEN RETURN END;
    LogConfigTypes__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogConfigTypes__sv_LOGGING := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogConfigTypes__clinit;
PROCEDURE LogConfigTypes__initFields*(this: LogConfigTypes);
BEGIN
END LogConfigTypes__initFields;
PROCEDURE LogConfigTypes__init_0__p*(this: LogConfigTypes);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogConfigTypes__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogConfigTypes__init_0__p;
PROCEDURE LogConfigTypes__new_0__p*(): Object;
  VAR this: LogConfigTypes;
BEGIN
    LogConfigTypes__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogConfigTypes__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogConfigTypes__new_0__p;

