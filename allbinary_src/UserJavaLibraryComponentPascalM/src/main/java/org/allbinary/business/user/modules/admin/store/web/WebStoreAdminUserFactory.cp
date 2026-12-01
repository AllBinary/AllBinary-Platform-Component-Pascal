(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.web*)

(*jclass WebStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  WebStoreAdminUserFactory* = POINTER TO WebStoreAdminUserFactoryDesc;
  WebStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WebStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE WebStoreAdminUserFactory__clinit*();
BEGIN
    IF WebStoreAdminUserFactory__sinit THEN RETURN END;
    WebStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WebStoreAdminUserFactory__clinit;
PROCEDURE WebStoreAdminUserFactory__initFields*(this: WebStoreAdminUserFactory);
BEGIN
END WebStoreAdminUserFactory__initFields;
PROCEDURE WebStoreAdminUserFactory__init_0__p*(this: WebStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WebStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WebStoreAdminUserFactory__init_0__p;
PROCEDURE WebStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: WebStoreAdminUserFactory;
BEGIN
    WebStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WebStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WebStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: WebStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN WebStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: WebStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN WebStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

