(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PermissionItemsRequestHelper extends ModifyTable*)
TYPE
  PermissionItemsRequestHelper* = POINTER TO PermissionItemsRequestHelperDesc;
  PermissionItemsRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_request*: Object;
    f_id*: Object;
    f_enabled*: Object;
    f_number*: Object;
    f_who*: Object;
    f_what*: Object;
    f_type*: Object;
    f_remoteAddr*: Object;
    f_startTime*: Object;
    f_endTime*: Object;
    f_price*: Object;
    f_timeEntered*: Object;
    f_lastModified*: Object;
  END;
VAR
  PermissionItemsRequestHelper__sinit: BOOLEAN;
PROCEDURE PermissionItemsRequestHelper__clinit*();
BEGIN
    IF PermissionItemsRequestHelper__sinit THEN RETURN END;
    PermissionItemsRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsRequestHelper__clinit;
PROCEDURE PermissionItemsRequestHelper__initFields*(this: PermissionItemsRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsRequestHelper__initFields;
PROCEDURE PermissionItemsRequestHelper__init_2__pOO*(this: PermissionItemsRequestHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        PermissionItemsRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END PermissionItemsRequestHelper__init_2__pOO;
PROCEDURE PermissionItemsRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: PermissionItemsRequestHelper;
BEGIN
    PermissionItemsRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PermissionItemsRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PermissionItemsRequestHelper__new_2__pOO;
PROCEDURE (VAR this: PermissionItemsRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_ID__cBasicItemData(PermissionItemsRequestHelper__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_number := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_NUMBER__cBasicItemData(PermissionItemsRequestHelper__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_enabled := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_who := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, PermissionItemData__sget_WHO());
        IF jr_exc # NIL THEN RETURN END;
        this.f_what := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, PermissionItemData__sget_WHAT());
        IF jr_exc # NIL THEN RETURN END;
        this.f_type := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, PermissionItemData__sget_TYPE());
        IF jr_exc # NIL THEN RETURN END;
        this.f_remoteAddr := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, PermissionItemData__sget_REMOTE_ADDR());
        IF jr_exc # NIL THEN RETURN END;
        this.f_startTime := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, PermissionItemData__sget_START_TIME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_endTime := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, PermissionItemData__sget_END_TIME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_price := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_PRICE__cBasicItemData(PermissionItemsRequestHelper__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeEntered := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastModified := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: PermissionItemsRequestHelperDesc) m_getHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_values := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ID__cBasicItemData(PermissionItemsRequestHelper__uget_basicItemData(this.jself)), this.f_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_NUMBER__cBasicItemData(PermissionItemsRequestHelper__uget_basicItemData(this.jself)), this.f_number);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()), this.f_enabled);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, PermissionItemData__sget_WHO(), this.f_who);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, PermissionItemData__sget_WHAT(), this.f_what);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, PermissionItemData__sget_TYPE(), this.f_type);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, PermissionItemData__sget_REMOTE_ADDR(), this.f_remoteAddr);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, PermissionItemData__sget_START_TIME(), this.f_startTime);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, PermissionItemData__sget_END_TIME(), this.f_endTime);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_PRICE__cBasicItemData(PermissionItemsRequestHelper__uget_basicItemData(this.jself)), this.f_price);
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
PROCEDURE (VAR this: PermissionItemsRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_time: Object;
    l_values: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N75435: Object;
    jexc_N75435: Object;
    jtbrk_N75435: BOOLEAN;
    jtcont_N75435: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75435();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_number);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_enabled);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_who);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_what);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_type);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_remoteAddr);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_startTime);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_endTime);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_price);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cPermissionItemsEntity(jm_getPermissionItemsEntityInstance_0__h__cPermissionItemsEntityFactory(PermissionItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_concat(jr_str("Successfully inserted "), this.f_id), jr_str(" into items table"));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N75435;
BEGIN
        jtbrk_N75435 := FALSE; jtcont_N75435 := FALSE; jres_N75435 := NIL;
        jtry_N75435(); jres_N75435 := jr_takeExc();
        IF jres_N75435 # NIL THEN
            jexc_N75435 := jr_excObj(jres_N75435);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75435) THEN
                l_e := jexc_N75435;
            l_error := jr_concat(jr_concat(jr_str("Failed to insert "), this.f_id), jr_str(" into items table"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("inserts()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75435);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: PermissionItemsRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N76480: Object;
    jexc_N76480: Object;
    jtbrk_N76480: BOOLEAN;
    jtcont_N76480: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76480();
  BEGIN
            jm_delete_1__hT__cPermissionItemsEntity(jm_getPermissionItemsEntityInstance_0__h__cPermissionItemsEntityFactory(PermissionItemsEntityFactory__s_getInstance_0__h()), this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully deleted");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76480;
BEGIN
        jtbrk_N76480 := FALSE; jtcont_N76480 := FALSE; jres_N76480 := NIL;
        jtry_N76480(); jres_N76480 := jr_takeExc();
        IF jres_N76480 # NIL THEN
            jexc_N76480 := jr_excObj(jres_N76480);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76480) THEN
                l_e := jexc_N76480;
            l_error := jr_str("Failed to delete");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76480);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: PermissionItemsRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_values: Object;
    l_error: Object;
    l_e: Object;
    jres_N76913: Object;
    jexc_N76913: Object;
    jtbrk_N76913: BOOLEAN;
    jtcont_N76913: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76913();
  BEGIN
            l_success := jr_str("Update Pricing Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_values := PermissionItemsRequestHelper__u_getHashMap_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cPermissionItemsEntity(jm_getPermissionItemsEntityInstance_0__h__cPermissionItemsEntityFactory(PermissionItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_id), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_success)), this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76913;
BEGIN
        jtbrk_N76913 := FALSE; jtcont_N76913 := FALSE; jres_N76913 := NIL;
        jtry_N76913(); jres_N76913 := jr_takeExc();
        IF jres_N76913 # NIL THEN
            jexc_N76913 := jr_excObj(jres_N76913);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76913) THEN
                l_e := jexc_N76913;
            l_error := jr_concat(jr_str("Failed to update: "), this.f_id);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76913);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;

