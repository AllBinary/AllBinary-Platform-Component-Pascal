(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store*)

(*jclass StoreAdminUser extends User*)
TYPE
  StoreAdminUser* = POINTER TO StoreAdminUserDesc;
  StoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  StoreAdminUser__sinit: BOOLEAN;
PROCEDURE StoreAdminUser__clinit*();
BEGIN
    IF StoreAdminUser__sinit THEN RETURN END;
    StoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreAdminUser__clinit;
PROCEDURE StoreAdminUser__initFields*(this: StoreAdminUser);
BEGIN
END StoreAdminUser__initFields;
PROCEDURE StoreAdminUser__init_0__p*(this: StoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        StoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StoreAdminUser__init_0__p;
PROCEDURE StoreAdminUser__new_0__p*(): Object;
  VAR this: StoreAdminUser;
BEGIN
    StoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreAdminUser__new_0__p;
PROCEDURE StoreAdminUser__init_1__pO*(this: StoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        StoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StoreAdminUser__init_1__pO;
PROCEDURE StoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: StoreAdminUser;
BEGIN
    StoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreAdminUser__new_1__pO;
PROCEDURE (VAR this: StoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        StoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        StoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: StoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, StoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

