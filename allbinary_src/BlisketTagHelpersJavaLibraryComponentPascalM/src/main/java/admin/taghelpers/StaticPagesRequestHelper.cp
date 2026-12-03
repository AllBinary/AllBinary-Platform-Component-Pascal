(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StaticPagesRequestHelper extends AbContext implements TagHelperInterface*)
TYPE
  StaticPagesRequestHelper* = POINTER TO StaticPagesRequestHelperDesc;
  StaticPagesRequestHelperDesc* = EXTENSIBLE RECORD (AbContextDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_request*: Object;
    f_storeName*: Object;
    f_searchParams*: Object;
    f_xslFile*: Object;
  END;
VAR
  StaticPagesRequestHelper__sinit: BOOLEAN;
PROCEDURE StaticPagesRequestHelper__clinit*();
BEGIN
    IF StaticPagesRequestHelper__sinit THEN RETURN END;
    StaticPagesRequestHelper__sinit := TRUE;
    AbContext__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesRequestHelper__clinit;
PROCEDURE StaticPagesRequestHelper__initFields*(this: StaticPagesRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesRequestHelper__initFields;
PROCEDURE StaticPagesRequestHelper__init_2__pOO*(this: StaticPagesRequestHelper; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
        AbContext__init_2__hOO(this, l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        StaticPagesRequestHelper__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_xslFile := jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_TEMPLATEFILENAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        StaticPagesRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END StaticPagesRequestHelper__init_2__pOO;
PROCEDURE StaticPagesRequestHelper__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: StaticPagesRequestHelper;
BEGIN
    StaticPagesRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesRequestHelper__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesRequestHelper__new_2__pOO;
PROCEDURE (VAR this: StaticPagesRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_storeName := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_searchParams := SearchParams__new_1__hO(this.f_request);
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: StaticPagesRequestHelperDesc) m_email_0__p_rV*(), EXTENSIBLE;
  VAR
    l_storeFrontInterface: Object;
    l_adminEmailSubject: Object;
    l_adminEmailTextBody: Object;
    l_adminBasicEmailInfo: Object;
    l_storeAdminBasicEmailInfo: Object;
    l_storeAdminEmailInfo: Object;
    l_adminEmailInfo: Object;
    l_adminUserEmailEventHandler: Object;
    l_storeAdminUserEmailEventHandler: Object;
    l_e: Object;
    jres_N74797: Object;
    jexc_N74797: Object;
    jtbrk_N74797: BOOLEAN;
    jtcont_N74797: BOOLEAN;
  PROCEDURE jtry_N74797();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Generated Static Pages Notification Email"), this.jself, jr_str("email"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(this.f_storeName);
            IF jr_exc # NIL THEN RETURN END;
            l_adminEmailSubject := jr_str("Generated Static Pages Email Notification");
            IF jr_exc # NIL THEN RETURN END;
            l_adminEmailTextBody := jr_concat(jr_str("Generated static pages for store: "), this.f_storeName);
            IF jr_exc # NIL THEN RETURN END;
            l_adminBasicEmailInfo := jcast_BasicEmailInfo(AdminEmailInfo__new_2__hTT(l_adminEmailSubject, l_adminEmailTextBody));
            IF jr_exc # NIL THEN RETURN END;
            l_storeAdminBasicEmailInfo := jcast_BasicEmailInfo(StoreEmailInfo__new_3__hOTT(l_storeFrontInterface, l_adminEmailSubject, l_adminEmailTextBody));
            IF jr_exc # NIL THEN RETURN END;
            l_storeAdminEmailInfo := EmailInfo__new_1__hO(l_storeAdminBasicEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_adminEmailInfo := EmailInfo__new_1__hO(l_adminBasicEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_adminUserEmailEventHandler := jm_getInstance_2__hOO__cAdminUserEmailEventHandlerSingletons(AdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, UserEmailEventNameData__sget_STOREGENERATINGSTATICPAGES());
            IF jr_exc # NIL THEN RETURN END;
            l_storeAdminUserEmailEventHandler := jm_getInstance_3__hOOO__cStoreAdminUserEmailEventHandlerSingletons(StoreAdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), UserEmailEventNameData__sget_STOREGENERATINGSTATICPAGES(), this.f_abeClientInformation, l_storeFrontInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_storeAdminUserEmailEventHandler, UserEmailEventNameData__sget_STOREGENERATINGSTATICPAGES(), l_storeAdminEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_adminUserEmailEventHandler, UserEmailEventNameData__sget_STOREGENERATINGSTATICPAGES(), l_adminEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74797;
BEGIN
        jtbrk_N74797 := FALSE; jtcont_N74797 := FALSE; jres_N74797 := NIL;
        jtry_N74797(); jres_N74797 := jr_takeExc();
        IF jres_N74797 # NIL THEN
            jexc_N74797 := jr_excObj(jres_N74797);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74797) THEN
                l_e := jexc_N74797;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("email"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74797);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_email_0__p_rV;
PROCEDURE (VAR this: StaticPagesRequestHelperDesc) m_generateStaticPages_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_contentType: Object;
    l_searchRequest: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N75747: Object;
    jexc_N75747: Object;
    jtbrk_N75747: BOOLEAN;
    jtcont_N75747: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75747();
  BEGIN
            l_contentType := jm_get_1__hO__cAcceptableResponseGenerator(AcceptableResponseGenerator__s_getInstance_0__h(), this.f_request);
            IF jr_exc # NIL THEN RETURN END;
            l_searchRequest := SearchRequest__new_6__hNOTTOO(NIL, this.f_searchParams, this.f_xslFile, l_contentType, StaticPagesRequestHelper__u_getPropertiesHashMap_0__h(this.jself), StaticPagesRequestHelper__u_getPageContext_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_success := jm_generateAll_1__hT__cProductListingInterface(ProductListingFactory__s_getInstance_1__hO(l_searchRequest), this.f_storeName);
            IF jr_exc # NIL THEN RETURN END;
            StaticPagesRequestHelper__u_email_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("generateStaticPages()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N75747;
BEGIN
        jtbrk_N75747 := FALSE; jtcont_N75747 := FALSE; jres_N75747 := NIL;
        jtry_N75747(); jres_N75747 := jr_takeExc();
        IF jres_N75747 # NIL THEN
            jexc_N75747 := jr_excObj(jres_N75747);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75747) THEN
                l_e := jexc_N75747;
            l_error := jr_str("Failed to generate staticpages table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateStaticPages()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75747);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_generateStaticPages_0__p_rT;
PROCEDURE (VAR this: StaticPagesRequestHelperDesc) m_makePublic_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_storeFrontInterface: Object;
    l_fromAbPath: Object;
    l_toAbPath: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N76356: Object;
    jexc_N76356: Object;
    jtbrk_N76356: BOOLEAN;
    jtcont_N76356: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76356();
  BEGIN
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(this.f_storeName);
            IF jr_exc # NIL THEN RETURN END;
            l_fromAbPath := AbPath__new_2__hTT(jr_concat(jm_getTestHtmlPath_0__h__cStoreFrontInterface(l_storeFrontInterface), jm_getStaticPath_0__h__cStoreFrontInterface(l_storeFrontInterface)), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_toAbPath := AbPath__new_2__hTT(jr_concat(jr_concat(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), jm_getName_0__h__cStoreFrontInterface(l_storeFrontInterface)), jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h())), jm_getStaticPath_0__h__cStoreFrontInterface(l_storeFrontInterface)), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_copy_2__hOO__cFileUtil(FileUtil__s_getInstance_0__h(), l_fromAbPath, l_toAbPath);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Made Public");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("makePublic()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76356;
BEGIN
        jtbrk_N76356 := FALSE; jtcont_N76356 := FALSE; jres_N76356 := NIL;
        jtry_N76356(); jres_N76356 := jr_takeExc();
        IF jres_N76356 # NIL THEN
            jexc_N76356 := jr_excObj(jres_N76356);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76356) THEN
                l_e := jexc_N76356;
            l_error := jr_str("Failed to makePublic");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("makePublic()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76356);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_makePublic_0__p_rT;

