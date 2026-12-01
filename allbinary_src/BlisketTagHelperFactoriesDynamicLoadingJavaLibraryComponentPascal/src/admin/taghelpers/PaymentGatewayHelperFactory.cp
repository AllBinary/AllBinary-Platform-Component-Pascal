(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentGatewayHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  PaymentGatewayHelperFactory* = POINTER TO PaymentGatewayHelperFactoryDesc;
  PaymentGatewayHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentGatewayHelperFactory__sinit: BOOLEAN;
  PaymentGatewayHelperFactory__sv_CLASSNAME*: Object;
  PaymentGatewayHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE PaymentGatewayHelperFactory__sget_CLASSNAME*(): Object; BEGIN PaymentGatewayHelperFactory__clinit(); RETURN PaymentGatewayHelperFactory__sv_CLASSNAME END PaymentGatewayHelperFactory__sget_CLASSNAME;
PROCEDURE PaymentGatewayHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN PaymentGatewayHelperFactory__clinit(); PaymentGatewayHelperFactory__sv_CLASSNAME := v; RETURN v END PaymentGatewayHelperFactory__sset_CLASSNAME;
PROCEDURE PaymentGatewayHelperFactory__sget_FACTORYNAME*(): Object; BEGIN PaymentGatewayHelperFactory__clinit(); RETURN PaymentGatewayHelperFactory__sv_FACTORYNAME END PaymentGatewayHelperFactory__sget_FACTORYNAME;
PROCEDURE PaymentGatewayHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN PaymentGatewayHelperFactory__clinit(); PaymentGatewayHelperFactory__sv_FACTORYNAME := v; RETURN v END PaymentGatewayHelperFactory__sset_FACTORYNAME;
PROCEDURE PaymentGatewayHelperFactory__clinit*();
BEGIN
    IF PaymentGatewayHelperFactory__sinit THEN RETURN END;
    PaymentGatewayHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.PaymentGatewayHelper");
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayHelperFactory__sv_FACTORYNAME := jr_str("PaymentGatewayFactory");
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayHelperFactory__clinit;
PROCEDURE PaymentGatewayHelperFactory__initFields*(this: PaymentGatewayHelperFactory);
BEGIN
END PaymentGatewayHelperFactory__initFields;
PROCEDURE PaymentGatewayHelperFactory__init_0__p*(this: PaymentGatewayHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayHelperFactory__init_0__p;
PROCEDURE PaymentGatewayHelperFactory__new_0__p*(): Object;
  VAR this: PaymentGatewayHelperFactory;
BEGIN
    PaymentGatewayHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayHelperFactory__new_0__p;
PROCEDURE (VAR this: PaymentGatewayHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(PaymentGatewayHelperFactory__uget_FACTORYNAME(this.jself), PaymentGatewayHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

