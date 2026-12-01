(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.role*)

(*jclass StoreRoleFactory extends Object*)
TYPE
  StoreRoleFactory* = POINTER TO StoreRoleFactoryDesc;
  StoreRoleFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_roles*: Object;
    f_subscriberRoles*: Object;
    f_wholesaleRoles*: Object;
  END;
VAR
  StoreRoleFactory__sinit: BOOLEAN;
  StoreRoleFactory__sv_instance*: Object;
PROCEDURE StoreRoleFactory__sget_instance*(): Object; BEGIN StoreRoleFactory__clinit(); RETURN StoreRoleFactory__sv_instance END StoreRoleFactory__sget_instance;
PROCEDURE StoreRoleFactory__sset_instance*(v: Object): Object; BEGIN StoreRoleFactory__clinit(); StoreRoleFactory__sv_instance := v; RETURN v END StoreRoleFactory__sset_instance;
PROCEDURE StoreRoleFactory__clinit*();
BEGIN
    IF StoreRoleFactory__sinit THEN RETURN END;
    StoreRoleFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreRoleFactory__sv_instance := StoreRoleFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreRoleFactory__clinit;
PROCEDURE StoreRoleFactory__initFields*(this: StoreRoleFactory);
BEGIN
    this.f_roles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_subscriberRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_wholesaleRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreRoleFactory__initFields;
PROCEDURE StoreRoleFactory__s_getInstance_0__p*(): Object;
BEGIN
    StoreRoleFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreRoleFactory__sget_instance();
    RETURN NIL;
END StoreRoleFactory__s_getInstance_0__p;
PROCEDURE StoreRoleFactory__init_0__p*(this: StoreRoleFactory);
  VAR
    l_basicUserRoleFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreRoleFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_basicUserRoleFactory := BasicUserRoleFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_roles, jgetf_CUSTOMER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_roles, jgetf_SUBSCRIBERCUSTOMER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_roles, jgetf_WHOLESALECUSTOMER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_subscriberRoles, jgetf_SUBSCRIBERCUSTOMER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_wholesaleRoles, jgetf_WHOLESALECUSTOMER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
END StoreRoleFactory__init_0__p;
PROCEDURE StoreRoleFactory__new_0__p*(): Object;
  VAR this: StoreRoleFactory;
BEGIN
    StoreRoleFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreRoleFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreRoleFactory__new_0__p;
PROCEDURE (VAR this: StoreRoleFactoryDesc) m_getRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_roles;
    RETURN NIL;
END m_getRoles_0__p_rO;
PROCEDURE (VAR this: StoreRoleFactoryDesc) m_getSubscriberRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_subscriberRoles;
    RETURN NIL;
END m_getSubscriberRoles_0__p_rO;
PROCEDURE (VAR this: StoreRoleFactoryDesc) m_getWholesaleRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_wholesaleRoles;
    RETURN NIL;
END m_getWholesaleRoles_0__p_rO;

