(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderHistoryRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  OrderHistoryRequestHelperFactory* = POINTER TO OrderHistoryRequestHelperFactoryDesc;
  OrderHistoryRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OrderHistoryRequestHelperFactory__sinit: BOOLEAN;
  OrderHistoryRequestHelperFactory__sv_CLASSNAME*: Object;
  OrderHistoryRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE OrderHistoryRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN OrderHistoryRequestHelperFactory__clinit(); RETURN OrderHistoryRequestHelperFactory__sv_CLASSNAME END OrderHistoryRequestHelperFactory__sget_CLASSNAME;
PROCEDURE OrderHistoryRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN OrderHistoryRequestHelperFactory__clinit(); OrderHistoryRequestHelperFactory__sv_CLASSNAME := v; RETURN v END OrderHistoryRequestHelperFactory__sset_CLASSNAME;
PROCEDURE OrderHistoryRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN OrderHistoryRequestHelperFactory__clinit(); RETURN OrderHistoryRequestHelperFactory__sv_FACTORYNAME END OrderHistoryRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE OrderHistoryRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN OrderHistoryRequestHelperFactory__clinit(); OrderHistoryRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END OrderHistoryRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE OrderHistoryRequestHelperFactory__clinit*();
BEGIN
    IF OrderHistoryRequestHelperFactory__sinit THEN RETURN END;
    OrderHistoryRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.OrderHistoryRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryRequestHelperFactory__sv_FACTORYNAME := jr_str("OrderHistoryRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryRequestHelperFactory__clinit;
PROCEDURE OrderHistoryRequestHelperFactory__initFields*(this: OrderHistoryRequestHelperFactory);
BEGIN
END OrderHistoryRequestHelperFactory__initFields;
PROCEDURE OrderHistoryRequestHelperFactory__init_0__p*(this: OrderHistoryRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryRequestHelperFactory__init_0__p;
PROCEDURE OrderHistoryRequestHelperFactory__new_0__p*(): Object;
  VAR this: OrderHistoryRequestHelperFactory;
BEGIN
    OrderHistoryRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: OrderHistoryRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(OrderHistoryRequestHelperFactory__uget_FACTORYNAME(this.jself), OrderHistoryRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

