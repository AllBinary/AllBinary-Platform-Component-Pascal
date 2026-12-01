(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  PaymentHelperFactory* = POINTER TO PaymentHelperFactoryDesc;
  PaymentHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentHelperFactory__sinit: BOOLEAN;
  PaymentHelperFactory__sv_CLASSNAME*: Object;
  PaymentHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE PaymentHelperFactory__sget_CLASSNAME*(): Object; BEGIN PaymentHelperFactory__clinit(); RETURN PaymentHelperFactory__sv_CLASSNAME END PaymentHelperFactory__sget_CLASSNAME;
PROCEDURE PaymentHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN PaymentHelperFactory__clinit(); PaymentHelperFactory__sv_CLASSNAME := v; RETURN v END PaymentHelperFactory__sset_CLASSNAME;
PROCEDURE PaymentHelperFactory__sget_FACTORYNAME*(): Object; BEGIN PaymentHelperFactory__clinit(); RETURN PaymentHelperFactory__sv_FACTORYNAME END PaymentHelperFactory__sget_FACTORYNAME;
PROCEDURE PaymentHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN PaymentHelperFactory__clinit(); PaymentHelperFactory__sv_FACTORYNAME := v; RETURN v END PaymentHelperFactory__sset_FACTORYNAME;
PROCEDURE PaymentHelperFactory__clinit*();
BEGIN
    IF PaymentHelperFactory__sinit THEN RETURN END;
    PaymentHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.PaymentHelper");
    IF jr_exc # NIL THEN RETURN END;
    PaymentHelperFactory__sv_FACTORYNAME := jr_str("PaymentHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END PaymentHelperFactory__clinit;
PROCEDURE PaymentHelperFactory__initFields*(this: PaymentHelperFactory);
BEGIN
END PaymentHelperFactory__initFields;
PROCEDURE PaymentHelperFactory__init_0__p*(this: PaymentHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentHelperFactory__init_0__p;
PROCEDURE PaymentHelperFactory__new_0__p*(): Object;
  VAR this: PaymentHelperFactory;
BEGIN
    PaymentHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentHelperFactory__new_0__p;
PROCEDURE (VAR this: PaymentHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(PaymentHelperFactory__uget_FACTORYNAME(this.jself), PaymentHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

