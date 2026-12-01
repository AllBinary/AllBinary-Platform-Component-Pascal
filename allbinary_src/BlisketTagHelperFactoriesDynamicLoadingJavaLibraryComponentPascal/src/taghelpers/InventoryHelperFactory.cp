(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass InventoryHelperFactory extends Object*)
TYPE
  InventoryHelperFactory* = POINTER TO InventoryHelperFactoryDesc;
  InventoryHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InventoryHelperFactory__sinit: BOOLEAN;
  InventoryHelperFactory__sv_CLASSNAME*: Object;
  InventoryHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE InventoryHelperFactory__sget_CLASSNAME*(): Object; BEGIN InventoryHelperFactory__clinit(); RETURN InventoryHelperFactory__sv_CLASSNAME END InventoryHelperFactory__sget_CLASSNAME;
PROCEDURE InventoryHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN InventoryHelperFactory__clinit(); InventoryHelperFactory__sv_CLASSNAME := v; RETURN v END InventoryHelperFactory__sset_CLASSNAME;
PROCEDURE InventoryHelperFactory__sget_FACTORYNAME*(): Object; BEGIN InventoryHelperFactory__clinit(); RETURN InventoryHelperFactory__sv_FACTORYNAME END InventoryHelperFactory__sget_FACTORYNAME;
PROCEDURE InventoryHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN InventoryHelperFactory__clinit(); InventoryHelperFactory__sv_FACTORYNAME := v; RETURN v END InventoryHelperFactory__sset_FACTORYNAME;
PROCEDURE InventoryHelperFactory__clinit*();
BEGIN
    IF InventoryHelperFactory__sinit THEN RETURN END;
    InventoryHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventoryHelperFactory__sv_CLASSNAME := jr_str("taghelpers.InventoryHelper");
    IF jr_exc # NIL THEN RETURN END;
    InventoryHelperFactory__sv_FACTORYNAME := jr_str("taghelpers.InventoryHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END InventoryHelperFactory__clinit;
PROCEDURE InventoryHelperFactory__initFields*(this: InventoryHelperFactory);
BEGIN
END InventoryHelperFactory__initFields;
PROCEDURE InventoryHelperFactory__init_0__p*(this: InventoryHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryHelperFactory__init_0__p;
PROCEDURE InventoryHelperFactory__new_0__p*(): Object;
  VAR this: InventoryHelperFactory;
BEGIN
    InventoryHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryHelperFactory__new_0__p;
PROCEDURE InventoryHelperFactory__s_getInstance_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
BEGIN
    InventoryHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HelperFactory__s_getInstance_4__hTTOO(InventoryHelperFactory__uget_FACTORYNAME(NIL), InventoryHelperFactory__uget_CLASSNAME(NIL), l_hashMap, l_pageContext);
    RETURN NIL;
END InventoryHelperFactory__s_getInstance_2__pOO;

