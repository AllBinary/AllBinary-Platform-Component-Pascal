(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.order*)

(*jclass OrderStoreAdminUser extends User*)
TYPE
  OrderStoreAdminUser* = POINTER TO OrderStoreAdminUserDesc;
  OrderStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  OrderStoreAdminUser__sinit: BOOLEAN;
PROCEDURE OrderStoreAdminUser__clinit*();
BEGIN
    IF OrderStoreAdminUser__sinit THEN RETURN END;
    OrderStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderStoreAdminUser__clinit;
PROCEDURE OrderStoreAdminUser__initFields*(this: OrderStoreAdminUser);
BEGIN
END OrderStoreAdminUser__initFields;
PROCEDURE OrderStoreAdminUser__init_0__p*(this: OrderStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        OrderStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OrderStoreAdminUser__init_0__p;
PROCEDURE OrderStoreAdminUser__new_0__p*(): Object;
  VAR this: OrderStoreAdminUser;
BEGIN
    OrderStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderStoreAdminUser__new_0__p;
PROCEDURE OrderStoreAdminUser__init_1__pO*(this: OrderStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        OrderStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OrderStoreAdminUser__init_1__pO;
PROCEDURE OrderStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: OrderStoreAdminUser;
BEGIN
    OrderStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: OrderStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        OrderStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        OrderStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: OrderStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, OrderStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

