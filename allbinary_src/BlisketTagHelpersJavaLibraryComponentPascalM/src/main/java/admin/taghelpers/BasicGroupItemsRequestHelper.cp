(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicGroupItemsRequestHelper extends ModifyTable*)
TYPE
  BasicGroupItemsRequestHelper* = POINTER TO BasicGroupItemsRequestHelperDesc;
  BasicGroupItemsRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_request*: Object;
    f_id*: Object;
    f_itemOne*: Object;
    f_itemTwo*: Object;
    f_itemThree*: Object;
    f_itemFour*: Object;
    f_itemFive*: Object;
    f_itemSix*: Object;
    f_itemSeven*: Object;
    f_itemEight*: Object;
    f_itemNine*: Object;
    f_itemTen*: Object;
    f_timeEntered*: Object;
    f_lastModified*: Object;
  END;
VAR
  BasicGroupItemsRequestHelper__sinit: BOOLEAN;
PROCEDURE BasicGroupItemsRequestHelper__clinit*();
BEGIN
    IF BasicGroupItemsRequestHelper__sinit THEN RETURN END;
    BasicGroupItemsRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsRequestHelper__clinit;
PROCEDURE BasicGroupItemsRequestHelper__initFields*(this: BasicGroupItemsRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsRequestHelper__initFields;
PROCEDURE BasicGroupItemsRequestHelper__init_2__pOO*(this: BasicGroupItemsRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        BasicGroupItemsRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsRequestHelper__init_2__pOO;
PROCEDURE BasicGroupItemsRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: BasicGroupItemsRequestHelper;
BEGIN
    BasicGroupItemsRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGroupItemsRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGroupItemsRequestHelper__new_2__pOO;
PROCEDURE (VAR this: BasicGroupItemsRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_ID__cBasicItemData(BasicGroupItemsRequestHelper__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemOne := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_ONE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemTwo := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_TWO());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemThree := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_THREE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemFour := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_FOUR());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemFive := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_FIVE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemSix := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_SIX());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemSeven := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_SEVEN());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemEight := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_EIGHT());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemNine := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_NINE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemTen := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasicGroupItemData__sget_ITEM_TEN());
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeEntered := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastModified := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: BasicGroupItemsRequestHelperDesc) m_getHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_values := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ID__cBasicItemData(BasicGroupItemsRequestHelper__uget_basicItemData(this.jself)), BasicGroupItemsRequestHelper__uget_id(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_ONE(), this.f_itemOne);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_TWO(), this.f_itemTwo);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_THREE(), this.f_itemThree);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_FOUR(), this.f_itemFour);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_FIVE(), this.f_itemFive);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_SIX(), this.f_itemSix);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_SEVEN(), this.f_itemSeven);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_EIGHT(), this.f_itemEight);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_NINE(), this.f_itemNine);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, BasicGroupItemData__sget_ITEM_TEN(), this.f_itemTen);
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
PROCEDURE (VAR this: BasicGroupItemsRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_time: Object;
    l_values: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N75579: Object;
    jexc_N75579: Object;
    jtbrk_N75579: BOOLEAN;
    jtcont_N75579: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75579();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemOne);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemTwo);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemThree);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemFour);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemFive);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemSix);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemSeven);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemEight);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemNine);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_itemTen);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cBasicGroupItemsEntity(jm_getBasicGroupItemsEntityInstance_0__h__cBasicGroupItemsEntityFactory(BasicGroupItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_concat(jr_str("Successfully inserted "), this.f_id), jr_str(" into items table"));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N75579;
BEGIN
        jtbrk_N75579 := FALSE; jtcont_N75579 := FALSE; jres_N75579 := NIL;
        jtry_N75579(); jres_N75579 := jr_takeExc();
        IF jres_N75579 # NIL THEN
            jexc_N75579 := jr_excObj(jres_N75579);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75579) THEN
                l_e := jexc_N75579;
            l_error := jr_concat(jr_concat(jr_str("Failed to insert "), this.f_id), jr_str(" into items table"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("inserts()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75579);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: BasicGroupItemsRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N76658: Object;
    jexc_N76658: Object;
    jtbrk_N76658: BOOLEAN;
    jtcont_N76658: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76658();
  BEGIN
            jm_delete_1__hT__cBasicGroupItemsEntity(jm_getBasicGroupItemsEntityInstance_0__h__cBasicGroupItemsEntityFactory(BasicGroupItemsEntityFactory__s_getInstance_0__h()), this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully deleted");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76658;
BEGIN
        jtbrk_N76658 := FALSE; jtcont_N76658 := FALSE; jres_N76658 := NIL;
        jtry_N76658(); jres_N76658 := jr_takeExc();
        IF jres_N76658 # NIL THEN
            jexc_N76658 := jr_excObj(jres_N76658);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76658) THEN
                l_e := jexc_N76658;
            l_error := jr_str("Failed to delete");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76658);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: BasicGroupItemsRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_values: Object;
    l_error: Object;
    l_e: Object;
    jres_N77091: Object;
    jexc_N77091: Object;
    jtbrk_N77091: BOOLEAN;
    jtcont_N77091: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77091();
  BEGIN
            l_success := jr_str("Update Pricing Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_values := BasicGroupItemsRequestHelper__u_getHashMap_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cBasicGroupItemsEntity(jm_getBasicGroupItemsEntityInstance_0__h__cBasicGroupItemsEntityFactory(BasicGroupItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_id), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_success)), this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N77091;
BEGIN
        jtbrk_N77091 := FALSE; jtcont_N77091 := FALSE; jres_N77091 := NIL;
        jtry_N77091(); jres_N77091 := jr_takeExc();
        IF jres_N77091 # NIL THEN
            jexc_N77091 := jr_excObj(jres_N77091);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77091) THEN
                l_e := jexc_N77091;
            l_error := jr_concat(jr_str("Failed to update: "), this.f_id);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N77091);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;

