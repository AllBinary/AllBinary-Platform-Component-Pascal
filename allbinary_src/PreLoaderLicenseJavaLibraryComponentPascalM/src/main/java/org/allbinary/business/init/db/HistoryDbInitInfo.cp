(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass HistoryDbInitInfo extends DbInitInfo*)
TYPE
  HistoryDbInitInfo* = POINTER TO HistoryDbInitInfoDesc;
  HistoryDbInitInfoDesc* = EXTENSIBLE RECORD (DbInitInfoDesc)
  END;
VAR
  HistoryDbInitInfo__sinit: BOOLEAN;
  HistoryDbInitInfo__sv_INITFILE*: Object;
PROCEDURE HistoryDbInitInfo__sget_INITFILE*(): Object; BEGIN HistoryDbInitInfo__clinit(); RETURN HistoryDbInitInfo__sv_INITFILE END HistoryDbInitInfo__sget_INITFILE;
PROCEDURE HistoryDbInitInfo__sset_INITFILE*(v: Object): Object; BEGIN HistoryDbInitInfo__clinit(); HistoryDbInitInfo__sv_INITFILE := v; RETURN v END HistoryDbInitInfo__sset_INITFILE;
PROCEDURE HistoryDbInitInfo__clinit*();
BEGIN
    IF HistoryDbInitInfo__sinit THEN RETURN END;
    HistoryDbInitInfo__sinit := TRUE;
    DbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HistoryDbInitInfo__sv_INITFILE := jr_str("historydbinitdata.dat");
    IF jr_exc # NIL THEN RETURN END;
END HistoryDbInitInfo__clinit;
PROCEDURE HistoryDbInitInfo__initFields*(this: HistoryDbInitInfo);
BEGIN
END HistoryDbInitInfo__initFields;
PROCEDURE HistoryDbInitInfo__init_0__p*(this: HistoryDbInitInfo);
BEGIN
        DbInitInfo__init_2__hTZ(this, HistoryDbInitInfo__uget_INITFILE(this), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        HistoryDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HistoryDbInitInfo__init_0__p;
PROCEDURE HistoryDbInitInfo__new_0__p*(): Object;
  VAR this: HistoryDbInitInfo;
BEGIN
    HistoryDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HistoryDbInitInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HistoryDbInitInfo__new_0__p;
PROCEDURE HistoryDbInitInfo__init_1__pZ*(this: HistoryDbInitInfo; l_read: BOOLEAN);
BEGIN
        DbInitInfo__init_2__hTZ(this, HistoryDbInitInfo__uget_INITFILE(this), l_read);
        IF jr_exc # NIL THEN RETURN END;
        HistoryDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HistoryDbInitInfo__init_1__pZ;
PROCEDURE HistoryDbInitInfo__new_1__pZ*(l_read: BOOLEAN): Object;
  VAR this: HistoryDbInitInfo;
BEGIN
    HistoryDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HistoryDbInitInfo__init_1__pZ(this, l_read);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HistoryDbInitInfo__new_1__pZ;

