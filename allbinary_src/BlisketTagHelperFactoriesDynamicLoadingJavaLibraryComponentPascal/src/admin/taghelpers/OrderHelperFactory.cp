(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  OrderHelperFactory* = POINTER TO OrderHelperFactoryDesc;
  OrderHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OrderHelperFactory__sinit: BOOLEAN;
  OrderHelperFactory__sv_CLASSNAME*: Object;
  OrderHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE OrderHelperFactory__sget_CLASSNAME*(): Object; BEGIN OrderHelperFactory__clinit(); RETURN OrderHelperFactory__sv_CLASSNAME END OrderHelperFactory__sget_CLASSNAME;
PROCEDURE OrderHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN OrderHelperFactory__clinit(); OrderHelperFactory__sv_CLASSNAME := v; RETURN v END OrderHelperFactory__sset_CLASSNAME;
PROCEDURE OrderHelperFactory__sget_FACTORYNAME*(): Object; BEGIN OrderHelperFactory__clinit(); RETURN OrderHelperFactory__sv_FACTORYNAME END OrderHelperFactory__sget_FACTORYNAME;
PROCEDURE OrderHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN OrderHelperFactory__clinit(); OrderHelperFactory__sv_FACTORYNAME := v; RETURN v END OrderHelperFactory__sset_FACTORYNAME;
PROCEDURE OrderHelperFactory__clinit*();
BEGIN
    IF OrderHelperFactory__sinit THEN RETURN END;
    OrderHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrderHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.OrderHelper");
    IF jr_exc # NIL THEN RETURN END;
    OrderHelperFactory__sv_FACTORYNAME := jr_str("OrderHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END OrderHelperFactory__clinit;
PROCEDURE OrderHelperFactory__initFields*(this: OrderHelperFactory);
BEGIN
END OrderHelperFactory__initFields;
PROCEDURE OrderHelperFactory__init_0__p*(this: OrderHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderHelperFactory__init_0__p;
PROCEDURE OrderHelperFactory__new_0__p*(): Object;
  VAR this: OrderHelperFactory;
BEGIN
    OrderHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHelperFactory__new_0__p;
PROCEDURE (VAR this: OrderHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(OrderHelperFactory__uget_FACTORYNAME(this.jself), OrderHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

