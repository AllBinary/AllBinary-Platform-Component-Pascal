(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass UserDbInitInfo extends DbInitInfo*)
TYPE
  UserDbInitInfo* = POINTER TO UserDbInitInfoDesc;
  UserDbInitInfoDesc* = EXTENSIBLE RECORD (DbInitInfoDesc)
  END;
VAR
  UserDbInitInfo__sinit: BOOLEAN;
  UserDbInitInfo__sv_INITFILE*: Object;
PROCEDURE UserDbInitInfo__sget_INITFILE*(): Object; BEGIN UserDbInitInfo__clinit(); RETURN UserDbInitInfo__sv_INITFILE END UserDbInitInfo__sget_INITFILE;
PROCEDURE UserDbInitInfo__sset_INITFILE*(v: Object): Object; BEGIN UserDbInitInfo__clinit(); UserDbInitInfo__sv_INITFILE := v; RETURN v END UserDbInitInfo__sset_INITFILE;
PROCEDURE UserDbInitInfo__clinit*();
BEGIN
    IF UserDbInitInfo__sinit THEN RETURN END;
    UserDbInitInfo__sinit := TRUE;
    DbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserDbInitInfo__sv_INITFILE := jr_str("userdbinitdata.dat");
    IF jr_exc # NIL THEN RETURN END;
END UserDbInitInfo__clinit;
PROCEDURE UserDbInitInfo__initFields*(this: UserDbInitInfo);
BEGIN
END UserDbInitInfo__initFields;
PROCEDURE UserDbInitInfo__init_0__p*(this: UserDbInitInfo);
BEGIN
        DbInitInfo__init_2__hTZ(this, UserDbInitInfo__uget_INITFILE(this), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        UserDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UserDbInitInfo__init_0__p;
PROCEDURE UserDbInitInfo__new_0__p*(): Object;
  VAR this: UserDbInitInfo;
BEGIN
    UserDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserDbInitInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserDbInitInfo__new_0__p;
PROCEDURE UserDbInitInfo__init_1__pZ*(this: UserDbInitInfo; l_read: BOOLEAN);
BEGIN
        DbInitInfo__init_2__hTZ(this, UserDbInitInfo__uget_INITFILE(this), l_read);
        IF jr_exc # NIL THEN RETURN END;
        UserDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UserDbInitInfo__init_1__pZ;
PROCEDURE UserDbInitInfo__new_1__pZ*(l_read: BOOLEAN): Object;
  VAR this: UserDbInitInfo;
BEGIN
    UserDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserDbInitInfo__init_1__pZ(this, l_read);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserDbInitInfo__new_1__pZ;

