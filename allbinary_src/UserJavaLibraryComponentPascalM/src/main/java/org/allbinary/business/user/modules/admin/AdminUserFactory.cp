(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin*)

(*jclass AdminUserFactory extends Object implements UserFactoryInterface*)
TYPE
  AdminUserFactory* = POINTER TO AdminUserFactoryDesc;
  AdminUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdminUserFactory__sinit: BOOLEAN;
PROCEDURE AdminUserFactory__clinit*();
BEGIN
    IF AdminUserFactory__sinit THEN RETURN END;
    AdminUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminUserFactory__clinit;
PROCEDURE AdminUserFactory__initFields*(this: AdminUserFactory);
BEGIN
END AdminUserFactory__initFields;
PROCEDURE AdminUserFactory__init_0__p*(this: AdminUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdminUserFactory__init_0__p;
PROCEDURE AdminUserFactory__new_0__p*(): Object;
  VAR this: AdminUserFactory;
BEGIN
    AdminUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminUserFactory__new_0__p;
PROCEDURE (VAR this: AdminUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AdminUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: AdminUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AdminUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

