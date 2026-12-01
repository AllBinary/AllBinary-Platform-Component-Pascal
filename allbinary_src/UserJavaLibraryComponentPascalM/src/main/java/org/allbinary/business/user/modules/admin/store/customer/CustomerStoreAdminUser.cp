(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.customer*)

(*jclass CustomerStoreAdminUser extends User*)
TYPE
  CustomerStoreAdminUser* = POINTER TO CustomerStoreAdminUserDesc;
  CustomerStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  CustomerStoreAdminUser__sinit: BOOLEAN;
PROCEDURE CustomerStoreAdminUser__clinit*();
BEGIN
    IF CustomerStoreAdminUser__sinit THEN RETURN END;
    CustomerStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomerStoreAdminUser__clinit;
PROCEDURE CustomerStoreAdminUser__initFields*(this: CustomerStoreAdminUser);
BEGIN
END CustomerStoreAdminUser__initFields;
PROCEDURE CustomerStoreAdminUser__init_0__p*(this: CustomerStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        CustomerStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CustomerStoreAdminUser__init_0__p;
PROCEDURE CustomerStoreAdminUser__new_0__p*(): Object;
  VAR this: CustomerStoreAdminUser;
BEGIN
    CustomerStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomerStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomerStoreAdminUser__new_0__p;
PROCEDURE CustomerStoreAdminUser__init_1__pO*(this: CustomerStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        CustomerStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CustomerStoreAdminUser__init_1__pO;
PROCEDURE CustomerStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: CustomerStoreAdminUser;
BEGIN
    CustomerStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomerStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomerStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: CustomerStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        CustomerStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        CustomerStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: CustomerStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, CustomerStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

