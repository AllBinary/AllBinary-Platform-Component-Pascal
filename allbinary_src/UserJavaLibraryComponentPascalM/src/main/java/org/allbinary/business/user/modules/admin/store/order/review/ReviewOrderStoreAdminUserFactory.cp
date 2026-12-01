(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.order.review*)

(*jclass ReviewOrderStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  ReviewOrderStoreAdminUserFactory* = POINTER TO ReviewOrderStoreAdminUserFactoryDesc;
  ReviewOrderStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ReviewOrderStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE ReviewOrderStoreAdminUserFactory__clinit*();
BEGIN
    IF ReviewOrderStoreAdminUserFactory__sinit THEN RETURN END;
    ReviewOrderStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ReviewOrderStoreAdminUserFactory__clinit;
PROCEDURE ReviewOrderStoreAdminUserFactory__initFields*(this: ReviewOrderStoreAdminUserFactory);
BEGIN
END ReviewOrderStoreAdminUserFactory__initFields;
PROCEDURE ReviewOrderStoreAdminUserFactory__init_0__p*(this: ReviewOrderStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ReviewOrderStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ReviewOrderStoreAdminUserFactory__init_0__p;
PROCEDURE ReviewOrderStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: ReviewOrderStoreAdminUserFactory;
BEGIN
    ReviewOrderStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ReviewOrderStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ReviewOrderStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: ReviewOrderStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ReviewOrderStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: ReviewOrderStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ReviewOrderStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

