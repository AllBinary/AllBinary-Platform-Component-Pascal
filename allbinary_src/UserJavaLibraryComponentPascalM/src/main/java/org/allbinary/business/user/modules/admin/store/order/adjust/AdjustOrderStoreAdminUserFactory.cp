(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store.order.adjust*)

(*jclass AdjustOrderStoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  AdjustOrderStoreAdminUserFactory* = POINTER TO AdjustOrderStoreAdminUserFactoryDesc;
  AdjustOrderStoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdjustOrderStoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE AdjustOrderStoreAdminUserFactory__clinit*();
BEGIN
    IF AdjustOrderStoreAdminUserFactory__sinit THEN RETURN END;
    AdjustOrderStoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustOrderStoreAdminUserFactory__clinit;
PROCEDURE AdjustOrderStoreAdminUserFactory__initFields*(this: AdjustOrderStoreAdminUserFactory);
BEGIN
END AdjustOrderStoreAdminUserFactory__initFields;
PROCEDURE AdjustOrderStoreAdminUserFactory__init_0__p*(this: AdjustOrderStoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdjustOrderStoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdjustOrderStoreAdminUserFactory__init_0__p;
PROCEDURE AdjustOrderStoreAdminUserFactory__new_0__p*(): Object;
  VAR this: AdjustOrderStoreAdminUserFactory;
BEGIN
    AdjustOrderStoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustOrderStoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustOrderStoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: AdjustOrderStoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AdjustOrderStoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: AdjustOrderStoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AdjustOrderStoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

