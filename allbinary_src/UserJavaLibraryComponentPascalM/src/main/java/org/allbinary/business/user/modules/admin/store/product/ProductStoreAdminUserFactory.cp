(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.product*)

(*jclass ProductStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  ProductStoreAdminUserFactory* = POINTER TO ProductStoreAdminUserFactoryDesc;
  ProductStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ProductStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE ProductStoreAdminUserFactory__clinit*();
BEGIN
    IF ProductStoreAdminUserFactory__sinit THEN RETURN END;
    ProductStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProductStoreAdminUserFactory__clinit;
PROCEDURE ProductStoreAdminUserFactory__initFields*(this: ProductStoreAdminUserFactory);
BEGIN
END ProductStoreAdminUserFactory__initFields;
PROCEDURE ProductStoreAdminUserFactory__init_0__p*(this: ProductStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProductStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProductStoreAdminUserFactory__init_0__p;
PROCEDURE ProductStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: ProductStoreAdminUserFactory;
BEGIN
    ProductStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProductStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProductStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: ProductStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ProductStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: ProductStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ProductStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

