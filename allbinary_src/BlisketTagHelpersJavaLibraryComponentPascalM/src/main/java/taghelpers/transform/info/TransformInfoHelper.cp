(* Generated Code Do Not Modify *)
(*jpackage taghelpers.transform.info*)

(*jclass TransformInfoHelper extends BasicTable*)
TYPE
  TransformInfoHelper* = POINTER TO TransformInfoHelperDesc;
  TransformInfoHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_portion*: Object;
  END;
VAR
  TransformInfoHelper__sinit: BOOLEAN;
PROCEDURE TransformInfoHelper__clinit*();
BEGIN
    IF TransformInfoHelper__sinit THEN RETURN END;
    TransformInfoHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHelper__clinit;
PROCEDURE TransformInfoHelper__initFields*(this: TransformInfoHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHelper__initFields;
PROCEDURE TransformInfoHelper__init_2__pOO*(this: TransformInfoHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoHelper__init_2__pOO;
PROCEDURE TransformInfoHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoHelper;
BEGIN
    TransformInfoHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHelper__new_2__pOO;
PROCEDURE (VAR this: TransformInfoHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N70614: Object;
    jexc_N70614: Object;
    jtbrk_N70614: BOOLEAN;
    jtcont_N70614: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70614();
  BEGIN
            jretv := jm_dropTable_0__h__cTransformInfoEntity(TransformInfoEntityBuilder__s_getInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N70614;
BEGIN
        jtbrk_N70614 := FALSE; jtcont_N70614 := FALSE; jres_N70614 := NIL;
        jtry_N70614(); jres_N70614 := jr_takeExc();
        IF jres_N70614 # NIL THEN
            jexc_N70614 := jr_excObj(jres_N70614);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70614) THEN
                l_e := jexc_N70614;
            l_error := jr_str("Failed to drop view info table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70614);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: TransformInfoHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N70894: Object;
    jexc_N70894: Object;
    jtbrk_N70894: BOOLEAN;
    jtcont_N70894: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70894();
  BEGIN
            jretv := jm_createTable_0__h__cTransformInfoEntity(TransformInfoEntityBuilder__s_getInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N70894;
BEGIN
        jtbrk_N70894 := FALSE; jtcont_N70894 := FALSE; jres_N70894 := NIL;
        jtry_N70894(); jres_N70894 := jr_takeExc();
        IF jres_N70894 # NIL THEN
            jexc_N70894 := jr_excObj(jres_N70894);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70894) THEN
                l_e := jexc_N70894;
            l_error := jr_str("Failed to create view info table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70894);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: TransformInfoHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N71159: Object;
    jexc_N71159: Object;
    jtbrk_N71159: BOOLEAN;
    jtcont_N71159: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71159();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), TransformInfoEntityBuilder__s_getInstance_0__h(), this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71159;
BEGIN
        jtbrk_N71159 := FALSE; jtcont_N71159 := FALSE; jres_N71159 := NIL;
        jtry_N71159(); jres_N71159 := jr_takeExc();
        IF jres_N71159 # NIL THEN
            jexc_N71159 := jr_excObj(jres_N71159);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71159) THEN
                l_e := jexc_N71159;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71159);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: TransformInfoHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N71637: Object;
    jexc_N71637: Object;
    jtbrk_N71637: BOOLEAN;
    jtcont_N71637: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71637();
  BEGIN
            l_success := jr_str("Backup Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), TransformInfoEntityBuilder__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71637;
BEGIN
        jtbrk_N71637 := FALSE; jtcont_N71637 := FALSE; jres_N71637 := NIL;
        jtry_N71637(); jres_N71637 := jr_takeExc();
        IF jres_N71637 # NIL THEN
            jexc_N71637 := jr_excObj(jres_N71637);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71637) THEN
                l_e := jexc_N71637;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71637);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

