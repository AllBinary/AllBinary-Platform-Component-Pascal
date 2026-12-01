(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.role*)

(*jclass UserRoleData extends Object*)
TYPE
  UserRoleData* = POINTER TO UserRoleDataDesc;
  UserRoleDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UserRoleData__sinit: BOOLEAN;
  UserRoleData__sv_NAME*: Object;
PROCEDURE UserRoleData__sget_NAME*(): Object; BEGIN UserRoleData__clinit(); RETURN UserRoleData__sv_NAME END UserRoleData__sget_NAME;
PROCEDURE UserRoleData__sset_NAME*(v: Object): Object; BEGIN UserRoleData__clinit(); UserRoleData__sv_NAME := v; RETURN v END UserRoleData__sset_NAME;
PROCEDURE UserRoleData__clinit*();
BEGIN
    IF UserRoleData__sinit THEN RETURN END;
    UserRoleData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserRoleData__sv_NAME := jr_str("ROLE");
    IF jr_exc # NIL THEN RETURN END;
END UserRoleData__clinit;
PROCEDURE UserRoleData__initFields*(this: UserRoleData);
BEGIN
END UserRoleData__initFields;
PROCEDURE UserRoleData__init_0__p*(this: UserRoleData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserRoleData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserRoleData__init_0__p;
PROCEDURE UserRoleData__new_0__p*(): Object;
  VAR this: UserRoleData;
BEGIN
    UserRoleData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserRoleData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserRoleData__new_0__p;

