(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PermissionItemsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  PermissionItemsRequestHelperFactory* = POINTER TO PermissionItemsRequestHelperFactoryDesc;
  PermissionItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PermissionItemsRequestHelperFactory__sinit: BOOLEAN;
  PermissionItemsRequestHelperFactory__sv_CLASSNAME*: Object;
  PermissionItemsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE PermissionItemsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN PermissionItemsRequestHelperFactory__clinit(); RETURN PermissionItemsRequestHelperFactory__sv_CLASSNAME END PermissionItemsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE PermissionItemsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN PermissionItemsRequestHelperFactory__clinit(); PermissionItemsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END PermissionItemsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE PermissionItemsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN PermissionItemsRequestHelperFactory__clinit(); RETURN PermissionItemsRequestHelperFactory__sv_FACTORYNAME END PermissionItemsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE PermissionItemsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN PermissionItemsRequestHelperFactory__clinit(); PermissionItemsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END PermissionItemsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE PermissionItemsRequestHelperFactory__clinit*();
BEGIN
    IF PermissionItemsRequestHelperFactory__sinit THEN RETURN END;
    PermissionItemsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.PermissionItemsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsRequestHelperFactory__sv_FACTORYNAME := jr_str("PermissionItemsRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsRequestHelperFactory__clinit;
PROCEDURE PermissionItemsRequestHelperFactory__initFields*(this: PermissionItemsRequestHelperFactory);
BEGIN
END PermissionItemsRequestHelperFactory__initFields;
PROCEDURE PermissionItemsRequestHelperFactory__init_0__p*(this: PermissionItemsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsRequestHelperFactory__init_0__p;
PROCEDURE PermissionItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: PermissionItemsRequestHelperFactory;
BEGIN
    PermissionItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PermissionItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PermissionItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: PermissionItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(PermissionItemsRequestHelperFactory__uget_FACTORYNAME(this.jself), PermissionItemsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

