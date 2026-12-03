(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StoreFrontsRequestHelper extends ModifyTable*)
TYPE
  StoreFrontsRequestHelper* = POINTER TO StoreFrontsRequestHelperDesc;
  StoreFrontsRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_pageContext*: Object;
    f_request*: Object;
    f_weblisketSession*: Object;
    f_storeName*: Object;
    f_modifyingStoreFrontInterface*: Object;
    f_portion*: Object;
  END;
VAR
  StoreFrontsRequestHelper__sinit: BOOLEAN;
PROCEDURE StoreFrontsRequestHelper__clinit*();
BEGIN
    IF StoreFrontsRequestHelper__sinit THEN RETURN END;
    StoreFrontsRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsRequestHelper__clinit;
PROCEDURE StoreFrontsRequestHelper__initFields*(this: StoreFrontsRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsRequestHelper__initFields;
PROCEDURE StoreFrontsRequestHelper__init_2__pOO*(this: StoreFrontsRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pageContext := l_pageContext;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
        StoreFrontsRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END StoreFrontsRequestHelper__init_2__pOO;
PROCEDURE StoreFrontsRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: StoreFrontsRequestHelper;
BEGIN
    StoreFrontsRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontsRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontsRequestHelper__new_2__pOO;
PROCEDURE (VAR this: StoreFrontsRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_storeName := jm_getStoreName_0__h__cWeblisketSession(this.f_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        this.f_modifyingStoreFrontInterface := jcast_StoreFrontInterface(StoreFront__new_1__hO(this.f_request));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: StoreFrontsRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_hashMapData: Object;
    l_error: Object;
    l_e: Object;
    jres_N74657: Object;
    jexc_N74657: Object;
    jtbrk_N74657: BOOLEAN;
    jtcont_N74657: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74657();
  BEGIN
            l_success := jr_str("Updated Successfully");
            IF jr_exc # NIL THEN RETURN END;
            l_hashMapData := jm_toHashMap_0__h__cStoreFrontInterface(this.f_modifyingStoreFrontInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cStoreFrontsEntity(jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h()), l_hashMapData);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N74657;
BEGIN
        jtbrk_N74657 := FALSE; jtcont_N74657 := FALSE; jres_N74657 := NIL;
        jtry_N74657(); jres_N74657 := jr_takeExc();
        IF jres_N74657 # NIL THEN
            jexc_N74657 := jr_excObj(jres_N74657);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74657) THEN
                l_e := jexc_N74657;
            l_error := jr_str("Failed to update storefronts table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74657);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: StoreFrontsRequestHelperDesc) m_sendStoreCreatedEmails_0__p_rV*(), EXTENSIBLE;
  VAR
    l_storeManagerEmailSubject: Object;
    l_adminEmailSubject: Object;
    l_stringBuffer: Object;
    l_adminEmailTextBody: Object;
    l_adminBasicEmailInfo: Object;
    l_storeAdminBasicEmailInfo: Object;
    l_storeAdminEmailInfo: Object;
    l_adminEmailInfo: Object;
    l_adminUserEmailEventHandler: Object;
    l_storeAdminUserEmailEventHandler: Object;
BEGIN
        l_storeManagerEmailSubject := jr_concat(jr_str("Store Manager Nofification For Store: "), jm_getName_0__h__cStoreFrontInterface(this.f_modifyingStoreFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_adminEmailSubject := jr_concat(jr_str("Admin Notification For Store: "), jm_getName_0__h__cStoreFrontInterface(this.f_modifyingStoreFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Store Created: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cStoreFrontInterface(this.f_modifyingStoreFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\n\n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("Click here for the Admin Interface:\n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentHomeHostName_0__h__cStoreFrontInterface(this.f_modifyingStoreFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("/admin/login.jsp\n\n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("Goto Your Store:\n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentHomeHostName_0__h__cStoreFrontInterface(this.f_modifyingStoreFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cStoreFrontInterface(this.f_modifyingStoreFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("/index.jsp"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\n\n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("UserName: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession));
        IF jr_exc # NIL THEN RETURN END;
        l_adminEmailTextBody := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        l_adminBasicEmailInfo := jcast_BasicEmailInfo(AdminEmailInfo__new_2__hTT(l_adminEmailSubject, l_adminEmailTextBody));
        IF jr_exc # NIL THEN RETURN END;
        l_storeAdminBasicEmailInfo := jcast_BasicEmailInfo(StoreEmailInfo__new_3__hOTT(this.f_modifyingStoreFrontInterface, l_storeManagerEmailSubject, l_adminEmailTextBody));
        IF jr_exc # NIL THEN RETURN END;
        l_storeAdminEmailInfo := EmailInfo__new_1__hO(l_storeAdminBasicEmailInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_adminEmailInfo := EmailInfo__new_1__hO(l_adminBasicEmailInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_adminUserEmailEventHandler := jm_getInstance_2__hOO__cAdminUserEmailEventHandlerSingletons(AdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, UserEmailEventNameData__sget_STORECREATED());
        IF jr_exc # NIL THEN RETURN END;
        l_storeAdminUserEmailEventHandler := jm_getInstance_3__hOOO__cStoreAdminUserEmailEventHandlerSingletons(StoreAdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), UserEmailEventNameData__sget_STORECREATED(), this.f_abeClientInformation, this.f_modifyingStoreFrontInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_storeAdminUserEmailEventHandler, UserEmailEventNameData__sget_STORECREATED(), l_storeAdminEmailInfo);
        IF jr_exc # NIL THEN RETURN END;
        jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_adminUserEmailEventHandler, UserEmailEventNameData__sget_STORECREATED(), l_adminEmailInfo);
        IF jr_exc # NIL THEN RETURN END;
END m_sendStoreCreatedEmails_0__p_rV;
PROCEDURE (VAR this: StoreFrontsRequestHelperDesc) m_install_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N76309: Object;
    jexc_N76309: Object;
    jtbrk_N76309: BOOLEAN;
    jtcont_N76309: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76309();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Intall StoreFront Successfully: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(jm_getCurrent_0__h__cPortion(this.f_portion)));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" of "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_intValue_0__h__cInteger(jm_getTotal_0__h__cPortion(this.f_portion)));
            IF jr_exc # NIL THEN RETURN END;
            l_success := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            jm_install_2__hII__cStoreFrontInterface(this.f_modifyingStoreFrontInterface, jm_intValue_0__h__cInteger(jm_getCurrent_0__h__cPortion(this.f_portion)), jm_intValue_0__h__cInteger(jm_getTotal_0__h__cPortion(this.f_portion)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("install()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76309;
BEGIN
        jtbrk_N76309 := FALSE; jtcont_N76309 := FALSE; jres_N76309 := NIL;
        jtry_N76309(); jres_N76309 := jr_takeExc();
        IF jres_N76309 # NIL THEN
            jexc_N76309 := jr_excObj(jres_N76309);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76309) THEN
                l_e := jexc_N76309;
            l_error := jr_str("Failed to Install storefront");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("install()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76309);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_install_0__p_rT;
PROCEDURE (VAR this: StoreFrontsRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_values: Object;
    l_error: Object;
    l_e: Object;
    jres_N76981: Object;
    jexc_N76981: Object;
    jtbrk_N76981: BOOLEAN;
    jtcont_N76981: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76981();
  BEGIN
            l_success := jr_str("Added Successfully");
            IF jr_exc # NIL THEN RETURN END;
            l_values := jm_toVector_0__h__cStoreFrontInterface(this.f_modifyingStoreFrontInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cStoreFrontsEntity(jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76981;
BEGIN
        jtbrk_N76981 := FALSE; jtcont_N76981 := FALSE; jres_N76981 := NIL;
        jtry_N76981(); jres_N76981 := jr_takeExc();
        IF jres_N76981 # NIL THEN
            jexc_N76981 := jr_excObj(jres_N76981);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76981) THEN
                l_e := jexc_N76981;
            l_error := jr_str("Failed to add storefront");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76981);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: StoreFrontsRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N77461: Object;
    jexc_N77461: Object;
    jtbrk_N77461: BOOLEAN;
    jtcont_N77461: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77461();
  BEGIN
            l_success := jr_str("Delete Successfully");
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_1__hT__cStoreFrontsEntity(jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h()), this.f_storeName);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N77461;
BEGIN
        jtbrk_N77461 := FALSE; jtcont_N77461 := FALSE; jres_N77461 := NIL;
        jtry_N77461(); jres_N77461 := jr_takeExc();
        IF jres_N77461 # NIL THEN
            jexc_N77461 := jr_excObj(jres_N77461);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77461) THEN
                l_e := jexc_N77461;
            l_error := jr_str("Failed to delete storefronts table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N77461);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;

