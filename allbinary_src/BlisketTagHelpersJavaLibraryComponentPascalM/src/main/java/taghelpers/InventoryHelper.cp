(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass InventoryHelper extends TagHelper*)
TYPE
  InventoryHelper* = POINTER TO InventoryHelperDesc;
  InventoryHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_weblisketSession*: Object;
    f_response*: Object;
    f_request*: Object;
    f_streetAddress*: Object;
    f_id*: Object;
    f_searchRequest*: Object;
  END;
VAR
  InventoryHelper__sinit: BOOLEAN;
PROCEDURE InventoryHelper__clinit*();
BEGIN
    IF InventoryHelper__sinit THEN RETURN END;
    InventoryHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryHelper__clinit;
PROCEDURE InventoryHelper__initFields*(this: InventoryHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryHelper__initFields;
PROCEDURE InventoryHelper__init_2__pOO*(this: InventoryHelper; l_propertiesHashMap: Object; l_pageContext: Object);
  VAR
    l_storeName: Object;
    l_xslFile: Object;
    l_storeFrontInterface: Object;
    l_contentType: Object;
    l_searchParams: Object;
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_response := jcast_HttpServletResponse(jm_getResponse_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        l_storeName := jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_xslFile := jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_TEMPLATEFILENAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_storeName # NIL) THEN
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            l_contentType := jm_get_1__hO__cAcceptableResponseGenerator(AcceptableResponseGenerator__s_getInstance_0__h(), this.f_request);
            IF jr_exc # NIL THEN RETURN END;
            l_searchParams := SearchParams__new_1__hO(this.f_request);
            IF jr_exc # NIL THEN RETURN END;
            this.f_searchRequest := SearchRequest__new_6__hOOTTOO(l_storeFrontInterface, l_searchParams, l_xslFile, l_contentType, l_propertiesHashMap, l_pageContext);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        InventoryHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END InventoryHelper__init_2__pOO;
PROCEDURE InventoryHelper__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: InventoryHelper;
BEGIN
    InventoryHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryHelper__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryHelper__new_2__pOO;
PROCEDURE (VAR this: InventoryHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_ID__cBasicItemData(InventoryHelper__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: InventoryHelperDesc) m_viewSummary_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_inventoryViewSearchInterface: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N73719: Object;
    jexc_N73719: Object;
    jtbrk_N73719: BOOLEAN;
    jtcont_N73719: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73719();
  BEGIN
            l_inventoryViewSearchInterface := InventoryViewFactory__s_getInstance_1__hO(this.f_searchRequest);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_getProduct_1__hT__cInventoryViewSearchInterface(l_inventoryViewSearchInterface, this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Successfull Inventory View Summary"), this.jself, jr_str("viewSummary()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73719;
BEGIN
        jtbrk_N73719 := FALSE; jtcont_N73719 := FALSE; jres_N73719 := NIL;
        jtry_N73719(); jres_N73719 := jr_takeExc();
        IF jres_N73719 # NIL THEN
            jexc_N73719 := jr_excObj(jres_N73719);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73719) THEN
                l_e := jexc_N73719;
            l_error := jr_str("Failed to View Summary");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("viewSummary()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_concat(jr_concat(jr_concat(l_error, jr_str("<br>")), jr_str("Exception: ")), jr_strO(l_e)), jr_str("<br>"));
            ELSE
                jr_throw(jres_N73719);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_viewSummary_0__p_rT;
PROCEDURE (VAR this: InventoryHelperDesc) m_search_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_keywords: Object;
    l_inventoryViewSearchInterface: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N74221: Object;
    jexc_N74221: Object;
    jtbrk_N74221: BOOLEAN;
    jtcont_N74221: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74221();
  BEGIN
            l_stringUtil := StringUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_keywords := jcast_String(jm_get_1__hT__cHashMap(jm_get_0__h__cSearchParams(jm_getParams_0__h__cSearchRequest(this.f_searchRequest)), jgetf_KEYWORDS__cBasicItemData(InventoryHelper__uget_basicItemData(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_keywords = NIL) OR (jm_compareTo_1__hT__cString(l_keywords, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) = 0)) THEN
                jretv := jr_str("Please enter a keyword in the search field above the Search button."); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_inventoryViewSearchInterface := InventoryViewFactory__s_getInstance_1__hO(this.f_searchRequest);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_searchSingleDynamicPage_0__h__cInventoryViewSearchInterface(l_inventoryViewSearchInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Successful Inventory Dynamic Search"), this.jself, jr_str("searchSingleDynamicPage()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N74221;
BEGIN
        jtbrk_N74221 := FALSE; jtcont_N74221 := FALSE; jres_N74221 := NIL;
        jtry_N74221(); jres_N74221 := jr_takeExc();
        IF jres_N74221 # NIL THEN
            jexc_N74221 := jr_excObj(jres_N74221);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74221) THEN
                l_e := jexc_N74221;
            l_error := jr_str("Failed to search Inventory by keyword");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("searchSingleDynamicPage()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_concat(jr_concat(jr_concat(l_error, jr_str("<br>")), jr_str("Exception: ")), jr_strO(l_e)), jr_str("<br>"));
            ELSE
                jr_throw(jres_N74221);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_search_0__p_rT;

