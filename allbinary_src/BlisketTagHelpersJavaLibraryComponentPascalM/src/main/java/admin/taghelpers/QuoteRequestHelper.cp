(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass QuoteRequestHelper extends ModifyTable*)
TYPE
  QuoteRequestHelper* = POINTER TO QuoteRequestHelperDesc;
  QuoteRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_weblisketSession*: Object;
    f_storeFrontInterface*: Object;
    f_quoteRequest*: Object;
  END;
VAR
  QuoteRequestHelper__sinit: BOOLEAN;
PROCEDURE QuoteRequestHelper__clinit*();
BEGIN
    IF QuoteRequestHelper__sinit THEN RETURN END;
    QuoteRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestHelper__clinit;
PROCEDURE QuoteRequestHelper__initFields*(this: QuoteRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestHelper__initFields;
PROCEDURE QuoteRequestHelper__init_2__pOO*(this: QuoteRequestHelper; l_hashMap: Object; l_pageContext: Object);
  VAR
    l_request: Object;
    l_storeName: Object;
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        this.f_quoteRequest := QuoteRequest__new_2__hTO(jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession), l_request);
        IF jr_exc # NIL THEN RETURN END;
        l_storeName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_storeName # NIL) THEN
            this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END QuoteRequestHelper__init_2__pOO;
PROCEDURE QuoteRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: QuoteRequestHelper;
BEGIN
    QuoteRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequestHelper__new_2__pOO;
PROCEDURE (VAR this: QuoteRequestHelperDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_isValid_0__h__cQuoteRequest(this.f_quoteRequest);
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: QuoteRequestHelperDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_validationInfo_0__h__cQuoteRequest(this.f_quoteRequest);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: QuoteRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72840: Object;
    jexc_N72840: Object;
    jtbrk_N72840: BOOLEAN;
    jtcont_N72840: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72840();
  BEGIN
            l_values := jm_toVector_0__h__cQuoteRequest(this.f_quoteRequest);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cQuoteRequestEntity(jm_getQuoteRequestEntityInstance_0__h__cQuoteRequestEntityFactory(QuoteRequestEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("New QuoteRequest Successfully added to the QuoteRequest Table");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("add()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N72840;
BEGIN
        jtbrk_N72840 := FALSE; jtcont_N72840 := FALSE; jres_N72840 := NIL;
        jtry_N72840(); jres_N72840 := jr_takeExc();
        IF jres_N72840 # NIL THEN
            jexc_N72840 := jr_excObj(jres_N72840);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72840) THEN
                l_e := jexc_N72840;
            l_error := jr_str("Failed to add QuoteRequest");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72840);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: QuoteRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N73316: Object;
    jexc_N73316: Object;
    jtbrk_N73316: BOOLEAN;
    jtcont_N73316: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73316();
  BEGIN
            l_values := jm_toHashMap_0__h__cQuoteRequest(this.f_quoteRequest);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_2__hTO__cQuoteRequestEntity(jm_getQuoteRequestEntityInstance_0__h__cQuoteRequestEntityFactory(QuoteRequestEntityFactory__s_getInstance_0__h()), jm_getUserName_0__h__cQuoteRequest(this.f_quoteRequest), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("New QuoteRequest Successfully updated");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N73316;
BEGIN
        jtbrk_N73316 := FALSE; jtcont_N73316 := FALSE; jres_N73316 := NIL;
        jtry_N73316(); jres_N73316 := jr_takeExc();
        IF jres_N73316 # NIL THEN
            jexc_N73316 := jr_excObj(jres_N73316);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73316) THEN
                l_e := jexc_N73316;
            l_error := jr_str("Failed to update QuoteRequest");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73316);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: QuoteRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NOT_IMPLEMENTED__cCommonStrings(QuoteRequestHelper__uget_commonStrings(this.jself));
    RETURN NIL;
END m_delete_0__p_rT;

