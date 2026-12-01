(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item.permission*)

(*jclass PermissionItemData extends Object*)
TYPE
  PermissionItemData* = POINTER TO PermissionItemDataDesc;
  PermissionItemDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PermissionItemData__sinit: BOOLEAN;
  PermissionItemData__sv_WHO*: Object;
  PermissionItemData__sv_WHAT*: Object;
  PermissionItemData__sv_TYPE*: Object;
  PermissionItemData__sv_START_TIME*: Object;
  PermissionItemData__sv_END_TIME*: Object;
  PermissionItemData__sv_REMOTE_ADDR*: Object;
PROCEDURE PermissionItemData__sget_WHO*(): Object; BEGIN PermissionItemData__clinit(); RETURN PermissionItemData__sv_WHO END PermissionItemData__sget_WHO;
PROCEDURE PermissionItemData__sset_WHO*(v: Object): Object; BEGIN PermissionItemData__clinit(); PermissionItemData__sv_WHO := v; RETURN v END PermissionItemData__sset_WHO;
PROCEDURE PermissionItemData__sget_WHAT*(): Object; BEGIN PermissionItemData__clinit(); RETURN PermissionItemData__sv_WHAT END PermissionItemData__sget_WHAT;
PROCEDURE PermissionItemData__sset_WHAT*(v: Object): Object; BEGIN PermissionItemData__clinit(); PermissionItemData__sv_WHAT := v; RETURN v END PermissionItemData__sset_WHAT;
PROCEDURE PermissionItemData__sget_TYPE*(): Object; BEGIN PermissionItemData__clinit(); RETURN PermissionItemData__sv_TYPE END PermissionItemData__sget_TYPE;
PROCEDURE PermissionItemData__sset_TYPE*(v: Object): Object; BEGIN PermissionItemData__clinit(); PermissionItemData__sv_TYPE := v; RETURN v END PermissionItemData__sset_TYPE;
PROCEDURE PermissionItemData__sget_START_TIME*(): Object; BEGIN PermissionItemData__clinit(); RETURN PermissionItemData__sv_START_TIME END PermissionItemData__sget_START_TIME;
PROCEDURE PermissionItemData__sset_START_TIME*(v: Object): Object; BEGIN PermissionItemData__clinit(); PermissionItemData__sv_START_TIME := v; RETURN v END PermissionItemData__sset_START_TIME;
PROCEDURE PermissionItemData__sget_END_TIME*(): Object; BEGIN PermissionItemData__clinit(); RETURN PermissionItemData__sv_END_TIME END PermissionItemData__sget_END_TIME;
PROCEDURE PermissionItemData__sset_END_TIME*(v: Object): Object; BEGIN PermissionItemData__clinit(); PermissionItemData__sv_END_TIME := v; RETURN v END PermissionItemData__sset_END_TIME;
PROCEDURE PermissionItemData__sget_REMOTE_ADDR*(): Object; BEGIN PermissionItemData__clinit(); RETURN PermissionItemData__sv_REMOTE_ADDR END PermissionItemData__sget_REMOTE_ADDR;
PROCEDURE PermissionItemData__sset_REMOTE_ADDR*(v: Object): Object; BEGIN PermissionItemData__clinit(); PermissionItemData__sv_REMOTE_ADDR := v; RETURN v END PermissionItemData__sset_REMOTE_ADDR;
PROCEDURE PermissionItemData__clinit*();
BEGIN
    IF PermissionItemData__sinit THEN RETURN END;
    PermissionItemData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemData__sv_WHO := jr_str("PERMISSIONSITEM_WHO");
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemData__sv_WHAT := jr_str("PERMISSIONSITEM_WHAT");
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemData__sv_TYPE := jr_str("PERMISSIONSITEM_TYPE");
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemData__sv_START_TIME := jr_str("PERMISSIONSITEM_START_TIME");
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemData__sv_END_TIME := jr_str("PERMISSIONSITEM_END_TIME");
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemData__sv_REMOTE_ADDR := jr_str("PERMISSIONSITEM_REMOTE_ADDR");
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemData__clinit;
PROCEDURE PermissionItemData__initFields*(this: PermissionItemData);
BEGIN
END PermissionItemData__initFields;
PROCEDURE PermissionItemData__init_0__p*(this: PermissionItemData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemData__init_0__p;
PROCEDURE PermissionItemData__new_0__p*(): Object;
  VAR this: PermissionItemData;
BEGIN
    PermissionItemData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PermissionItemData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PermissionItemData__new_0__p;

