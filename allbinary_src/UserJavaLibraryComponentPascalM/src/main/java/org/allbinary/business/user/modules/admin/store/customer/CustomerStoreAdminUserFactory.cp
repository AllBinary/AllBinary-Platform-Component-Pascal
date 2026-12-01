(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.customer*)

(*jclass CustomerStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  CustomerStoreAdminUserFactory* = POINTER TO CustomerStoreAdminUserFactoryDesc;
  CustomerStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomerStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE CustomerStoreAdminUserFactory__clinit*();
BEGIN
    IF CustomerStoreAdminUserFactory__sinit THEN RETURN END;
    CustomerStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomerStoreAdminUserFactory__clinit;
PROCEDURE CustomerStoreAdminUserFactory__initFields*(this: CustomerStoreAdminUserFactory);
BEGIN
END CustomerStoreAdminUserFactory__initFields;
PROCEDURE CustomerStoreAdminUserFactory__init_0__p*(this: CustomerStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomerStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomerStoreAdminUserFactory__init_0__p;
PROCEDURE CustomerStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: CustomerStoreAdminUserFactory;
BEGIN
    CustomerStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomerStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomerStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: CustomerStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN CustomerStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: CustomerStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN CustomerStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

