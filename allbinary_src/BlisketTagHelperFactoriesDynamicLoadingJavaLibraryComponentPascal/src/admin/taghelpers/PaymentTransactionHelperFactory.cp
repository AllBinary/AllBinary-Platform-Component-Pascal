(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentTransactionHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  PaymentTransactionHelperFactory* = POINTER TO PaymentTransactionHelperFactoryDesc;
  PaymentTransactionHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentTransactionHelperFactory__sinit: BOOLEAN;
  PaymentTransactionHelperFactory__sv_CLASSNAME*: Object;
  PaymentTransactionHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE PaymentTransactionHelperFactory__sget_CLASSNAME*(): Object; BEGIN PaymentTransactionHelperFactory__clinit(); RETURN PaymentTransactionHelperFactory__sv_CLASSNAME END PaymentTransactionHelperFactory__sget_CLASSNAME;
PROCEDURE PaymentTransactionHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN PaymentTransactionHelperFactory__clinit(); PaymentTransactionHelperFactory__sv_CLASSNAME := v; RETURN v END PaymentTransactionHelperFactory__sset_CLASSNAME;
PROCEDURE PaymentTransactionHelperFactory__sget_FACTORYNAME*(): Object; BEGIN PaymentTransactionHelperFactory__clinit(); RETURN PaymentTransactionHelperFactory__sv_FACTORYNAME END PaymentTransactionHelperFactory__sget_FACTORYNAME;
PROCEDURE PaymentTransactionHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN PaymentTransactionHelperFactory__clinit(); PaymentTransactionHelperFactory__sv_FACTORYNAME := v; RETURN v END PaymentTransactionHelperFactory__sset_FACTORYNAME;
PROCEDURE PaymentTransactionHelperFactory__clinit*();
BEGIN
    IF PaymentTransactionHelperFactory__sinit THEN RETURN END;
    PaymentTransactionHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.PaymentTransactionHelper");
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionHelperFactory__sv_FACTORYNAME := jr_str("PaymentTransactionFactory");
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionHelperFactory__clinit;
PROCEDURE PaymentTransactionHelperFactory__initFields*(this: PaymentTransactionHelperFactory);
BEGIN
END PaymentTransactionHelperFactory__initFields;
PROCEDURE PaymentTransactionHelperFactory__init_0__p*(this: PaymentTransactionHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionHelperFactory__init_0__p;
PROCEDURE PaymentTransactionHelperFactory__new_0__p*(): Object;
  VAR this: PaymentTransactionHelperFactory;
BEGIN
    PaymentTransactionHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTransactionHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTransactionHelperFactory__new_0__p;
PROCEDURE (VAR this: PaymentTransactionHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(PaymentTransactionHelperFactory__uget_FACTORYNAME(this.jself), PaymentTransactionHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

