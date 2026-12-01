(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AdminConfigurationRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  AdminConfigurationRequestHelperFactory* = POINTER TO AdminConfigurationRequestHelperFactoryDesc;
  AdminConfigurationRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdminConfigurationRequestHelperFactory__sinit: BOOLEAN;
  AdminConfigurationRequestHelperFactory__sv_CLASSNAME*: Object;
  AdminConfigurationRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE AdminConfigurationRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN AdminConfigurationRequestHelperFactory__clinit(); RETURN AdminConfigurationRequestHelperFactory__sv_CLASSNAME END AdminConfigurationRequestHelperFactory__sget_CLASSNAME;
PROCEDURE AdminConfigurationRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN AdminConfigurationRequestHelperFactory__clinit(); AdminConfigurationRequestHelperFactory__sv_CLASSNAME := v; RETURN v END AdminConfigurationRequestHelperFactory__sset_CLASSNAME;
PROCEDURE AdminConfigurationRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN AdminConfigurationRequestHelperFactory__clinit(); RETURN AdminConfigurationRequestHelperFactory__sv_FACTORYNAME END AdminConfigurationRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE AdminConfigurationRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN AdminConfigurationRequestHelperFactory__clinit(); AdminConfigurationRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END AdminConfigurationRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE AdminConfigurationRequestHelperFactory__clinit*();
BEGIN
    IF AdminConfigurationRequestHelperFactory__sinit THEN RETURN END;
    AdminConfigurationRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.AdminConfigurationRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationRequestHelperFactory__sv_FACTORYNAME := jr_str("AdminConfigurationRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationRequestHelperFactory__clinit;
PROCEDURE AdminConfigurationRequestHelperFactory__initFields*(this: AdminConfigurationRequestHelperFactory);
BEGIN
END AdminConfigurationRequestHelperFactory__initFields;
PROCEDURE AdminConfigurationRequestHelperFactory__init_0__p*(this: AdminConfigurationRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationRequestHelperFactory__init_0__p;
PROCEDURE AdminConfigurationRequestHelperFactory__new_0__p*(): Object;
  VAR this: AdminConfigurationRequestHelperFactory;
BEGIN
    AdminConfigurationRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfigurationRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfigurationRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: AdminConfigurationRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(AdminConfigurationRequestHelperFactory__uget_FACTORYNAME(this.jself), AdminConfigurationRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

