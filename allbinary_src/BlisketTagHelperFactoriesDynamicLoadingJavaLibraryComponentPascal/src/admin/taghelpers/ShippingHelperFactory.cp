(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass ShippingHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  ShippingHelperFactory* = POINTER TO ShippingHelperFactoryDesc;
  ShippingHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShippingHelperFactory__sinit: BOOLEAN;
  ShippingHelperFactory__sv_CLASSNAME*: Object;
  ShippingHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE ShippingHelperFactory__sget_CLASSNAME*(): Object; BEGIN ShippingHelperFactory__clinit(); RETURN ShippingHelperFactory__sv_CLASSNAME END ShippingHelperFactory__sget_CLASSNAME;
PROCEDURE ShippingHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN ShippingHelperFactory__clinit(); ShippingHelperFactory__sv_CLASSNAME := v; RETURN v END ShippingHelperFactory__sset_CLASSNAME;
PROCEDURE ShippingHelperFactory__sget_FACTORYNAME*(): Object; BEGIN ShippingHelperFactory__clinit(); RETURN ShippingHelperFactory__sv_FACTORYNAME END ShippingHelperFactory__sget_FACTORYNAME;
PROCEDURE ShippingHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN ShippingHelperFactory__clinit(); ShippingHelperFactory__sv_FACTORYNAME := v; RETURN v END ShippingHelperFactory__sset_FACTORYNAME;
PROCEDURE ShippingHelperFactory__clinit*();
BEGIN
    IF ShippingHelperFactory__sinit THEN RETURN END;
    ShippingHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShippingHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.ShippingHelper");
    IF jr_exc # NIL THEN RETURN END;
    ShippingHelperFactory__sv_FACTORYNAME := jr_str("ShippingHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END ShippingHelperFactory__clinit;
PROCEDURE ShippingHelperFactory__initFields*(this: ShippingHelperFactory);
BEGIN
END ShippingHelperFactory__initFields;
PROCEDURE ShippingHelperFactory__init_0__p*(this: ShippingHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingHelperFactory__init_0__p;
PROCEDURE ShippingHelperFactory__new_0__p*(): Object;
  VAR this: ShippingHelperFactory;
BEGIN
    ShippingHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingHelperFactory__new_0__p;
PROCEDURE (VAR this: ShippingHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(ShippingHelperFactory__uget_FACTORYNAME(this.jself), ShippingHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

