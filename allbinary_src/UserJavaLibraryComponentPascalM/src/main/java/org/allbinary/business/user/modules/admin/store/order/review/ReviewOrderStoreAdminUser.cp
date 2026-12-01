(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.order.review*)

(*jclass ReviewOrderStoreAdminUser extends User*)
TYPE
  ReviewOrderStoreAdminUser* = POINTER TO ReviewOrderStoreAdminUserDesc;
  ReviewOrderStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  ReviewOrderStoreAdminUser__sinit: BOOLEAN;
PROCEDURE ReviewOrderStoreAdminUser__clinit*();
BEGIN
    IF ReviewOrderStoreAdminUser__sinit THEN RETURN END;
    ReviewOrderStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ReviewOrderStoreAdminUser__clinit;
PROCEDURE ReviewOrderStoreAdminUser__initFields*(this: ReviewOrderStoreAdminUser);
BEGIN
END ReviewOrderStoreAdminUser__initFields;
PROCEDURE ReviewOrderStoreAdminUser__init_0__p*(this: ReviewOrderStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ReviewOrderStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ReviewOrderStoreAdminUser__init_0__p;
PROCEDURE ReviewOrderStoreAdminUser__new_0__p*(): Object;
  VAR this: ReviewOrderStoreAdminUser;
BEGIN
    ReviewOrderStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ReviewOrderStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ReviewOrderStoreAdminUser__new_0__p;
PROCEDURE ReviewOrderStoreAdminUser__init_1__pO*(this: ReviewOrderStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        ReviewOrderStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ReviewOrderStoreAdminUser__init_1__pO;
PROCEDURE ReviewOrderStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: ReviewOrderStoreAdminUser;
BEGIN
    ReviewOrderStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ReviewOrderStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ReviewOrderStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: ReviewOrderStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        ReviewOrderStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        ReviewOrderStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: ReviewOrderStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, ReviewOrderStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

