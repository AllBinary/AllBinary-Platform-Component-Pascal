(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user*)

(*jclass UsersData extends Object*)
TYPE
  UsersData* = POINTER TO UsersDataDesc;
  UsersDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UsersData__sinit: BOOLEAN;
  UsersData__sv_NAME*: Object;
PROCEDURE UsersData__sget_NAME*(): Object; BEGIN UsersData__clinit(); RETURN UsersData__sv_NAME END UsersData__sget_NAME;
PROCEDURE UsersData__sset_NAME*(v: Object): Object; BEGIN UsersData__clinit(); UsersData__sv_NAME := v; RETURN v END UsersData__sset_NAME;
PROCEDURE UsersData__clinit*();
BEGIN
    IF UsersData__sinit THEN RETURN END;
    UsersData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UsersData__sv_NAME := jr_str("USERS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END UsersData__clinit;
PROCEDURE UsersData__initFields*(this: UsersData);
BEGIN
END UsersData__initFields;
PROCEDURE UsersData__init_0__p*(this: UsersData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UsersData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UsersData__init_0__p;
PROCEDURE UsersData__new_0__p*(): Object;
  VAR this: UsersData;
BEGIN
    UsersData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UsersData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UsersData__new_0__p;

