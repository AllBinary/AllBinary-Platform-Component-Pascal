(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.web.workflow.editor*)

(*jclass WorkflowEditorWebStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  WorkflowEditorWebStoreAdminUserFactory* = POINTER TO WorkflowEditorWebStoreAdminUserFactoryDesc;
  WorkflowEditorWebStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WorkflowEditorWebStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE WorkflowEditorWebStoreAdminUserFactory__clinit*();
BEGIN
    IF WorkflowEditorWebStoreAdminUserFactory__sinit THEN RETURN END;
    WorkflowEditorWebStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkflowEditorWebStoreAdminUserFactory__clinit;
PROCEDURE WorkflowEditorWebStoreAdminUserFactory__initFields*(this: WorkflowEditorWebStoreAdminUserFactory);
BEGIN
END WorkflowEditorWebStoreAdminUserFactory__initFields;
PROCEDURE WorkflowEditorWebStoreAdminUserFactory__init_0__p*(this: WorkflowEditorWebStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkflowEditorWebStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WorkflowEditorWebStoreAdminUserFactory__init_0__p;
PROCEDURE WorkflowEditorWebStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: WorkflowEditorWebStoreAdminUserFactory;
BEGIN
    WorkflowEditorWebStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkflowEditorWebStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkflowEditorWebStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: WorkflowEditorWebStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN WorkflowEditorWebStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: WorkflowEditorWebStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN WorkflowEditorWebStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

