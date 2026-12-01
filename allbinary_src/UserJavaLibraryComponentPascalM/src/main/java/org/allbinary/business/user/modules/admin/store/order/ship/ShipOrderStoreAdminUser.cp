(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.order.ship*)

(*jclass ShipOrderStoreAdminUser extends User*)
TYPE
  ShipOrderStoreAdminUser* = POINTER TO ShipOrderStoreAdminUserDesc;
  ShipOrderStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  ShipOrderStoreAdminUser__sinit: BOOLEAN;
PROCEDURE ShipOrderStoreAdminUser__clinit*();
BEGIN
    IF ShipOrderStoreAdminUser__sinit THEN RETURN END;
    ShipOrderStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShipOrderStoreAdminUser__clinit;
PROCEDURE ShipOrderStoreAdminUser__initFields*(this: ShipOrderStoreAdminUser);
BEGIN
END ShipOrderStoreAdminUser__initFields;
PROCEDURE ShipOrderStoreAdminUser__init_0__p*(this: ShipOrderStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ShipOrderStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ShipOrderStoreAdminUser__init_0__p;
PROCEDURE ShipOrderStoreAdminUser__new_0__p*(): Object;
  VAR this: ShipOrderStoreAdminUser;
BEGIN
    ShipOrderStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShipOrderStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShipOrderStoreAdminUser__new_0__p;
PROCEDURE ShipOrderStoreAdminUser__init_1__pO*(this: ShipOrderStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        ShipOrderStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ShipOrderStoreAdminUser__init_1__pO;
PROCEDURE ShipOrderStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: ShipOrderStoreAdminUser;
BEGIN
    ShipOrderStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShipOrderStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShipOrderStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: ShipOrderStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        ShipOrderStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        ShipOrderStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: ShipOrderStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, ShipOrderStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

