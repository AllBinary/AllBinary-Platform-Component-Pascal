(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass PermissionItemsTag extends TableTag*)
TYPE
  PermissionItemsTag* = POINTER TO PermissionItemsTagDesc;
  PermissionItemsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  PermissionItemsTag__sinit: BOOLEAN;
PROCEDURE PermissionItemsTag__clinit*();
BEGIN
    IF PermissionItemsTag__sinit THEN RETURN END;
    PermissionItemsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsTag__clinit;
PROCEDURE PermissionItemsTag__initFields*(this: PermissionItemsTag);
BEGIN
END PermissionItemsTag__initFields;
PROCEDURE PermissionItemsTag__init_0__p*(this: PermissionItemsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PermissionItemsTag__u_setTagHelperFactory_1__hO(this, PermissionItemsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PermissionItemsTag__u_setTagRequestHelperFactory_1__hO(this, PermissionItemsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END PermissionItemsTag__init_0__p;
PROCEDURE PermissionItemsTag__new_0__p*(): Object;
  VAR this: PermissionItemsTag;
BEGIN
    PermissionItemsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PermissionItemsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PermissionItemsTag__new_0__p;

