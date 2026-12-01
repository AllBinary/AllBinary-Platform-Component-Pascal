(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.web.view.editor*)

(*jclass ViewEditorWebStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  ViewEditorWebStoreAdminUserFactory* = POINTER TO ViewEditorWebStoreAdminUserFactoryDesc;
  ViewEditorWebStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ViewEditorWebStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE ViewEditorWebStoreAdminUserFactory__clinit*();
BEGIN
    IF ViewEditorWebStoreAdminUserFactory__sinit THEN RETURN END;
    ViewEditorWebStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ViewEditorWebStoreAdminUserFactory__clinit;
PROCEDURE ViewEditorWebStoreAdminUserFactory__initFields*(this: ViewEditorWebStoreAdminUserFactory);
BEGIN
END ViewEditorWebStoreAdminUserFactory__initFields;
PROCEDURE ViewEditorWebStoreAdminUserFactory__init_0__p*(this: ViewEditorWebStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewEditorWebStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ViewEditorWebStoreAdminUserFactory__init_0__p;
PROCEDURE ViewEditorWebStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: ViewEditorWebStoreAdminUserFactory;
BEGIN
    ViewEditorWebStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewEditorWebStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewEditorWebStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: ViewEditorWebStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ViewEditorWebStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: ViewEditorWebStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ViewEditorWebStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

