(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass QuoteHelper extends BasicTable*)
TYPE
  QuoteHelper* = POINTER TO QuoteHelperDesc;
  QuoteHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_weblisketSession*: Object;
    f_storeFrontInterface*: Object;
    f_portion*: Object;
  END;
VAR
  QuoteHelper__sinit: BOOLEAN;
PROCEDURE QuoteHelper__clinit*();
BEGIN
    IF QuoteHelper__sinit THEN RETURN END;
    QuoteHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END QuoteHelper__clinit;
PROCEDURE QuoteHelper__initFields*(this: QuoteHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteHelper__initFields;
PROCEDURE QuoteHelper__init_2__pOO*(this: QuoteHelper; l_hashMap: Object; l_pageContext: Object);
  VAR
    l_storeName: Object;
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_storeName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_storeName # NIL) THEN
            this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_storeFrontInterface := StoreFront__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END QuoteHelper__init_2__pOO;
PROCEDURE QuoteHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: QuoteHelper;
BEGIN
    QuoteHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteHelper__new_2__pOO;
PROCEDURE (VAR this: QuoteHelperDesc) m_emailUser_1__pO_rV*(l_quoteRequest: Object), EXTENSIBLE;
  VAR
    l_user: Object;
    l_userEmailSubject: Object;
    l_stringBuffer: Object;
    l_userEmailTextBody: Object;
    l_basicEmailInfo: Object;
    l_emailInfo: Object;
    l_userEmailEventHandler: Object;
BEGIN
        l_user := jm_getUser_1__hT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cQuoteRequest(l_quoteRequest));
        IF jr_exc # NIL THEN RETURN END;
        l_userEmailSubject := jr_str("Quote Request Receipt");
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("This is just a verification email. "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("We usually respond to quote request within 24 hours."));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\n\nThank You For Your Business."));
        IF jr_exc # NIL THEN RETURN END;
        l_userEmailTextBody := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        l_basicEmailInfo := jcast_BasicEmailInfo(StoreEmailInfo__new_3__hOTT(this.f_storeFrontInterface, l_userEmailSubject, l_userEmailTextBody));
        IF jr_exc # NIL THEN RETURN END;
        l_emailInfo := EmailInfo__new_1__hO(l_basicEmailInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_userEmailEventHandler := jm_getInstance_3__hOOO__cUserEmailEventHandlerSingletons(UserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, UserEmailEventNameData__sget_QUOTEREQUEST(), l_user);
        IF jr_exc # NIL THEN RETURN END;
        jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_userEmailEventHandler, UserEmailEventNameData__sget_QUOTEREQUEST(), l_emailInfo);
        IF jr_exc # NIL THEN RETURN END;
END m_emailUser_1__pO_rV;
PROCEDURE (VAR this: QuoteHelperDesc) m_emailAdmins_1__pO_rV*(l_quoteRequest: Object), EXTENSIBLE;
  VAR
    l_adminEmailSubject: Object;
    l_stringBuffer: Object;
    l_adminEmailTextBody: Object;
    l_basicEmailInfo: Object;
    l_emailInfo: Object;
    l_storeAdminUserEmailEventHandler: Object;
    l_adminUserEmailEventHandler: Object;
BEGIN
        l_adminEmailSubject := jr_str("Quote Request");
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nUserName: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getUserName_0__h__cQuoteRequest(l_quoteRequest));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nProject Info: \n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getProjectInfo_0__h__cQuoteRequest(l_quoteRequest));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nUser Comments: \n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getUserComments_0__h__cQuoteRequest(l_quoteRequest));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nBudget: \n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getBudget_0__h__cQuoteRequest(l_quoteRequest));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nTime Frame: \n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getTimeFrame_0__h__cQuoteRequest(l_quoteRequest));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nComments: \n"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getComments_0__h__cQuoteRequest(l_quoteRequest));
        IF jr_exc # NIL THEN RETURN END;
        l_adminEmailTextBody := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        l_basicEmailInfo := jcast_BasicEmailInfo(StoreEmailInfo__new_3__hOTT(this.f_storeFrontInterface, l_adminEmailSubject, l_adminEmailTextBody));
        IF jr_exc # NIL THEN RETURN END;
        l_emailInfo := EmailInfo__new_1__hO(l_basicEmailInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_storeAdminUserEmailEventHandler := jm_getInstance_2__hOO__cAdminUserEmailEventHandlerSingletons(AdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, UserEmailEventNameData__sget_QUOTEREQUEST());
        IF jr_exc # NIL THEN RETURN END;
        l_adminUserEmailEventHandler := jm_getInstance_3__hOOO__cStoreAdminUserEmailEventHandlerSingletons(StoreAdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), UserEmailEventNameData__sget_QUOTEREQUEST(), this.f_abeClientInformation, this.f_storeFrontInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_storeAdminUserEmailEventHandler, UserEmailEventNameData__sget_QUOTEREQUEST(), l_emailInfo);
        IF jr_exc # NIL THEN RETURN END;
        jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_adminUserEmailEventHandler, UserEmailEventNameData__sget_QUOTEREQUEST(), l_emailInfo);
        IF jr_exc # NIL THEN RETURN END;
