(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.order.adjust*)

(*jclass AdjustOrderStoreAdminUser extends User*)
TYPE
  AdjustOrderStoreAdminUser* = POINTER TO AdjustOrderStoreAdminUserDesc;
  AdjustOrderStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  AdjustOrderStoreAdminUser__sinit: BOOLEAN;
PROCEDURE AdjustOrderStoreAdminUser__clinit*();
BEGIN
    IF AdjustOrderStoreAdminUser__sinit THEN RETURN END;
    AdjustOrderStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustOrderStoreAdminUser__clinit;
PROCEDURE AdjustOrderStoreAdminUser__initFields*(this: AdjustOrderStoreAdminUser);
BEGIN
END AdjustOrderStoreAdminUser__initFields;
PROCEDURE AdjustOrderStoreAdminUser__init_0__p*(this: AdjustOrderStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        AdjustOrderStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AdjustOrderStoreAdminUser__init_0__p;
PROCEDURE AdjustOrderStoreAdminUser__new_0__p*(): Object;
  VAR this: AdjustOrderStoreAdminUser;
BEGIN
    AdjustOrderStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustOrderStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustOrderStoreAdminUser__new_0__p;
PROCEDURE AdjustOrderStoreAdminUser__init_1__pO*(this: AdjustOrderStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        AdjustOrderStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AdjustOrderStoreAdminUser__init_1__pO;
PROCEDURE AdjustOrderStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: AdjustOrderStoreAdminUser;
BEGIN
    AdjustOrderStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustOrderStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustOrderStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: AdjustOrderStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        AdjustOrderStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        AdjustOrderStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: AdjustOrderStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, AdjustOrderStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

