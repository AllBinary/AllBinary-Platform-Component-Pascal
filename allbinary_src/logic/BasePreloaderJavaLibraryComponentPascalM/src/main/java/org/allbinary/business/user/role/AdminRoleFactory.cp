(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.role*)

(*jclass AdminRoleFactory extends Object*)
TYPE
  AdminRoleFactory* = POINTER TO AdminRoleFactoryDesc;
  AdminRoleFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_adminRoles*: Object;
    f_storeAdminRoles*: Object;
    f_storeManagementRoles*: Object;
    f_productManagementRoles*: Object;
    f_reviewManagementRoles*: Object;
    f_customerManagementRoles*: Object;
    f_workflowManagementRoles*: Object;
    f_orderManagementRoles*: Object;
    f_adjusterManagementRoles*: Object;
    f_shippingManagementRoles*: Object;
    f_webManagementRoles*: Object;
  END;
VAR
  AdminRoleFactory__sinit: BOOLEAN;
  AdminRoleFactory__sv_instance*: Object;
PROCEDURE AdminRoleFactory__sget_instance*(): Object; BEGIN AdminRoleFactory__clinit(); RETURN AdminRoleFactory__sv_instance END AdminRoleFactory__sget_instance;
PROCEDURE AdminRoleFactory__sset_instance*(v: Object): Object; BEGIN AdminRoleFactory__clinit(); AdminRoleFactory__sv_instance := v; RETURN v END AdminRoleFactory__sset_instance;
PROCEDURE AdminRoleFactory__clinit*();
BEGIN
    IF AdminRoleFactory__sinit THEN RETURN END;
    AdminRoleFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdminRoleFactory__sv_instance := AdminRoleFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminRoleFactory__clinit;
PROCEDURE AdminRoleFactory__initFields*(this: AdminRoleFactory);
BEGIN
    this.f_adminRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_storeAdminRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_storeManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_productManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_reviewManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_customerManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_workflowManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_orderManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_adjusterManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_shippingManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_webManagementRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminRoleFactory__initFields;
PROCEDURE AdminRoleFactory__s_getInstance_0__p*(): Object;
BEGIN
    AdminRoleFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdminRoleFactory__sget_instance();
    RETURN NIL;
END AdminRoleFactory__s_getInstance_0__p;
PROCEDURE AdminRoleFactory__init_0__p*(this: AdminRoleFactory);
  VAR
    l_basicUserRoleFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminRoleFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_basicUserRoleFactory := BasicUserRoleFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_adminRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeAdminRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeAdminRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeManagementRoles, jgetf_CUSTOMERMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeManagementRoles, jgetf_ADJUSTER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeManagementRoles, jgetf_PRODUCTMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeManagementRoles, jgetf_REVIEWER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_storeManagementRoles, jgetf_SHIPPING__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_productManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_productManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_productManagementRoles, jgetf_PRODUCTMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_reviewManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_reviewManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_reviewManagementRoles, jgetf_REVIEWER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_customerManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_customerManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_customerManagementRoles, jgetf_CUSTOMERMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_workflowManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_workflowManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_workflowManagementRoles, jgetf_WORKFLOWEDITOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_orderManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_orderManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_adjusterManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_adjusterManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_adjusterManagementRoles, jgetf_ADJUSTER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_shippingManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_shippingManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_shippingManagementRoles, jgetf_SHIPPING__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_webManagementRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_webManagementRoles, jgetf_STOREMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_webManagementRoles, jgetf_WEBMANAGER__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_webManagementRoles, jgetf_WORKFLOWEDITOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_webManagementRoles, jgetf_VIEWEDITOR__cBasicUserRoleFactory(l_basicUserRoleFactory));
        IF jr_exc # NIL THEN RETURN END;
END AdminRoleFactory__init_0__p;
PROCEDURE AdminRoleFactory__new_0__p*(): Object;
  VAR this: AdminRoleFactory;
BEGIN
    AdminRoleFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminRoleFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminRoleFactory__new_0__p;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getProductManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_productManagementRoles;
    RETURN NIL;
END m_getProductManagementRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getAdminRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adminRoles;
    RETURN NIL;
END m_getAdminRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getStoreAdminRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeAdminRoles;
    RETURN NIL;
END m_getStoreAdminRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getStoreManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeManagementRoles;
    RETURN NIL;
END m_getStoreManagementRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getReviewManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_reviewManagementRoles;
    RETURN NIL;
END m_getReviewManagementRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getCustomerManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_customerManagementRoles;
    RETURN NIL;
END m_getCustomerManagementRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getWorkflowManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_workflowManagementRoles;
    RETURN NIL;
END m_getWorkflowManagementRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getWebManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_webManagementRoles;
    RETURN NIL;
END m_getWebManagementRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getShippingManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingManagementRoles;
    RETURN NIL;
END m_getShippingManagementRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getAdjusterManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adjusterManagementRoles;
    RETURN NIL;
END m_getAdjusterManagementRoles_0__p_rO;
PROCEDURE (VAR this: AdminRoleFactoryDesc) m_getOrderManagementRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_orderManagementRoles;
    RETURN NIL;
END m_getOrderManagementRoles_0__p_rO;

