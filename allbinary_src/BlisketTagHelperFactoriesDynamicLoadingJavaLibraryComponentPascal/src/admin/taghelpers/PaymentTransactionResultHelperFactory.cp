(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentTransactionResultHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  PaymentTransactionResultHelperFactory* = POINTER TO PaymentTransactionResultHelperFactoryDesc;
  PaymentTransactionResultHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentTransactionResultHelperFactory__sinit: BOOLEAN;
  PaymentTransactionResultHelperFactory__sv_CLASSNAME*: Object;
  PaymentTransactionResultHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE PaymentTransactionResultHelperFactory__sget_CLASSNAME*(): Object; BEGIN PaymentTransactionResultHelperFactory__clinit(); RETURN PaymentTransactionResultHelperFactory__sv_CLASSNAME END PaymentTransactionResultHelperFactory__sget_CLASSNAME;
PROCEDURE PaymentTransactionResultHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN PaymentTransactionResultHelperFactory__clinit(); PaymentTransactionResultHelperFactory__sv_CLASSNAME := v; RETURN v END PaymentTransactionResultHelperFactory__sset_CLASSNAME;
PROCEDURE PaymentTransactionResultHelperFactory__sget_FACTORYNAME*(): Object; BEGIN PaymentTransactionResultHelperFactory__clinit(); RETURN PaymentTransactionResultHelperFactory__sv_FACTORYNAME END PaymentTransactionResultHelperFactory__sget_FACTORYNAME;
PROCEDURE PaymentTransactionResultHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN PaymentTransactionResultHelperFactory__clinit(); PaymentTransactionResultHelperFactory__sv_FACTORYNAME := v; RETURN v END PaymentTransactionResultHelperFactory__sset_FACTORYNAME;
PROCEDURE PaymentTransactionResultHelperFactory__clinit*();
BEGIN
    IF PaymentTransactionResultHelperFactory__sinit THEN RETURN END;
    PaymentTransactionResultHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionResultHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.PaymentTransactionResultHelper");
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionResultHelperFactory__sv_FACTORYNAME := jr_str("PaymentTransactionResultFactory");
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionResultHelperFactory__clinit;
PROCEDURE PaymentTransactionResultHelperFactory__initFields*(this: PaymentTransactionResultHelperFactory);
BEGIN
END PaymentTransactionResultHelperFactory__initFields;
PROCEDURE PaymentTransactionResultHelperFactory__init_0__p*(this: PaymentTransactionResultHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionResultHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionResultHelperFactory__init_0__p;
PROCEDURE PaymentTransactionResultHelperFactory__new_0__p*(): Object;
  VAR this: PaymentTransactionResultHelperFactory;
BEGIN
    PaymentTransactionResultHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTransactionResultHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTransactionResultHelperFactory__new_0__p;
PROCEDURE (VAR this: PaymentTransactionResultHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(PaymentTransactionResultHelperFactory__uget_FACTORYNAME(this.jself), PaymentTransactionResultHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

