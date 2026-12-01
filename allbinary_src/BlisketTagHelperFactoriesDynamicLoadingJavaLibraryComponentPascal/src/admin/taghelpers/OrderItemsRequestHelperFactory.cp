(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderItemsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  OrderItemsRequestHelperFactory* = POINTER TO OrderItemsRequestHelperFactoryDesc;
  OrderItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OrderItemsRequestHelperFactory__sinit: BOOLEAN;
  OrderItemsRequestHelperFactory__sv_CLASSNAME*: Object;
  OrderItemsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE OrderItemsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN OrderItemsRequestHelperFactory__clinit(); RETURN OrderItemsRequestHelperFactory__sv_CLASSNAME END OrderItemsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE OrderItemsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN OrderItemsRequestHelperFactory__clinit(); OrderItemsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END OrderItemsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE OrderItemsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN OrderItemsRequestHelperFactory__clinit(); RETURN OrderItemsRequestHelperFactory__sv_FACTORYNAME END OrderItemsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE OrderItemsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN OrderItemsRequestHelperFactory__clinit(); OrderItemsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END OrderItemsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE OrderItemsRequestHelperFactory__clinit*();
BEGIN
    IF OrderItemsRequestHelperFactory__sinit THEN RETURN END;
    OrderItemsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.OrderItemsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsRequestHelperFactory__sv_FACTORYNAME := jr_str("OrderItemsRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsRequestHelperFactory__clinit;
PROCEDURE OrderItemsRequestHelperFactory__initFields*(this: OrderItemsRequestHelperFactory);
BEGIN
END OrderItemsRequestHelperFactory__initFields;
PROCEDURE OrderItemsRequestHelperFactory__init_0__p*(this: OrderItemsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsRequestHelperFactory__init_0__p;
PROCEDURE OrderItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: OrderItemsRequestHelperFactory;
BEGIN
    OrderItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: OrderItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(OrderItemsRequestHelperFactory__uget_FACTORYNAME(this.jself), OrderItemsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

