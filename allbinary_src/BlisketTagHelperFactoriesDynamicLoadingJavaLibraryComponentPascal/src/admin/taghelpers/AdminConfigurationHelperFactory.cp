(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AdminConfigurationHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  AdminConfigurationHelperFactory* = POINTER TO AdminConfigurationHelperFactoryDesc;
  AdminConfigurationHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdminConfigurationHelperFactory__sinit: BOOLEAN;
  AdminConfigurationHelperFactory__sv_CLASSNAME*: Object;
  AdminConfigurationHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE AdminConfigurationHelperFactory__sget_CLASSNAME*(): Object; BEGIN AdminConfigurationHelperFactory__clinit(); RETURN AdminConfigurationHelperFactory__sv_CLASSNAME END AdminConfigurationHelperFactory__sget_CLASSNAME;
PROCEDURE AdminConfigurationHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN AdminConfigurationHelperFactory__clinit(); AdminConfigurationHelperFactory__sv_CLASSNAME := v; RETURN v END AdminConfigurationHelperFactory__sset_CLASSNAME;
PROCEDURE AdminConfigurationHelperFactory__sget_FACTORYNAME*(): Object; BEGIN AdminConfigurationHelperFactory__clinit(); RETURN AdminConfigurationHelperFactory__sv_FACTORYNAME END AdminConfigurationHelperFactory__sget_FACTORYNAME;
PROCEDURE AdminConfigurationHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN AdminConfigurationHelperFactory__clinit(); AdminConfigurationHelperFactory__sv_FACTORYNAME := v; RETURN v END AdminConfigurationHelperFactory__sset_FACTORYNAME;
PROCEDURE AdminConfigurationHelperFactory__clinit*();
BEGIN
    IF AdminConfigurationHelperFactory__sinit THEN RETURN END;
    AdminConfigurationHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.AdminConfigurationHelper");
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationHelperFactory__sv_FACTORYNAME := jr_str("AdminConfigurationHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationHelperFactory__clinit;
PROCEDURE AdminConfigurationHelperFactory__initFields*(this: AdminConfigurationHelperFactory);
BEGIN
END AdminConfigurationHelperFactory__initFields;
PROCEDURE AdminConfigurationHelperFactory__init_0__p*(this: AdminConfigurationHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationHelperFactory__init_0__p;
PROCEDURE AdminConfigurationHelperFactory__new_0__p*(): Object;
  VAR this: AdminConfigurationHelperFactory;
BEGIN
    AdminConfigurationHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfigurationHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfigurationHelperFactory__new_0__p;
PROCEDURE (VAR this: AdminConfigurationHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(AdminConfigurationHelperFactory__uget_FACTORYNAME(this.jself), AdminConfigurationHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

