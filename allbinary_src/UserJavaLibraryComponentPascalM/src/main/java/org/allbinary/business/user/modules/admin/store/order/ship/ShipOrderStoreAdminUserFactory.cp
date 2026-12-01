(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.order.ship*)

(*jclass ShipOrderStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  ShipOrderStoreAdminUserFactory* = POINTER TO ShipOrderStoreAdminUserFactoryDesc;
  ShipOrderStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShipOrderStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE ShipOrderStoreAdminUserFactory__clinit*();
BEGIN
    IF ShipOrderStoreAdminUserFactory__sinit THEN RETURN END;
    ShipOrderStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShipOrderStoreAdminUserFactory__clinit;
PROCEDURE ShipOrderStoreAdminUserFactory__initFields*(this: ShipOrderStoreAdminUserFactory);
BEGIN
END ShipOrderStoreAdminUserFactory__initFields;
PROCEDURE ShipOrderStoreAdminUserFactory__init_0__p*(this: ShipOrderStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShipOrderStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShipOrderStoreAdminUserFactory__init_0__p;
PROCEDURE ShipOrderStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: ShipOrderStoreAdminUserFactory;
BEGIN
    ShipOrderStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShipOrderStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShipOrderStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: ShipOrderStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ShipOrderStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: ShipOrderStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ShipOrderStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