END m_emailAdmins_1__pO_rV;
PROCEDURE (VAR this: QuoteHelperDesc) m_email_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_quoteRequestEntity: Object;
    l_userName: Object;
    l_vector: Object;
    l_id: INTEGER;
    l_size: INTEGER;
    l_nextId: INTEGER;
    l_index: INTEGER;
    l_quoteRequest: Object;
    l_e: Object;
    jres_N79986: Object;
    jexc_N79986: Object;
    jtbrk_N79986: BOOLEAN;
    jtcont_N79986: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79986();
  BEGIN
            l_quoteRequestEntity := jm_getQuoteRequestEntityInstance_0__h__cQuoteRequestEntityFactory(QuoteRequestEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_userName := jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            l_vector := jm_getIds_1__hT__cQuoteRequestEntity(l_quoteRequestEntity, l_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_id := 0;
            l_size := jm_size_0__h__cBasicArrayList(l_vector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextId := jm_intValue_0__h__cInteger((jcast_Integer(jm_get_1__hI__cBasicArrayList(l_vector, l_index))));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_id < l_nextId) THEN
                    l_id := l_nextId;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_quoteRequest := jm_get_2__hTI__cQuoteRequestEntity(l_quoteRequestEntity, l_userName, l_id);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_quoteRequest # NIL) THEN
                QuoteHelper__u_emailUser_1__hO(this.jself, l_quoteRequest);
                IF jr_exc # NIL THEN RETURN END;
                QuoteHelper__u_emailAdmins_1__hO(this.jself, l_quoteRequest);
                IF jr_exc # NIL THEN RETURN END;
                jretv := jr_str("Thank You For Your Business.<p/>"); jret := TRUE; RETURN;
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("No Quote Request")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79986;
BEGIN
        jtbrk_N79986 := FALSE; jtcont_N79986 := FALSE; jres_N79986 := NIL;
        jtry_N79986(); jres_N79986 := jr_takeExc();
        IF jres_N79986 # NIL THEN
            jexc_N79986 := jr_excObj(jres_N79986);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79986) THEN
                l_e := jexc_N79986;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("email"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Thank You For Your Business.<p>");
            ELSE
                jr_throw(jres_N79986);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_email_0__p_rT;
PROCEDURE (VAR this: QuoteHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N80832: Object;
    jexc_N80832: Object;
    jtbrk_N80832: BOOLEAN;
    jtcont_N80832: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N80832();
  BEGIN
            l_success := jm_dropTable_0__h__cQuoteRequestEntity(jm_getQuoteRequestEntityInstance_0__h__cQuoteRequestEntityFactory(QuoteRequestEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N80832;
BEGIN
        jtbrk_N80832 := FALSE; jtcont_N80832 := FALSE; jres_N80832 := NIL;
        jtry_N80832(); jres_N80832 := jr_takeExc();
        IF jres_N80832 # NIL THEN
            jexc_N80832 := jr_excObj(jres_N80832);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N80832) THEN
                l_e := jexc_N80832;
            l_error := jr_str("Failed to drop QuoteRequest table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N80832);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: QuoteHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N81273: Object;
    jexc_N81273: Object;
    jtbrk_N81273: BOOLEAN;
    jtcont_N81273: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N81273();
  BEGIN
            l_success := jm_createTable_0__h__cQuoteRequestEntity(jm_getQuoteRequestEntityInstance_0__h__cQuoteRequestEntityFactory(QuoteRequestEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N81273;
BEGIN
        jtbrk_N81273 := FALSE; jtcont_N81273 := FALSE; jres_N81273 := NIL;
        jtry_N81273(); jres_N81273 := jr_takeExc();
        IF jres_N81273 # NIL THEN
            jexc_N81273 := jr_excObj(jres_N81273);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N81273) THEN
                l_e := jexc_N81273;
            l_error := jr_str("Failed to create new QuoteRequest table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N81273);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: QuoteHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N81684: Object;
    jexc_N81684: Object;
    jtbrk_N81684: BOOLEAN;
    jtcont_N81684: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N81684();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getQuoteRequestEntityInstance_0__h__cQuoteRequestEntityFactory(QuoteRequestEntityFactory__s_getInstance_0__h()), QuoteHelper__uget_portion(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N81684;
BEGIN
        jtbrk_N81684 := FALSE; jtcont_N81684 := FALSE; jres_N81684 := NIL;
        jtry_N81684(); jres_N81684 := jr_takeExc();
        IF jres_N81684 # NIL THEN
            jexc_N81684 := jr_excObj(jres_N81684);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N81684) THEN
                l_e := jexc_N81684;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N81684);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: QuoteHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N82167: Object;
    jexc_N82167: Object;
    jtbrk_N82167: BOOLEAN;
    jtcont_N82167: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N82167();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getQuoteRequestEntityInstance_0__h__cQuoteRequestEntityFactory(QuoteRequestEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N82167;
BEGIN
        jtbrk_N82167 := FALSE; jtcont_N82167 := FALSE; jres_N82167 := NIL;
        jtry_N82167(); jres_N82167 := jr_takeExc();
        IF jres_N82167 # NIL THEN
            jexc_N82167 := jr_excObj(jres_N82167);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N82167) THEN
                l_e := jexc_N82167;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N82167);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

