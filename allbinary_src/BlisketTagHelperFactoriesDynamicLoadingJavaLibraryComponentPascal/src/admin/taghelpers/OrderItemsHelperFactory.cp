(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderItemsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  OrderItemsHelperFactory* = POINTER TO OrderItemsHelperFactoryDesc;
  OrderItemsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OrderItemsHelperFactory__sinit: BOOLEAN;
  OrderItemsHelperFactory__sv_CLASSNAME*: Object;
  OrderItemsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE OrderItemsHelperFactory__sget_CLASSNAME*(): Object; BEGIN OrderItemsHelperFactory__clinit(); RETURN OrderItemsHelperFactory__sv_CLASSNAME END OrderItemsHelperFactory__sget_CLASSNAME;
PROCEDURE OrderItemsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN OrderItemsHelperFactory__clinit(); OrderItemsHelperFactory__sv_CLASSNAME := v; RETURN v END OrderItemsHelperFactory__sset_CLASSNAME;
PROCEDURE OrderItemsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN OrderItemsHelperFactory__clinit(); RETURN OrderItemsHelperFactory__sv_FACTORYNAME END OrderItemsHelperFactory__sget_FACTORYNAME;
PROCEDURE OrderItemsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN OrderItemsHelperFactory__clinit(); OrderItemsHelperFactory__sv_FACTORYNAME := v; RETURN v END OrderItemsHelperFactory__sset_FACTORYNAME;
PROCEDURE OrderItemsHelperFactory__clinit*();
BEGIN
    IF OrderItemsHelperFactory__sinit THEN RETURN END;
    OrderItemsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.OrderItemsHelper");
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsHelperFactory__sv_FACTORYNAME := jr_str("OrderItemsHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsHelperFactory__clinit;
PROCEDURE OrderItemsHelperFactory__initFields*(this: OrderItemsHelperFactory);
BEGIN
END OrderItemsHelperFactory__initFields;
PROCEDURE OrderItemsHelperFactory__init_0__p*(this: OrderItemsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsHelperFactory__init_0__p;
PROCEDURE OrderItemsHelperFactory__new_0__p*(): Object;
  VAR this: OrderItemsHelperFactory;
BEGIN
    OrderItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: OrderItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(OrderItemsHelperFactory__uget_FACTORYNAME(this.jself), OrderItemsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

