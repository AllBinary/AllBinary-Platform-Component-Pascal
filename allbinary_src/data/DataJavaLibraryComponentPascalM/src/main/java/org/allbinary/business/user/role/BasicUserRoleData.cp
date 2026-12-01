(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.role*)

(*jclass BasicUserRoleData extends Object*)
TYPE
  BasicUserRoleData* = POINTER TO BasicUserRoleDataDesc;
  BasicUserRoleDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicUserRoleData__sinit: BOOLEAN;
  BasicUserRoleData__sv_NAME*: Object;
PROCEDURE BasicUserRoleData__sget_NAME*(): Object; BEGIN BasicUserRoleData__clinit(); RETURN BasicUserRoleData__sv_NAME END BasicUserRoleData__sget_NAME;
PROCEDURE BasicUserRoleData__sset_NAME*(v: Object): Object; BEGIN BasicUserRoleData__clinit(); BasicUserRoleData__sv_NAME := v; RETURN v END BasicUserRoleData__sset_NAME;
PROCEDURE BasicUserRoleData__clinit*();
BEGIN
    IF BasicUserRoleData__sinit THEN RETURN END;
    BasicUserRoleData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicUserRoleData__sv_NAME := jr_str("BASIC_USER_ROLE_NAME");
    IF jr_exc # NIL THEN RETURN END;
END BasicUserRoleData__clinit;
PROCEDURE BasicUserRoleData__initFields*(this: BasicUserRoleData);
BEGIN
END BasicUserRoleData__initFields;
PROCEDURE BasicUserRoleData__init_0__p*(this: BasicUserRoleData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicUserRoleData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicUserRoleData__init_0__p;
PROCEDURE BasicUserRoleData__new_0__p*(): Object;
  VAR this: BasicUserRoleData;
BEGIN
    BasicUserRoleData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicUserRoleData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicUserRoleData__new_0__p;

