(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.order.status*)

(*jclass OrderStatusEmail extends Object*)
TYPE
  OrderStatusEmail* = POINTER TO OrderStatusEmailDesc;
  OrderStatusEmailDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_abeClientInformation*: Object;
    f_orderHistory*: Object;
    f_storeFrontInterface*: Object;
    f_user*: Object;
  END;
VAR
  OrderStatusEmail__sinit: BOOLEAN;
PROCEDURE OrderStatusEmail__clinit*();
BEGIN
    IF OrderStatusEmail__sinit THEN RETURN END;
    OrderStatusEmail__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderStatusEmail__clinit;
PROCEDURE OrderStatusEmail__initFields*(this: OrderStatusEmail);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderStatusEmail__initFields;
PROCEDURE OrderStatusEmail__init_2__pOO*(this: OrderStatusEmail; l_abeClientInformation: Object; l_orderHistory: Object);
  VAR
    l_storeName: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderStatusEmail__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        this.f_orderHistory := l_orderHistory;
        l_storeName := jm_getStoreName_0__h__cOrderHistory(l_orderHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
        IF jr_exc # NIL THEN RETURN END;
        this.f_user := jm_getUser_1__hT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cOrderHistory(l_orderHistory));
        IF jr_exc # NIL THEN RETURN END;
END OrderStatusEmail__init_2__pOO;
PROCEDURE OrderStatusEmail__new_2__pOO*(l_abeClientInformation: Object; l_orderHistory: Object): Object;
  VAR this: OrderStatusEmail;
