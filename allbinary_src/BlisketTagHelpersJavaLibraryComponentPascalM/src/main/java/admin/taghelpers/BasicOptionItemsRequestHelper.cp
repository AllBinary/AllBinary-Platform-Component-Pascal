(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicOptionItemsRequestHelper extends ModifyTable*)
TYPE
  BasicOptionItemsRequestHelper* = POINTER TO BasicOptionItemsRequestHelperDesc;
  BasicOptionItemsRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_request*: Object;
    f_id*: Object;
    f_optionOneTitle*: Object;
    f_defaultOptionItem*: Object;
    f_defaultOptionValue*: Object;
    f_optionItem*: Object;
    f_optionValue*: Object;
    f_timeEntered*: Object;
    f_lastModified*: Object;
  END;
VAR
  BasicOptionItemsRequestHelper__sinit: BOOLEAN;
PROCEDURE BasicOptionItemsRequestHelper__clinit*();
BEGIN
    IF BasicOptionItemsRequestHelper__sinit THEN RETURN END;
    BasicOptionItemsRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsRequestHelper__clinit;
PROCEDURE BasicOptionItemsRequestHelper__initFields*(this: BasicOptionItemsRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsRequestHelper__initFields;
PROCEDURE BasicOptionItemsRequestHelper__init_2__pOO*(this: BasicOptionItemsRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        BasicOptionItemsRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsRequestHelper__init_2__pOO;
PROCEDURE BasicOptionItemsRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: BasicOptionItemsRequestHelper;
BEGIN
    BasicOptionItemsRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicOptionItemsRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicOptionItemsRequestHelper__new_2__pOO;
PROCEDURE (VAR this: BasicOptionItemsRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_optionItem := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_optionValue := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_ID__cBasicItemData(BasicOptionItemsRequestHelper__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_optionOneTitle := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_TITLE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_defaultOptionItem := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_DEFAULT_OPTION_ITEM());
        IF jr_exc # NIL THEN RETURN END;
        this.f_defaultOptionValue := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_DEFAULT_OPTION_VALUE());
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_ONE_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_ONE_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_TWO_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_TWO_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_THREE_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_THREE_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_FOUR_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_FOUR_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_FIVE_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_FIVE_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_SIX_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_SIX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_SEVEN_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_SEVEN_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_EIGHT_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_EIGHT_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionItem, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_NINE_ITEM()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hU__cBasicArrayList(this.f_optionValue, jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicOptionItemData__sget_OPTION_ONE_NINE_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeEntered := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastModified := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: BasicOptionItemsRequestHelperDesc) m_getHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_values := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ID__cBasicItemData(BasicOptionItemsRequestHelper__uget_basicItemData(this.jself)), BasicOptionItemsRequestHelper__uget_id(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_ONE_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 0));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_ONE_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 0));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_TWO_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_TWO_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_THREE_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 2));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_THREE_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 2));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_FOUR_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 3));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_FOUR_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 3));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_FIVE_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 4));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_FIVE_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 4));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_SIX_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 5));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_SIX_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 5));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_SEVEN_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 6));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_SEVEN_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 6));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_EIGHT_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 7));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_EIGHT_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 7));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_NINE_ITEM(), jm_get_1__hI__cBasicArrayList(this.f_optionItem, 8));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, BasicOptionItemData__sget_OPTION_ONE_NINE_VALUE(), jm_get_1__hI__cBasicArrayList(this.f_optionValue, 8));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_getHashMap_0__p_rO;
PROCEDURE (VAR this: BasicOptionItemsRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_time: Object;
    l_values: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N76960: Object;
    jexc_N76960: Object;
    jtbrk_N76960: BOOLEAN;
    jtcont_N76960: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76960();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_optionValue);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_values, jm_get_1__hI__cBasicArrayList(this.f_optionValue, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_values, jm_get_1__hI__cBasicArrayList(this.f_optionItem, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cBasicOptionItemsEntity(jm_getBasicOptionItemsEntityInstance_0__h__cBasicOptionItemsEntityFactory(BasicOptionItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_concat(jr_str("Successfully inserted "), this.f_id), jr_str(" into items table"));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76960;
BEGIN
        jtbrk_N76960 := FALSE; jtcont_N76960 := FALSE; jres_N76960 := NIL;
        jtry_N76960(); jres_N76960 := jr_takeExc();
        IF jres_N76960 # NIL THEN
            jexc_N76960 := jr_excObj(jres_N76960);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76960) THEN
                l_e := jexc_N76960;
            l_error := jr_concat(jr_concat(jr_str("Failed to insert "), this.f_id), jr_str(" into items table"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("inserts()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76960);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: BasicOptionItemsRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N77956: Object;
    jexc_N77956: Object;
    jtbrk_N77956: BOOLEAN;
    jtcont_N77956: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77956();
  BEGIN
            jm_delete_1__hT__cBasicOptionItemsEntity(jm_getBasicOptionItemsEntityInstance_0__h__cBasicOptionItemsEntityFactory(BasicOptionItemsEntityFactory__s_getInstance_0__h()), this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully deleted");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N77956;
BEGIN
        jtbrk_N77956 := FALSE; jtcont_N77956 := FALSE; jres_N77956 := NIL;
        jtry_N77956(); jres_N77956 := jr_takeExc();
        IF jres_N77956 # NIL THEN
            jexc_N77956 := jr_excObj(jres_N77956);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77956) THEN
                l_e := jexc_N77956;
            l_error := jr_str("Failed to delete");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N77956);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: BasicOptionItemsRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_values: Object;
    l_error: Object;
    l_e: Object;
    jres_N78389: Object;
    jexc_N78389: Object;
    jtbrk_N78389: BOOLEAN;
    jtcont_N78389: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78389();
  BEGIN
            l_success := jr_str("Update Pricing Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_values := BasicOptionItemsRequestHelper__u_getHashMap_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cBasicOptionItemsEntity(jm_getBasicOptionItemsEntityInstance_0__h__cBasicOptionItemsEntityFactory(BasicOptionItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_id), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_success)), this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N78389;
BEGIN
        jtbrk_N78389 := FALSE; jtcont_N78389 := FALSE; jres_N78389 := NIL;
        jtry_N78389(); jres_N78389 := jr_takeExc();
        IF jres_N78389 # NIL THEN
            jexc_N78389 := jr_excObj(jres_N78389);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78389) THEN
                l_e := jexc_N78389;
            l_error := jr_concat(jr_str("Failed to update: "), this.f_id);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N78389);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;

