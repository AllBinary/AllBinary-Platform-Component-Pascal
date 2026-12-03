(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass CustomItemsRequestHelper extends ModifyTable*)
TYPE
  CustomItemsRequestHelper* = POINTER TO CustomItemsRequestHelperDesc;
  CustomItemsRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_request*: Object;
    f_id*: Object;
    f_className*: Object;
    f_packageName*: Object;
    f_timeEntered*: Object;
    f_lastModified*: Object;
  END;
VAR
  CustomItemsRequestHelper__sinit: BOOLEAN;
PROCEDURE CustomItemsRequestHelper__clinit*();
BEGIN
    IF CustomItemsRequestHelper__sinit THEN RETURN END;
    CustomItemsRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsRequestHelper__clinit;
PROCEDURE CustomItemsRequestHelper__initFields*(this: CustomItemsRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsRequestHelper__initFields;
PROCEDURE CustomItemsRequestHelper__init_2__pOO*(this: CustomItemsRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        CustomItemsRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END CustomItemsRequestHelper__init_2__pOO;
PROCEDURE CustomItemsRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: CustomItemsRequestHelper;
BEGIN
    CustomItemsRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomItemsRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomItemsRequestHelper__new_2__pOO;
PROCEDURE (VAR this: CustomItemsRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_ID__cBasicItemData(CustomItemsRequestHelper__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_className := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, DynamicObjectData__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_packageName := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, CustomItemData__sget_PACKAGE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeEntered := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastModified := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: CustomItemsRequestHelperDesc) m_getHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_values := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ID__cBasicItemData(CustomItemsRequestHelper__uget_basicItemData(this.jself)), this.f_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, DynamicObjectData__sget_NAME(), this.f_className);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, CustomItemData__sget_PACKAGE(), this.f_packageName);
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
PROCEDURE (VAR this: CustomItemsRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_time: Object;
    l_values: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N74434: Object;
    jexc_N74434: Object;
    jtbrk_N74434: BOOLEAN;
    jtcont_N74434: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74434();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_className);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_packageName);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cCustomItemsEntity(jm_getCustomItemsEntityInstance_0__h__cCustomItemsEntityFactory(CustomItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_concat(jr_str("Successfully inserted "), this.f_id), jr_str(" into items table"));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N74434;
BEGIN
        jtbrk_N74434 := FALSE; jtcont_N74434 := FALSE; jres_N74434 := NIL;
        jtry_N74434(); jres_N74434 := jr_takeExc();
        IF jres_N74434 # NIL THEN
            jexc_N74434 := jr_excObj(jres_N74434);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74434) THEN
                l_e := jexc_N74434;
            l_error := jr_concat(jr_concat(jr_str("Failed to insert "), this.f_id), jr_str(" into items table"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("inserts()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74434);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: CustomItemsRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N75241: Object;
    jexc_N75241: Object;
    jtbrk_N75241: BOOLEAN;
    jtcont_N75241: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75241();
  BEGIN
            jm_delete_1__hT__cCustomItemsEntity(jm_getCustomItemsEntityInstance_0__h__cCustomItemsEntityFactory(CustomItemsEntityFactory__s_getInstance_0__h()), this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully deleted");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N75241;
BEGIN
        jtbrk_N75241 := FALSE; jtcont_N75241 := FALSE; jres_N75241 := NIL;
        jtry_N75241(); jres_N75241 := jr_takeExc();
        IF jres_N75241 # NIL THEN
            jexc_N75241 := jr_excObj(jres_N75241);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75241) THEN
                l_e := jexc_N75241;
            l_error := jr_str("Failed to delete");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75241);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: CustomItemsRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_values: Object;
    l_error: Object;
    l_e: Object;
    jres_N75674: Object;
    jexc_N75674: Object;
    jtbrk_N75674: BOOLEAN;
    jtcont_N75674: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75674();
  BEGIN
            l_success := jr_str("Update Pricing Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_values := CustomItemsRequestHelper__u_getHashMap_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cCustomItemsEntity(jm_getCustomItemsEntityInstance_0__h__cCustomItemsEntityFactory(CustomItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_id), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_success)), this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N75674;
BEGIN
        jtbrk_N75674 := FALSE; jtcont_N75674 := FALSE; jres_N75674 := NIL;
        jtry_N75674(); jres_N75674 := jr_takeExc();
        IF jres_N75674 # NIL THEN
            jexc_N75674 := jr_excObj(jres_N75674);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75674) THEN
                l_e := jexc_N75674;
            l_error := jr_concat(jr_str("Failed to update: "), this.f_id);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75674);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;