BEGIN
    OrderStatusEmail__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderStatusEmail__init_2__pOO(this, l_abeClientInformation, l_orderHistory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderStatusEmail__new_2__pOO;
PROCEDURE (VAR this: OrderStatusEmailDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        OrderStatusEmail__u_notifyStoreAdmin_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        OrderStatusEmail__u_notifyUser_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: OrderStatusEmailDesc) m_notifyStoreAdmin_0__p_rV*(), EXTENSIBLE;
  VAR
    l_adminEmailSubject: Object;
    l_adminEmailTextBody: Object;
    l_adminBasicEmailInfo: Object;
    l_storeAdminBasicEmailInfo: Object;
    l_storeAdminEmailInfo: Object;
    l_adminEmailInfo: Object;
    l_userEmailEventNameData: Object;
    l_adminUserEmailEventHandler: Object;
    l_storeAdminUserEmailEventHandler: Object;
    l_e: Object;
    jres_N75084: Object;
    jexc_N75084: Object;
    jtbrk_N75084: BOOLEAN;
    jtcont_N75084: BOOLEAN;
  PROCEDURE jtry_N75084();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Order Email"), this.jself, jr_str("emailStoreAdmin"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_adminEmailSubject := jr_concat(jr_concat(jr_str("Order "), jm_getStatus_0__h__cOrderHistory(this.f_orderHistory)), jr_str(" Attempt"));
            IF jr_exc # NIL THEN RETURN END;
            l_adminEmailTextBody := jr_concat(jr_concat(jr_concat(jr_str("Order attempt: "), jm_getId_0__h__cOrderHistory(this.f_orderHistory)), jr_str(" Preprocessing by: ")), jm_getUserName_0__h__cUserInterface(this.f_user));
            IF jr_exc # NIL THEN RETURN END;
            l_adminBasicEmailInfo := jcast_BasicEmailInfo(AdminEmailInfo__new_2__hTT(l_adminEmailSubject, l_adminEmailTextBody));
            IF jr_exc # NIL THEN RETURN END;
            l_storeAdminBasicEmailInfo := jcast_BasicEmailInfo(StoreEmailInfo__new_3__hOTT(this.f_storeFrontInterface, l_adminEmailSubject, l_adminEmailTextBody));
            IF jr_exc # NIL THEN RETURN END;
            l_storeAdminEmailInfo := EmailInfo__new_1__hO(l_storeAdminBasicEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_adminEmailInfo := EmailInfo__new_1__hO(l_adminBasicEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_userEmailEventNameData := UserEmailEventNameData__s_getInstance_1__hT(jm_getStatus_0__h__cOrderHistory(this.f_orderHistory));
            IF jr_exc # NIL THEN RETURN END;
            l_adminUserEmailEventHandler := jm_getInstance_2__hOO__cAdminUserEmailEventHandlerSingletons(AdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, l_userEmailEventNameData);
            IF jr_exc # NIL THEN RETURN END;
            l_storeAdminUserEmailEventHandler := jm_getInstance_3__hOOO__cStoreAdminUserEmailEventHandlerSingletons(StoreAdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), l_userEmailEventNameData, this.f_abeClientInformation, this.f_storeFrontInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_storeAdminUserEmailEventHandler, l_userEmailEventNameData, l_storeAdminEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_adminUserEmailEventHandler, l_userEmailEventNameData, l_adminEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75084;
BEGIN
        jtbrk_N75084 := FALSE; jtcont_N75084 := FALSE; jres_N75084 := NIL;
        jtry_N75084(); jres_N75084 := jr_takeExc();
        IF jres_N75084 # NIL THEN
            jexc_N75084 := jr_excObj(jres_N75084);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75084) THEN
                l_e := jexc_N75084;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("emailAdmin"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75084);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_notifyStoreAdmin_0__p_rV;
PROCEDURE (VAR this: OrderStatusEmailDesc) m_notifyUser_0__p_rV*(), EXTENSIBLE;
  VAR
    l_subject: Object;
    l_textBody: Object;
    l_basicEmailInfo: Object;
    l_emailInfo: Object;
    l_userEmailEventNameData: Object;
    l_userEmailEventHandler: Object;
    l_e: Object;
    jres_N76090: Object;
    jexc_N76090: Object;
    jtbrk_N76090: BOOLEAN;
    jtcont_N76090: BOOLEAN;
  PROCEDURE jtry_N76090();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Email User"), this.jself, jr_str("notifyUser()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_subject := jr_concat(jr_concat(jr_str("Order "), jm_getStatus_0__h__cOrderHistory(this.f_orderHistory)), jr_str(" Attempt"));
            IF jr_exc # NIL THEN RETURN END;
            l_textBody := jr_concat(jr_concat(jr_concat(jr_str("Order attempt: "), jm_getId_0__h__cOrderHistory(this.f_orderHistory)), jr_str(" Preprocessing by: ")), jm_getUserName_0__h__cUserInterface(this.f_user));
            IF jr_exc # NIL THEN RETURN END;
            l_basicEmailInfo := jcast_BasicEmailInfo(StoreEmailInfo__new_3__hOTT(this.f_storeFrontInterface, l_subject, l_textBody));
            IF jr_exc # NIL THEN RETURN END;
            l_emailInfo := EmailInfo__new_1__hO(l_basicEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_userEmailEventNameData := UserEmailEventNameData__s_getInstance_1__hT(jm_getStatus_0__h__cOrderHistory(this.f_orderHistory));
            IF jr_exc # NIL THEN RETURN END;
            l_userEmailEventHandler := jm_getInstance_3__hOOO__cUserEmailEventHandlerSingletons(UserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, l_userEmailEventNameData, this.f_user);
            IF jr_exc # NIL THEN RETURN END;
            jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_userEmailEventHandler, l_userEmailEventNameData, l_emailInfo);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76090;
BEGIN
        jtbrk_N76090 := FALSE; jtcont_N76090 := FALSE; jres_N76090 := NIL;
        jtry_N76090(); jres_N76090 := jr_takeExc();
        IF jres_N76090 # NIL THEN
            jexc_N76090 := jr_excObj(jres_N76090);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76090) THEN
                l_e := jexc_N76090;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("notifyUser"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76090);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_notifyUser_0__p_rV;

