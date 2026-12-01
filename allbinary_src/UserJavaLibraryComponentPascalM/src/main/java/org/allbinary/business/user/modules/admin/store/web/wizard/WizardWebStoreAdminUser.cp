(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.web.wizard*)

(*jclass WizardWebStoreAdminUser extends User*)
TYPE
  WizardWebStoreAdminUser* = POINTER TO WizardWebStoreAdminUserDesc;
  WizardWebStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  WizardWebStoreAdminUser__sinit: BOOLEAN;
PROCEDURE WizardWebStoreAdminUser__clinit*();
BEGIN
    IF WizardWebStoreAdminUser__sinit THEN RETURN END;
    WizardWebStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WizardWebStoreAdminUser__clinit;
PROCEDURE WizardWebStoreAdminUser__initFields*(this: WizardWebStoreAdminUser);
BEGIN
END WizardWebStoreAdminUser__initFields;
PROCEDURE WizardWebStoreAdminUser__init_0__p*(this: WizardWebStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        WizardWebStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WizardWebStoreAdminUser__init_0__p;
PROCEDURE WizardWebStoreAdminUser__new_0__p*(): Object;
  VAR this: WizardWebStoreAdminUser;
BEGIN
    WizardWebStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WizardWebStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WizardWebStoreAdminUser__new_0__p;
PROCEDURE WizardWebStoreAdminUser__init_1__pO*(this: WizardWebStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        WizardWebStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WizardWebStoreAdminUser__init_1__pO;
PROCEDURE WizardWebStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: WizardWebStoreAdminUser;
BEGIN
    WizardWebStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WizardWebStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WizardWebStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: WizardWebStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        WizardWebStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        WizardWebStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: WizardWebStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, WizardWebStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

