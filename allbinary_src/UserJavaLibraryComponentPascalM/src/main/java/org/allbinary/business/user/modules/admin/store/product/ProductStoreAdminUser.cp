(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.product*)

(*jclass ProductStoreAdminUser extends User*)
TYPE
  ProductStoreAdminUser* = POINTER TO ProductStoreAdminUserDesc;
  ProductStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  ProductStoreAdminUser__sinit: BOOLEAN;
PROCEDURE ProductStoreAdminUser__clinit*();
BEGIN
    IF ProductStoreAdminUser__sinit THEN RETURN END;
    ProductStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProductStoreAdminUser__clinit;
PROCEDURE ProductStoreAdminUser__initFields*(this: ProductStoreAdminUser);
BEGIN
END ProductStoreAdminUser__initFields;
PROCEDURE ProductStoreAdminUser__init_0__p*(this: ProductStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ProductStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ProductStoreAdminUser__init_0__p;
PROCEDURE ProductStoreAdminUser__new_0__p*(): Object;
  VAR this: ProductStoreAdminUser;
BEGIN
    ProductStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProductStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProductStoreAdminUser__new_0__p;
PROCEDURE ProductStoreAdminUser__init_1__pO*(this: ProductStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        ProductStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ProductStoreAdminUser__init_1__pO;
PROCEDURE ProductStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: ProductStoreAdminUser;
BEGIN
    ProductStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProductStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProductStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: ProductStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        ProductStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        ProductStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: ProductStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, ProductStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

