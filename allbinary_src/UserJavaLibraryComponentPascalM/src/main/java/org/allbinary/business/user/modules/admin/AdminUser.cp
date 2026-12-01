(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin*)

(*jclass AdminUser extends User*)
TYPE
  AdminUser* = POINTER TO AdminUserDesc;
  AdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  AdminUser__sinit: BOOLEAN;
PROCEDURE AdminUser__clinit*();
BEGIN
    IF AdminUser__sinit THEN RETURN END;
    AdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminUser__clinit;
PROCEDURE AdminUser__initFields*(this: AdminUser);
BEGIN
END AdminUser__initFields;
PROCEDURE AdminUser__init_0__p*(this: AdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        AdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AdminUser__init_0__p;
PROCEDURE AdminUser__new_0__p*(): Object;
  VAR this: AdminUser;
BEGIN
    AdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminUser__new_0__p;
PROCEDURE AdminUser__init_1__pO*(this: AdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        AdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AdminUser__init_1__pO;
PROCEDURE AdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: AdminUser;
BEGIN
    AdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminUser__new_1__pO;
PROCEDURE (VAR this: AdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        AdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        AdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: AdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, AdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

