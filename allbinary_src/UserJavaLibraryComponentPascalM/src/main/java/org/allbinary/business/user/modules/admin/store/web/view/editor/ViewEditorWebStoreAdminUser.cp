(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.web.view.editor*)

(*jclass ViewEditorWebStoreAdminUser extends User*)
TYPE
  ViewEditorWebStoreAdminUser* = POINTER TO ViewEditorWebStoreAdminUserDesc;
  ViewEditorWebStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  ViewEditorWebStoreAdminUser__sinit: BOOLEAN;
PROCEDURE ViewEditorWebStoreAdminUser__clinit*();
BEGIN
    IF ViewEditorWebStoreAdminUser__sinit THEN RETURN END;
    ViewEditorWebStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ViewEditorWebStoreAdminUser__clinit;
PROCEDURE ViewEditorWebStoreAdminUser__initFields*(this: ViewEditorWebStoreAdminUser);
BEGIN
END ViewEditorWebStoreAdminUser__initFields;
PROCEDURE ViewEditorWebStoreAdminUser__init_0__p*(this: ViewEditorWebStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ViewEditorWebStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ViewEditorWebStoreAdminUser__init_0__p;
PROCEDURE ViewEditorWebStoreAdminUser__new_0__p*(): Object;
  VAR this: ViewEditorWebStoreAdminUser;
BEGIN
    ViewEditorWebStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewEditorWebStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewEditorWebStoreAdminUser__new_0__p;
PROCEDURE ViewEditorWebStoreAdminUser__init_1__pO*(this: ViewEditorWebStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        ViewEditorWebStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ViewEditorWebStoreAdminUser__init_1__pO;
PROCEDURE ViewEditorWebStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: ViewEditorWebStoreAdminUser;
BEGIN
    ViewEditorWebStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewEditorWebStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewEditorWebStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: ViewEditorWebStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        ViewEditorWebStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        ViewEditorWebStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: ViewEditorWebStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, ViewEditorWebStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

