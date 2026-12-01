(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PermissionItemsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  PermissionItemsHelperFactory* = POINTER TO PermissionItemsHelperFactoryDesc;
  PermissionItemsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PermissionItemsHelperFactory__sinit: BOOLEAN;
  PermissionItemsHelperFactory__sv_CLASSNAME*: Object;
  PermissionItemsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE PermissionItemsHelperFactory__sget_CLASSNAME*(): Object; BEGIN PermissionItemsHelperFactory__clinit(); RETURN PermissionItemsHelperFactory__sv_CLASSNAME END PermissionItemsHelperFactory__sget_CLASSNAME;
PROCEDURE PermissionItemsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN PermissionItemsHelperFactory__clinit(); PermissionItemsHelperFactory__sv_CLASSNAME := v; RETURN v END PermissionItemsHelperFactory__sset_CLASSNAME;
PROCEDURE PermissionItemsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN PermissionItemsHelperFactory__clinit(); RETURN PermissionItemsHelperFactory__sv_FACTORYNAME END PermissionItemsHelperFactory__sget_FACTORYNAME;
PROCEDURE PermissionItemsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN PermissionItemsHelperFactory__clinit(); PermissionItemsHelperFactory__sv_FACTORYNAME := v; RETURN v END PermissionItemsHelperFactory__sset_FACTORYNAME;
PROCEDURE PermissionItemsHelperFactory__clinit*();
BEGIN
    IF PermissionItemsHelperFactory__sinit THEN RETURN END;
    PermissionItemsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.PermissionItemsHelper");
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsHelperFactory__sv_FACTORYNAME := jr_str("PermissionItemsHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsHelperFactory__clinit;
PROCEDURE PermissionItemsHelperFactory__initFields*(this: PermissionItemsHelperFactory);
BEGIN
END PermissionItemsHelperFactory__initFields;
PROCEDURE PermissionItemsHelperFactory__init_0__p*(this: PermissionItemsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsHelperFactory__init_0__p;
PROCEDURE PermissionItemsHelperFactory__new_0__p*(): Object;
  VAR this: PermissionItemsHelperFactory;
BEGIN
    PermissionItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PermissionItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PermissionItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: PermissionItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(PermissionItemsHelperFactory__uget_FACTORYNAME(this.jself), PermissionItemsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

