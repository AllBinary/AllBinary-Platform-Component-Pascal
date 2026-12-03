(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass DownloadItemsHelper extends BasicTable*)
TYPE
  DownloadItemsHelper* = POINTER TO DownloadItemsHelperDesc;
  DownloadItemsHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_portion*: Object;
  END;
VAR
  DownloadItemsHelper__sinit: BOOLEAN;
PROCEDURE DownloadItemsHelper__clinit*();
BEGIN
    IF DownloadItemsHelper__sinit THEN RETURN END;
    DownloadItemsHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsHelper__clinit;
PROCEDURE DownloadItemsHelper__initFields*(this: DownloadItemsHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsHelper__initFields;
PROCEDURE DownloadItemsHelper__init_2__pOO*(this: DownloadItemsHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END DownloadItemsHelper__init_2__pOO;
PROCEDURE DownloadItemsHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: DownloadItemsHelper;
BEGIN
    DownloadItemsHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemsHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemsHelper__new_2__pOO;
PROCEDURE (VAR this: DownloadItemsHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N70584: Object;
    jexc_N70584: Object;
    jtbrk_N70584: BOOLEAN;
    jtcont_N70584: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70584();
  BEGIN
            l_success := jm_createTable_0__h__cDownloadItemsEntity(jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N70584;
BEGIN
        jtbrk_N70584 := FALSE; jtcont_N70584 := FALSE; jres_N70584 := NIL;
        jtry_N70584(); jres_N70584 := jr_takeExc();
        IF jres_N70584 # NIL THEN
            jexc_N70584 := jr_excObj(jres_N70584);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70584) THEN
                l_e := jexc_N70584;
            l_error := jr_str("Failed to create table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70584);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: DownloadItemsHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N70995: Object;
    jexc_N70995: Object;
    jtbrk_N70995: BOOLEAN;
    jtcont_N70995: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70995();
  BEGIN
            l_success := jm_dropTable_0__h__cDownloadItemsEntity(jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N70995;
BEGIN
        jtbrk_N70995 := FALSE; jtcont_N70995 := FALSE; jres_N70995 := NIL;
        jtry_N70995(); jres_N70995 := jr_takeExc();
        IF jres_N70995 # NIL THEN
            jexc_N70995 := jr_excObj(jres_N70995);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70995) THEN
                l_e := jexc_N70995;
            l_error := jr_str("Failed to drop pricing tables");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70995);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: DownloadItemsHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N71436: Object;
    jexc_N71436: Object;
    jtbrk_N71436: BOOLEAN;
    jtcont_N71436: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71436();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h()), this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71436;
BEGIN
        jtbrk_N71436 := FALSE; jtcont_N71436 := FALSE; jres_N71436 := NIL;
        jtry_N71436(); jres_N71436 := jr_takeExc();
        IF jres_N71436 # NIL THEN
            jexc_N71436 := jr_excObj(jres_N71436);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71436) THEN
                l_e := jexc_N71436;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71436);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: DownloadItemsHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N71922: Object;
    jexc_N71922: Object;
    jtbrk_N71922: BOOLEAN;
    jtcont_N71922: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71922();
  BEGIN
            l_success := jr_str("Backup Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71922;
BEGIN
        jtbrk_N71922 := FALSE; jtcont_N71922 := FALSE; jres_N71922 := NIL;
        jtry_N71922(); jres_N71922 := jr_takeExc();
        IF jres_N71922 # NIL THEN
            jexc_N71922 := jr_excObj(jres_N71922);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71922) THEN
                l_e := jexc_N71922;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71922);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

