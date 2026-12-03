(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass InitHelper extends BasicTable*)
TYPE
  InitHelper* = POINTER TO InitHelperDesc;
  InitHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
  END;
VAR
  InitHelper__sinit: BOOLEAN;
PROCEDURE InitHelper__clinit*();
BEGIN
    IF InitHelper__sinit THEN RETURN END;
    InitHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitHelper__clinit;
PROCEDURE InitHelper__initFields*(this: InitHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InitHelper__initFields;
PROCEDURE InitHelper__init_2__pOO*(this: InitHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitHelper__init_2__pOO;
PROCEDURE InitHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: InitHelper;
BEGIN
    InitHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitHelper__new_2__pOO;
PROCEDURE (VAR this: InitHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N71317: Object;
    jexc_N71317: Object;
    jtbrk_N71317: BOOLEAN;
    jtcont_N71317: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71317();
  BEGIN
            IF jm_dropTable_0__h__cInitInfoEntity(InitInfoEntity__new_0__h()) THEN
                jretv := jr_str("Table Dropped Successfully"); jret := TRUE; RETURN;
            ELSE
                jretv := jr_str("Failed To Drop Table"); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71317;
BEGIN
        jtbrk_N71317 := FALSE; jtcont_N71317 := FALSE; jres_N71317 := NIL;
        jtry_N71317(); jres_N71317 := jr_takeExc();
        IF jres_N71317 # NIL THEN
            jexc_N71317 := jr_excObj(jres_N71317);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71317) THEN
                l_e := jexc_N71317;
            l_error := jr_str("Failed to drop log table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71317);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: InitHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N71609: Object;
    jexc_N71609: Object;
    jtbrk_N71609: BOOLEAN;
    jtcont_N71609: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71609();
  BEGIN
            jretv := jm_createTable_0__h__cInitInfoEntity(InitInfoEntity__new_0__h()); jret := TRUE; RETURN;
  END jtry_N71609;
BEGIN
        jtbrk_N71609 := FALSE; jtcont_N71609 := FALSE; jres_N71609 := NIL;
        jtry_N71609(); jres_N71609 := jr_takeExc();
        IF jres_N71609 # NIL THEN
            jexc_N71609 := jr_excObj(jres_N71609);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71609) THEN
                l_e := jexc_N71609;
            l_error := jr_str("Failed to create new log table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71609);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: InitHelperDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N71870: Object;
    jexc_N71870: Object;
    jtbrk_N71870: BOOLEAN;
    jtcont_N71870: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71870();
  BEGIN
            l_success := jr_str("Fix Me");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("view()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71870;
BEGIN
        jtbrk_N71870 := FALSE; jtcont_N71870 := FALSE; jres_N71870 := NIL;
        jtry_N71870(); jres_N71870 := jr_takeExc();
        IF jres_N71870 # NIL THEN
            jexc_N71870 := jr_excObj(jres_N71870);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71870) THEN
                l_e := jexc_N71870;
            l_error := jr_str("Failed to view Log table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71870);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: InitHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N72257: Object;
    jexc_N72257: Object;
    jtbrk_N72257: BOOLEAN;
    jtcont_N72257: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72257();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jr_str("Fix Me");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72257;
BEGIN
        jtbrk_N72257 := FALSE; jtcont_N72257 := FALSE; jres_N72257 := NIL;
        jtry_N72257(); jres_N72257 := jr_takeExc();
        IF jres_N72257 # NIL THEN
            jexc_N72257 := jr_excObj(jres_N72257);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72257) THEN
                l_e := jexc_N72257;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72257);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: InitHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N72675: Object;
    jexc_N72675: Object;
    jtbrk_N72675: BOOLEAN;
    jtcont_N72675: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72675();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jr_str("Fix Me");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72675;
BEGIN
        jtbrk_N72675 := FALSE; jtcont_N72675 := FALSE; jres_N72675 := NIL;
        jtry_N72675(); jres_N72675 := jr_takeExc();
        IF jres_N72675 # NIL THEN
            jexc_N72675 := jr_excObj(jres_N72675);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72675) THEN
                l_e := jexc_N72675;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72675);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

