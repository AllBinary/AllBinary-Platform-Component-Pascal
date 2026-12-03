(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderHistoryHelper extends BasicTable*)
TYPE
  OrderHistoryHelper* = POINTER TO OrderHistoryHelperDesc;
  OrderHistoryHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_portion*: Object;
  END;
VAR
  OrderHistoryHelper__sinit: BOOLEAN;
PROCEDURE OrderHistoryHelper__clinit*();
BEGIN
    IF OrderHistoryHelper__sinit THEN RETURN END;
    OrderHistoryHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryHelper__clinit;
PROCEDURE OrderHistoryHelper__initFields*(this: OrderHistoryHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryHelper__initFields;
PROCEDURE OrderHistoryHelper__init_2__pOO*(this: OrderHistoryHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END OrderHistoryHelper__init_2__pOO;
PROCEDURE OrderHistoryHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: OrderHistoryHelper;
BEGIN
    OrderHistoryHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryHelper__new_2__pOO;
PROCEDURE (VAR this: OrderHistoryHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N71554: Object;
    jexc_N71554: Object;
    jtbrk_N71554: BOOLEAN;
    jtcont_N71554: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71554();
  BEGIN
            l_success := jm_dropTable_0__h__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71554;
BEGIN
        jtbrk_N71554 := FALSE; jtcont_N71554 := FALSE; jres_N71554 := NIL;
        jtry_N71554(); jres_N71554 := jr_takeExc();
        IF jres_N71554 # NIL THEN
            jexc_N71554 := jr_excObj(jres_N71554);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71554) THEN
                l_e := jexc_N71554;
            l_error := jr_str("Failed to drop order history table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71554);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: OrderHistoryHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N71987: Object;
    jexc_N71987: Object;
    jtbrk_N71987: BOOLEAN;
    jtcont_N71987: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71987();
  BEGIN
            l_success := jm_createTable_0__h__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71987;
BEGIN
        jtbrk_N71987 := FALSE; jtcont_N71987 := FALSE; jres_N71987 := NIL;
        jtry_N71987(); jres_N71987 := jr_takeExc();
        IF jres_N71987 # NIL THEN
            jexc_N71987 := jr_excObj(jres_N71987);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71987) THEN
                l_e := jexc_N71987;
            l_error := jr_str("Failed to create new order history table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71987);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: OrderHistoryHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N72390: Object;
    jexc_N72390: Object;
    jtbrk_N72390: BOOLEAN;
    jtcont_N72390: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72390();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), OrderHistoryEntityFactory__s_getInstance_0__h(), this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72390;
BEGIN
        jtbrk_N72390 := FALSE; jtcont_N72390 := FALSE; jres_N72390 := NIL;
        jtry_N72390(); jres_N72390 := jr_takeExc();
        IF jres_N72390 # NIL THEN
            jexc_N72390 := jr_excObj(jres_N72390);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72390) THEN
                l_e := jexc_N72390;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72390);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: OrderHistoryHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N72868: Object;
    jexc_N72868: Object;
    jtbrk_N72868: BOOLEAN;
    jtcont_N72868: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72868();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), OrderHistoryEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72868;
BEGIN
        jtbrk_N72868 := FALSE; jtcont_N72868 := FALSE; jres_N72868 := NIL;
        jtry_N72868(); jres_N72868 := jr_takeExc();
        IF jres_N72868 # NIL THEN
            jexc_N72868 := jr_excObj(jres_N72868);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72868) THEN
                l_e := jexc_N72868;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72868);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

