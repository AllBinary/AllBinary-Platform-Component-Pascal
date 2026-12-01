(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass StaticPagesDbInitInfo extends DbInitInfo*)
TYPE
  StaticPagesDbInitInfo* = POINTER TO StaticPagesDbInitInfoDesc;
  StaticPagesDbInitInfoDesc* = EXTENSIBLE RECORD (DbInitInfoDesc)
  END;
VAR
  StaticPagesDbInitInfo__sinit: BOOLEAN;
  StaticPagesDbInitInfo__sv_INITFILE*: Object;
PROCEDURE StaticPagesDbInitInfo__sget_INITFILE*(): Object; BEGIN StaticPagesDbInitInfo__clinit(); RETURN StaticPagesDbInitInfo__sv_INITFILE END StaticPagesDbInitInfo__sget_INITFILE;
PROCEDURE StaticPagesDbInitInfo__sset_INITFILE*(v: Object): Object; BEGIN StaticPagesDbInitInfo__clinit(); StaticPagesDbInitInfo__sv_INITFILE := v; RETURN v END StaticPagesDbInitInfo__sset_INITFILE;
PROCEDURE StaticPagesDbInitInfo__clinit*();
BEGIN
    IF StaticPagesDbInitInfo__sinit THEN RETURN END;
    StaticPagesDbInitInfo__sinit := TRUE;
    DbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesDbInitInfo__sv_INITFILE := jr_str("staticpagesbinitdata.dat");
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesDbInitInfo__clinit;
PROCEDURE StaticPagesDbInitInfo__initFields*(this: StaticPagesDbInitInfo);
BEGIN
END StaticPagesDbInitInfo__initFields;
PROCEDURE StaticPagesDbInitInfo__init_0__p*(this: StaticPagesDbInitInfo);
BEGIN
        DbInitInfo__init_2__hTZ(this, StaticPagesDbInitInfo__uget_INITFILE(this), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        StaticPagesDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StaticPagesDbInitInfo__init_0__p;
PROCEDURE StaticPagesDbInitInfo__new_0__p*(): Object;
  VAR this: StaticPagesDbInitInfo;
BEGIN
    StaticPagesDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesDbInitInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesDbInitInfo__new_0__p;
PROCEDURE StaticPagesDbInitInfo__init_1__pZ*(this: StaticPagesDbInitInfo; l_read: BOOLEAN);
BEGIN
        DbInitInfo__init_2__hTZ(this, StaticPagesDbInitInfo__uget_INITFILE(this), l_read);
        IF jr_exc # NIL THEN RETURN END;
        StaticPagesDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StaticPagesDbInitInfo__init_1__pZ;
PROCEDURE StaticPagesDbInitInfo__new_1__pZ*(l_read: BOOLEAN): Object;
  VAR this: StaticPagesDbInitInfo;
BEGIN
    StaticPagesDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesDbInitInfo__init_1__pZ(this, l_read);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesDbInitInfo__new_1__pZ;

