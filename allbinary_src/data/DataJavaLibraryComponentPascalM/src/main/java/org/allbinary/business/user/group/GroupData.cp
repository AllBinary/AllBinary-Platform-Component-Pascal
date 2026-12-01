(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.group*)

(*jclass GroupData extends Object*)
TYPE
  GroupData* = POINTER TO GroupDataDesc;
  GroupDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GroupData__sinit: BOOLEAN;
  GroupData__sv_NAME*: Object;
PROCEDURE GroupData__sget_NAME*(): Object; BEGIN GroupData__clinit(); RETURN GroupData__sv_NAME END GroupData__sget_NAME;
PROCEDURE GroupData__sset_NAME*(v: Object): Object; BEGIN GroupData__clinit(); GroupData__sv_NAME := v; RETURN v END GroupData__sset_NAME;
PROCEDURE GroupData__clinit*();
BEGIN
    IF GroupData__sinit THEN RETURN END;
    GroupData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GroupData__sv_NAME := jr_str("GROUP_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GroupData__clinit;
PROCEDURE GroupData__initFields*(this: GroupData);
BEGIN
END GroupData__initFields;
PROCEDURE GroupData__init_0__p*(this: GroupData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GroupData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GroupData__init_0__p;
PROCEDURE GroupData__new_0__p*(): Object;
  VAR this: GroupData;
BEGIN
    GroupData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GroupData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GroupData__new_0__p;

