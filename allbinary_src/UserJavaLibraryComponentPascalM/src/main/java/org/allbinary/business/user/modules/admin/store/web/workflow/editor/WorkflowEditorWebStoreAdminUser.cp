(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.web.workflow.editor*)

(*jclass WorkflowEditorWebStoreAdminUser extends User*)
TYPE
  WorkflowEditorWebStoreAdminUser* = POINTER TO WorkflowEditorWebStoreAdminUserDesc;
  WorkflowEditorWebStoreAdminUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  WorkflowEditorWebStoreAdminUser__sinit: BOOLEAN;
PROCEDURE WorkflowEditorWebStoreAdminUser__clinit*();
BEGIN
    IF WorkflowEditorWebStoreAdminUser__sinit THEN RETURN END;
    WorkflowEditorWebStoreAdminUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkflowEditorWebStoreAdminUser__clinit;
PROCEDURE WorkflowEditorWebStoreAdminUser__initFields*(this: WorkflowEditorWebStoreAdminUser);
BEGIN
END WorkflowEditorWebStoreAdminUser__initFields;
PROCEDURE WorkflowEditorWebStoreAdminUser__init_0__p*(this: WorkflowEditorWebStoreAdminUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        WorkflowEditorWebStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WorkflowEditorWebStoreAdminUser__init_0__p;
PROCEDURE WorkflowEditorWebStoreAdminUser__new_0__p*(): Object;
  VAR this: WorkflowEditorWebStoreAdminUser;
BEGIN
    WorkflowEditorWebStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkflowEditorWebStoreAdminUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkflowEditorWebStoreAdminUser__new_0__p;
PROCEDURE WorkflowEditorWebStoreAdminUser__init_1__pO*(this: WorkflowEditorWebStoreAdminUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        WorkflowEditorWebStoreAdminUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WorkflowEditorWebStoreAdminUser__init_1__pO;
PROCEDURE WorkflowEditorWebStoreAdminUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: WorkflowEditorWebStoreAdminUser;
BEGIN
    WorkflowEditorWebStoreAdminUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkflowEditorWebStoreAdminUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkflowEditorWebStoreAdminUser__new_1__pO;
PROCEDURE (VAR this: WorkflowEditorWebStoreAdminUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        WorkflowEditorWebStoreAdminUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        WorkflowEditorWebStoreAdminUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: WorkflowEditorWebStoreAdminUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, WorkflowEditorWebStoreAdminUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

