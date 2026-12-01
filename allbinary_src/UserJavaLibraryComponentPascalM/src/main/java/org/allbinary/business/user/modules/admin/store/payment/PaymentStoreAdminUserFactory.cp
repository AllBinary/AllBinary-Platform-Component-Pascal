(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.payment*)

(*jclass PaymentStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  PaymentStoreAdminUserFactory* = POINTER TO PaymentStoreAdminUserFactoryDesc;
  PaymentStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE PaymentStoreAdminUserFactory__clinit*();
BEGIN
    IF PaymentStoreAdminUserFactory__sinit THEN RETURN END;
    PaymentStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentStoreAdminUserFactory__clinit;
PROCEDURE PaymentStoreAdminUserFactory__initFields*(this: PaymentStoreAdminUserFactory);
BEGIN
END PaymentStoreAdminUserFactory__initFields;
PROCEDURE PaymentStoreAdminUserFactory__init_0__p*(this: PaymentStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentStoreAdminUserFactory__init_0__p;
PROCEDURE PaymentStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: PaymentStoreAdminUserFactory;
BEGIN
    PaymentStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: PaymentStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: PaymentStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

