(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentProcessHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  PaymentProcessHelperFactory* = POINTER TO PaymentProcessHelperFactoryDesc;
  PaymentProcessHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentProcessHelperFactory__sinit: BOOLEAN;
  PaymentProcessHelperFactory__sv_CLASSNAME*: Object;
  PaymentProcessHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE PaymentProcessHelperFactory__sget_CLASSNAME*(): Object; BEGIN PaymentProcessHelperFactory__clinit(); RETURN PaymentProcessHelperFactory__sv_CLASSNAME END PaymentProcessHelperFactory__sget_CLASSNAME;
PROCEDURE PaymentProcessHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN PaymentProcessHelperFactory__clinit(); PaymentProcessHelperFactory__sv_CLASSNAME := v; RETURN v END PaymentProcessHelperFactory__sset_CLASSNAME;
PROCEDURE PaymentProcessHelperFactory__sget_FACTORYNAME*(): Object; BEGIN PaymentProcessHelperFactory__clinit(); RETURN PaymentProcessHelperFactory__sv_FACTORYNAME END PaymentProcessHelperFactory__sget_FACTORYNAME;
PROCEDURE PaymentProcessHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN PaymentProcessHelperFactory__clinit(); PaymentProcessHelperFactory__sv_FACTORYNAME := v; RETURN v END PaymentProcessHelperFactory__sset_FACTORYNAME;
PROCEDURE PaymentProcessHelperFactory__clinit*();
BEGIN
    IF PaymentProcessHelperFactory__sinit THEN RETURN END;
    PaymentProcessHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentProcessHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.PaymentProcessHelper");
    IF jr_exc # NIL THEN RETURN END;
    PaymentProcessHelperFactory__sv_FACTORYNAME := jr_str("PaymentProcessFactory");
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessHelperFactory__clinit;
PROCEDURE PaymentProcessHelperFactory__initFields*(this: PaymentProcessHelperFactory);
BEGIN
END PaymentProcessHelperFactory__initFields;
PROCEDURE PaymentProcessHelperFactory__init_0__p*(this: PaymentProcessHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentProcessHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessHelperFactory__init_0__p;
PROCEDURE PaymentProcessHelperFactory__new_0__p*(): Object;
  VAR this: PaymentProcessHelperFactory;
BEGIN
    PaymentProcessHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentProcessHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentProcessHelperFactory__new_0__p;
PROCEDURE (VAR this: PaymentProcessHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(PaymentProcessHelperFactory__uget_FACTORYNAME(this.jself), PaymentProcessHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

