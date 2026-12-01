(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass AdminConfigurationTag extends TableTag*)
TYPE
  AdminConfigurationTag* = POINTER TO AdminConfigurationTagDesc;
  AdminConfigurationTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  AdminConfigurationTag__sinit: BOOLEAN;
PROCEDURE AdminConfigurationTag__clinit*();
BEGIN
    IF AdminConfigurationTag__sinit THEN RETURN END;
    AdminConfigurationTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationTag__clinit;
PROCEDURE AdminConfigurationTag__initFields*(this: AdminConfigurationTag);
BEGIN
END AdminConfigurationTag__initFields;
PROCEDURE AdminConfigurationTag__init_0__p*(this: AdminConfigurationTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        AdminConfigurationTag__u_setTagHelperFactory_1__hO(this, AdminConfigurationHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        AdminConfigurationTag__u_setTagRequestHelperFactory_1__hO(this, AdminConfigurationRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationTag__init_0__p;
PROCEDURE AdminConfigurationTag__new_0__p*(): Object;
  VAR this: AdminConfigurationTag;
BEGIN
    AdminConfigurationTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfigurationTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfigurationTag__new_0__p;

