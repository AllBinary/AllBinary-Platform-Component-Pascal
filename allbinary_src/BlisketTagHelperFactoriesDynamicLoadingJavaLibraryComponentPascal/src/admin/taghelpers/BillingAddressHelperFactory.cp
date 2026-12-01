(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BillingAddressHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  BillingAddressHelperFactory* = POINTER TO BillingAddressHelperFactoryDesc;
  BillingAddressHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BillingAddressHelperFactory__sinit: BOOLEAN;
  BillingAddressHelperFactory__sv_CLASSNAME*: Object;
  BillingAddressHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE BillingAddressHelperFactory__sget_CLASSNAME*(): Object; BEGIN BillingAddressHelperFactory__clinit(); RETURN BillingAddressHelperFactory__sv_CLASSNAME END BillingAddressHelperFactory__sget_CLASSNAME;
PROCEDURE BillingAddressHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN BillingAddressHelperFactory__clinit(); BillingAddressHelperFactory__sv_CLASSNAME := v; RETURN v END BillingAddressHelperFactory__sset_CLASSNAME;
PROCEDURE BillingAddressHelperFactory__sget_FACTORYNAME*(): Object; BEGIN BillingAddressHelperFactory__clinit(); RETURN BillingAddressHelperFactory__sv_FACTORYNAME END BillingAddressHelperFactory__sget_FACTORYNAME;
PROCEDURE BillingAddressHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN BillingAddressHelperFactory__clinit(); BillingAddressHelperFactory__sv_FACTORYNAME := v; RETURN v END BillingAddressHelperFactory__sset_FACTORYNAME;
PROCEDURE BillingAddressHelperFactory__clinit*();
BEGIN
    IF BillingAddressHelperFactory__sinit THEN RETURN END;
    BillingAddressHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.BillingAddressHelper");
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressHelperFactory__sv_FACTORYNAME := jr_str("BillingAddressHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressHelperFactory__clinit;
PROCEDURE BillingAddressHelperFactory__initFields*(this: BillingAddressHelperFactory);
BEGIN
END BillingAddressHelperFactory__initFields;
PROCEDURE BillingAddressHelperFactory__init_0__p*(this: BillingAddressHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressHelperFactory__init_0__p;
PROCEDURE BillingAddressHelperFactory__new_0__p*(): Object;
  VAR this: BillingAddressHelperFactory;
BEGIN
    BillingAddressHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressHelperFactory__new_0__p;
PROCEDURE (VAR this: BillingAddressHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(BillingAddressHelperFactory__uget_FACTORYNAME(this.jself), BillingAddressHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

