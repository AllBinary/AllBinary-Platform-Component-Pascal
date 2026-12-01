(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.payment*)

(*jclass PaymentStoreAdminUser extends User*)
TYPE
  PaymentStoreAdminUser* = POINTER TO PaymentStoreAdminUserDesc;
  PaymentStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  PaymentStoreAdminUser__sinit: BOOLEAN;
PROCEDURE PaymentStoreAdminUser__clinit*();
BEGIN
    IF PaymentStoreAdminUser__sinit THEN RETURN END;
    PaymentStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentStoreAdminUser__clinit;
PROCEDURE PaymentStoreAdminUser__initFields*(this: PaymentStoreAdminUser);
BEGIN
END PaymentStoreAdminUser__initFields;
PROCEDURE PaymentStoreAdminUser__init_0__p*(this: PaymentStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        PaymentStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PaymentStoreAdminUser__init_0__p;
PROCEDURE PaymentStoreAdminUser__new_0__p*(): Object;
  VAR this: PaymentStoreAdminUser;
BEGIN
    PaymentStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentStoreAdminUser__new_0__p;
PROCEDURE PaymentStoreAdminUser__init_1__pO*(this: PaymentStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        PaymentStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PaymentStoreAdminUser__init_1__pO;
PROCEDURE PaymentStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: PaymentStoreAdminUser;
BEGIN
    PaymentStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: PaymentStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        PaymentStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        PaymentStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: PaymentStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, PaymentStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

