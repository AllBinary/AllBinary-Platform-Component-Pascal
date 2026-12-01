(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.store*)

(*jclass StoreAdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  StoreAdminUserFactory* = POINTER TO StoreAdminUserFactoryDesc;
  StoreAdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StoreAdminUserFactory__sinit: BOOLEAN;
PROCEDURE StoreAdminUserFactory__clinit*();
BEGIN
    IF StoreAdminUserFactory__sinit THEN RETURN END;
    StoreAdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreAdminUserFactory__clinit;
PROCEDURE StoreAdminUserFactory__initFields*(this: StoreAdminUserFactory);
BEGIN
END StoreAdminUserFactory__initFields;
PROCEDURE StoreAdminUserFactory__init_0__p*(this: StoreAdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreAdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreAdminUserFactory__init_0__p;
PROCEDURE StoreAdminUserFactory__new_0__p*(): Object;
  VAR this: StoreAdminUserFactory;
BEGIN
    StoreAdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreAdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreAdminUserFactory__new_0__p;
PROCEDURE (VAR this: StoreAdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN StoreAdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: StoreAdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN StoreAdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

