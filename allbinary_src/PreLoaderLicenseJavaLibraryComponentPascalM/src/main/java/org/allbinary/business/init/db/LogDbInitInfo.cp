(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass LogDbInitInfo extends DbInitInfo*)
TYPE
  LogDbInitInfo* = POINTER TO LogDbInitInfoDesc;
  LogDbInitInfoDesc* = EXTENSIBLE RECORD (DbInitInfoDesc)
  END;
VAR
  LogDbInitInfo__sinit: BOOLEAN;
  LogDbInitInfo__sv_INITFILE*: Object;
PROCEDURE LogDbInitInfo__sget_INITFILE*(): Object; BEGIN LogDbInitInfo__clinit(); RETURN LogDbInitInfo__sv_INITFILE END LogDbInitInfo__sget_INITFILE;
PROCEDURE LogDbInitInfo__sset_INITFILE*(v: Object): Object; BEGIN LogDbInitInfo__clinit(); LogDbInitInfo__sv_INITFILE := v; RETURN v END LogDbInitInfo__sset_INITFILE;
PROCEDURE LogDbInitInfo__clinit*();
BEGIN
    IF LogDbInitInfo__sinit THEN RETURN END;
    LogDbInitInfo__sinit := TRUE;
    DbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogDbInitInfo__sv_INITFILE := jr_str("logdbinitdata.dat");
    IF jr_exc # NIL THEN RETURN END;
END LogDbInitInfo__clinit;
PROCEDURE LogDbInitInfo__initFields*(this: LogDbInitInfo);
BEGIN
END LogDbInitInfo__initFields;
PROCEDURE LogDbInitInfo__init_0__p*(this: LogDbInitInfo);
BEGIN
        DbInitInfo__init_2__hTZ(this, LogDbInitInfo__uget_INITFILE(this), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        LogDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LogDbInitInfo__init_0__p;
PROCEDURE LogDbInitInfo__new_0__p*(): Object;
  VAR this: LogDbInitInfo;
BEGIN
    LogDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogDbInitInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogDbInitInfo__new_0__p;
PROCEDURE LogDbInitInfo__init_1__pZ*(this: LogDbInitInfo; l_read: BOOLEAN);
BEGIN
        DbInitInfo__init_2__hTZ(this, LogDbInitInfo__uget_INITFILE(this), l_read);
        IF jr_exc # NIL THEN RETURN END;
        LogDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LogDbInitInfo__init_1__pZ;
PROCEDURE LogDbInitInfo__new_1__pZ*(l_read: BOOLEAN): Object;
  VAR this: LogDbInitInfo;
BEGIN
    LogDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogDbInitInfo__init_1__pZ(this, l_read);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogDbInitInfo__new_1__pZ;

