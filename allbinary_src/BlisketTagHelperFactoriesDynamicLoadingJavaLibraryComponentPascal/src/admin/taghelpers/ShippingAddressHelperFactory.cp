(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass ShippingAddressHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  ShippingAddressHelperFactory* = POINTER TO ShippingAddressHelperFactoryDesc;
  ShippingAddressHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShippingAddressHelperFactory__sinit: BOOLEAN;
  ShippingAddressHelperFactory__sv_CLASSNAME*: Object;
  ShippingAddressHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE ShippingAddressHelperFactory__sget_CLASSNAME*(): Object; BEGIN ShippingAddressHelperFactory__clinit(); RETURN ShippingAddressHelperFactory__sv_CLASSNAME END ShippingAddressHelperFactory__sget_CLASSNAME;
PROCEDURE ShippingAddressHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN ShippingAddressHelperFactory__clinit(); ShippingAddressHelperFactory__sv_CLASSNAME := v; RETURN v END ShippingAddressHelperFactory__sset_CLASSNAME;
PROCEDURE ShippingAddressHelperFactory__sget_FACTORYNAME*(): Object; BEGIN ShippingAddressHelperFactory__clinit(); RETURN ShippingAddressHelperFactory__sv_FACTORYNAME END ShippingAddressHelperFactory__sget_FACTORYNAME;
PROCEDURE ShippingAddressHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN ShippingAddressHelperFactory__clinit(); ShippingAddressHelperFactory__sv_FACTORYNAME := v; RETURN v END ShippingAddressHelperFactory__sset_FACTORYNAME;
PROCEDURE ShippingAddressHelperFactory__clinit*();
BEGIN
    IF ShippingAddressHelperFactory__sinit THEN RETURN END;
    ShippingAddressHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.ShippingAddressHelper");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressHelperFactory__sv_FACTORYNAME := jr_str("ShippingAddressHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressHelperFactory__clinit;
PROCEDURE ShippingAddressHelperFactory__initFields*(this: ShippingAddressHelperFactory);
BEGIN
END ShippingAddressHelperFactory__initFields;
PROCEDURE ShippingAddressHelperFactory__init_0__p*(this: ShippingAddressHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressHelperFactory__init_0__p;
PROCEDURE ShippingAddressHelperFactory__new_0__p*(): Object;
  VAR this: ShippingAddressHelperFactory;
BEGIN
    ShippingAddressHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingAddressHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingAddressHelperFactory__new_0__p;
PROCEDURE (VAR this: ShippingAddressHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(ShippingAddressHelperFactory__uget_FACTORYNAME(this.jself), ShippingAddressHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

