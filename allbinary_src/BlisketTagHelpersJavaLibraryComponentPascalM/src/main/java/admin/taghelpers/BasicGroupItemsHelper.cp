(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicGroupItemsHelper extends BasicTable*)
TYPE
  BasicGroupItemsHelper* = POINTER TO BasicGroupItemsHelperDesc;
  BasicGroupItemsHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_portion*: Object;
  END;
VAR
  BasicGroupItemsHelper__sinit: BOOLEAN;
PROCEDURE BasicGroupItemsHelper__clinit*();
BEGIN
    IF BasicGroupItemsHelper__sinit THEN RETURN END;
    BasicGroupItemsHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsHelper__clinit;
PROCEDURE BasicGroupItemsHelper__initFields*(this: BasicGroupItemsHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsHelper__initFields;
PROCEDURE BasicGroupItemsHelper__init_2__pOO*(this: BasicGroupItemsHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsHelper__init_2__pOO;
PROCEDURE BasicGroupItemsHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: BasicGroupItemsHelper;
BEGIN
    BasicGroupItemsHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGroupItemsHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGroupItemsHelper__new_2__pOO;
PROCEDURE (VAR this: BasicGroupItemsHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72743: Object;
    jexc_N72743: Object;
    jtbrk_N72743: BOOLEAN;
    jtcont_N72743: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72743();
  BEGIN
            l_success := jm_createTable_0__h__cBasicGroupItemsEntity(jm_getBasicGroupItemsEntityInstance_0__h__cBasicGroupItemsEntityFactory(BasicGroupItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N72743;
BEGIN
        jtbrk_N72743 := FALSE; jtcont_N72743 := FALSE; jres_N72743 := NIL;
        jtry_N72743(); jres_N72743 := jr_takeExc();
        IF jres_N72743 # NIL THEN
            jexc_N72743 := jr_excObj(jres_N72743);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72743) THEN
                l_e := jexc_N72743;
            l_error := jr_str("Failed to create table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72743);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: BasicGroupItemsHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N73154: Object;
    jexc_N73154: Object;
    jtbrk_N73154: BOOLEAN;
    jtcont_N73154: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73154();
  BEGIN
            l_success := jm_dropTable_0__h__cBasicGroupItemsEntity(jm_getBasicGroupItemsEntityInstance_0__h__cBasicGroupItemsEntityFactory(BasicGroupItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N73154;
BEGIN
        jtbrk_N73154 := FALSE; jtcont_N73154 := FALSE; jres_N73154 := NIL;
        jtry_N73154(); jres_N73154 := jr_takeExc();
        IF jres_N73154 # NIL THEN
            jexc_N73154 := jr_excObj(jres_N73154);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73154) THEN
                l_e := jexc_N73154;
            l_error := jr_str("Failed to drop pricing tables");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73154);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: BasicGroupItemsHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_basicGroupItemsEntity: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N73595: Object;
    jexc_N73595: Object;
    jtbrk_N73595: BOOLEAN;
    jtcont_N73595: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73595();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_basicGroupItemsEntity := jm_getBasicGroupItemsEntityInstance_0__h__cBasicGroupItemsEntityFactory(BasicGroupItemsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), l_basicGroupItemsEntity, this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73595;
BEGIN
        jtbrk_N73595 := FALSE; jtcont_N73595 := FALSE; jres_N73595 := NIL;
        jtry_N73595(); jres_N73595 := jr_takeExc();
        IF jres_N73595 # NIL THEN
            jexc_N73595 := jr_excObj(jres_N73595);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73595) THEN
                l_e := jexc_N73595;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73595);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: BasicGroupItemsHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N74123: Object;
    jexc_N74123: Object;
    jtbrk_N74123: BOOLEAN;
    jtcont_N74123: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74123();
  BEGIN
            l_success := jr_str("Backup Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getBasicGroupItemsEntityInstance_0__h__cBasicGroupItemsEntityFactory(BasicGroupItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N74123;
BEGIN
        jtbrk_N74123 := FALSE; jtcont_N74123 := FALSE; jres_N74123 := NIL;
        jtry_N74123(); jres_N74123 := jr_takeExc();
        IF jres_N74123 # NIL THEN
            jexc_N74123 := jr_excObj(jres_N74123);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74123) THEN
                l_e := jexc_N74123;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74123);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

