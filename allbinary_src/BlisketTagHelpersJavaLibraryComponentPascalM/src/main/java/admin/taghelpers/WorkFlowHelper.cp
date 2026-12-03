(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass WorkFlowHelper extends BasicTable*)
TYPE
  WorkFlowHelper* = POINTER TO WorkFlowHelperDesc;
  WorkFlowHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_hashMap*: Object;
    f_pageContext*: Object;
    f_portion*: Object;
  END;
VAR
  WorkFlowHelper__sinit: BOOLEAN;
PROCEDURE WorkFlowHelper__clinit*();
BEGIN
    IF WorkFlowHelper__sinit THEN RETURN END;
    WorkFlowHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowHelper__clinit;
PROCEDURE WorkFlowHelper__initFields*(this: WorkFlowHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowHelper__initFields;
PROCEDURE WorkFlowHelper__init_2__pOO*(this: WorkFlowHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_hashMap := l_hashMap;
        this.f_pageContext := l_pageContext;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END WorkFlowHelper__init_2__pOO;
PROCEDURE WorkFlowHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: WorkFlowHelper;
BEGIN
    WorkFlowHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowHelper__new_2__pOO;
PROCEDURE (VAR this: WorkFlowHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N70731: Object;
    jexc_N70731: Object;
    jtbrk_N70731: BOOLEAN;
    jtcont_N70731: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70731();
  BEGIN
            jretv := jm_dropTable_0__h__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h())); jret := TRUE; RETURN;
  END jtry_N70731;
BEGIN
        jtbrk_N70731 := FALSE; jtcont_N70731 := FALSE; jres_N70731 := NIL;
        jtry_N70731(); jres_N70731 := jr_takeExc();
        IF jres_N70731 # NIL THEN
            jexc_N70731 := jr_excObj(jres_N70731);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70731) THEN
                l_e := jexc_N70731;
            l_error := jr_str("Failed to drop view info table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70731);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: WorkFlowHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N71019: Object;
    jexc_N71019: Object;
    jtbrk_N71019: BOOLEAN;
    jtcont_N71019: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71019();
  BEGIN
            jretv := jm_createTable_0__h__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h())); jret := TRUE; RETURN;
  END jtry_N71019;
BEGIN
        jtbrk_N71019 := FALSE; jtcont_N71019 := FALSE; jres_N71019 := NIL;
        jtry_N71019(); jres_N71019 := jr_takeExc();
        IF jres_N71019 # NIL THEN
            jexc_N71019 := jr_excObj(jres_N71019);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71019) THEN
                l_e := jexc_N71019;
            l_error := jr_str("Failed to create workflow table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71019);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: WorkFlowHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N71292: Object;
    jexc_N71292: Object;
    jtbrk_N71292: BOOLEAN;
    jtcont_N71292: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71292();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71292;
BEGIN
        jtbrk_N71292 := FALSE; jtcont_N71292 := FALSE; jres_N71292 := NIL;
        jtry_N71292(); jres_N71292 := jr_takeExc();
        IF jres_N71292 # NIL THEN
            jexc_N71292 := jr_excObj(jres_N71292);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71292) THEN
                l_e := jexc_N71292;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71292);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: WorkFlowHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N71778: Object;
    jexc_N71778: Object;
    jtbrk_N71778: BOOLEAN;
    jtcont_N71778: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71778();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71778;
BEGIN
        jtbrk_N71778 := FALSE; jtcont_N71778 := FALSE; jres_N71778 := NIL;
        jtry_N71778(); jres_N71778 := jr_takeExc();
        IF jres_N71778 # NIL THEN
            jexc_N71778 := jr_excObj(jres_N71778);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71778) THEN
                l_e := jexc_N71778;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71778);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

