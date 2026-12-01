(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.configuration*)

(*jclass AdminConfigurationData extends Object*)
TYPE
  AdminConfigurationData* = POINTER TO AdminConfigurationDataDesc;
  AdminConfigurationDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdminConfigurationData__sinit: BOOLEAN;
  AdminConfigurationData__sv_CONTEXTNAME*: Object;
PROCEDURE AdminConfigurationData__sget_CONTEXTNAME*(): Object; BEGIN AdminConfigurationData__clinit(); RETURN AdminConfigurationData__sv_CONTEXTNAME END AdminConfigurationData__sget_CONTEXTNAME;
PROCEDURE AdminConfigurationData__sset_CONTEXTNAME*(v: Object): Object; BEGIN AdminConfigurationData__clinit(); AdminConfigurationData__sv_CONTEXTNAME := v; RETURN v END AdminConfigurationData__sset_CONTEXTNAME;
PROCEDURE AdminConfigurationData__clinit*();
BEGIN
    IF AdminConfigurationData__sinit THEN RETURN END;
    AdminConfigurationData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationData__sv_CONTEXTNAME := jr_str("Admin");
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationData__clinit;
PROCEDURE AdminConfigurationData__initFields*(this: AdminConfigurationData);
BEGIN
END AdminConfigurationData__initFields;
PROCEDURE AdminConfigurationData__init_0__p*(this: AdminConfigurationData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationData__init_0__p;
PROCEDURE AdminConfigurationData__new_0__p*(): Object;
  VAR this: AdminConfigurationData;
BEGIN
    AdminConfigurationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfigurationData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfigurationData__new_0__p;

