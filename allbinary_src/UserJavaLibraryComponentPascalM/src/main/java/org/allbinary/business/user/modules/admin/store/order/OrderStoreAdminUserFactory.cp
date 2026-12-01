(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.order*)

(*jclass OrderStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  OrderStoreAdminUserFactory* = POINTER TO OrderStoreAdminUserFactoryDesc;
  OrderStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OrderStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE OrderStoreAdminUserFactory__clinit*();
BEGIN
    IF OrderStoreAdminUserFactory__sinit THEN RETURN END;
    OrderStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderStoreAdminUserFactory__clinit;
PROCEDURE OrderStoreAdminUserFactory__initFields*(this: OrderStoreAdminUserFactory);
BEGIN
END OrderStoreAdminUserFactory__initFields;
PROCEDURE OrderStoreAdminUserFactory__init_0__p*(this: OrderStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderStoreAdminUserFactory__init_0__p;
PROCEDURE OrderStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: OrderStoreAdminUserFactory;
BEGIN
    OrderStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: OrderStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN OrderStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: OrderStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN OrderStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

