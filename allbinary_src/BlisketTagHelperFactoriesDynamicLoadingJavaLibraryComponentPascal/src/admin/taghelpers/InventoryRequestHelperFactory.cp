(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass InventoryRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  InventoryRequestHelperFactory* = POINTER TO InventoryRequestHelperFactoryDesc;
  InventoryRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InventoryRequestHelperFactory__sinit: BOOLEAN;
  InventoryRequestHelperFactory__sv_CLASSNAME*: Object;
  InventoryRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE InventoryRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN InventoryRequestHelperFactory__clinit(); RETURN InventoryRequestHelperFactory__sv_CLASSNAME END InventoryRequestHelperFactory__sget_CLASSNAME;
PROCEDURE InventoryRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN InventoryRequestHelperFactory__clinit(); InventoryRequestHelperFactory__sv_CLASSNAME := v; RETURN v END InventoryRequestHelperFactory__sset_CLASSNAME;
PROCEDURE InventoryRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN InventoryRequestHelperFactory__clinit(); RETURN InventoryRequestHelperFactory__sv_FACTORYNAME END InventoryRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE InventoryRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN InventoryRequestHelperFactory__clinit(); InventoryRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END InventoryRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE InventoryRequestHelperFactory__clinit*();
BEGIN
    IF InventoryRequestHelperFactory__sinit THEN RETURN END;
    InventoryRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventoryRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.InventoryRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    InventoryRequestHelperFactory__sv_FACTORYNAME := jr_str("InventoryRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END InventoryRequestHelperFactory__clinit;
PROCEDURE InventoryRequestHelperFactory__initFields*(this: InventoryRequestHelperFactory);
BEGIN
END InventoryRequestHelperFactory__initFields;
PROCEDURE InventoryRequestHelperFactory__init_0__p*(this: InventoryRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryRequestHelperFactory__init_0__p;
PROCEDURE InventoryRequestHelperFactory__new_0__p*(): Object;
  VAR this: InventoryRequestHelperFactory;
BEGIN
    InventoryRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: InventoryRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(InventoryRequestHelperFactory__uget_FACTORYNAME(this.jself), InventoryRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

