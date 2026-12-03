(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AdminConfigurationHelper extends BasicTable*)
TYPE
  AdminConfigurationHelper* = POINTER TO AdminConfigurationHelperDesc;
  AdminConfigurationHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
  END;
VAR
  AdminConfigurationHelper__sinit: BOOLEAN;
PROCEDURE AdminConfigurationHelper__clinit*();
BEGIN
    IF AdminConfigurationHelper__sinit THEN RETURN END;
    AdminConfigurationHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationHelper__clinit;
PROCEDURE AdminConfigurationHelper__initFields*(this: AdminConfigurationHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationHelper__initFields;
PROCEDURE AdminConfigurationHelper__init_2__pOO*(this: AdminConfigurationHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationHelper__init_2__pOO;
PROCEDURE AdminConfigurationHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: AdminConfigurationHelper;
BEGIN
    AdminConfigurationHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfigurationHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfigurationHelper__new_2__pOO;
PROCEDURE (VAR this: AdminConfigurationHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N68865: Object;
    jexc_N68865: Object;
    jtbrk_N68865: BOOLEAN;
    jtcont_N68865: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68865();
  BEGIN
            l_success := jr_str("No Imp");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N68865;
BEGIN
        jtbrk_N68865 := FALSE; jtcont_N68865 := FALSE; jres_N68865 := NIL;
        jtry_N68865(); jres_N68865 := jr_takeExc();
        IF jres_N68865 # NIL THEN
            jexc_N68865 := jr_excObj(jres_N68865);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68865) THEN
                l_e := jexc_N68865;
            l_error := jr_str("Failed to create table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N68865);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: AdminConfigurationHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N69248: Object;
    jexc_N69248: Object;
    jtbrk_N69248: BOOLEAN;
    jtcont_N69248: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69248();
  BEGIN
            l_success := jr_str("No Imp");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N69248;
BEGIN
        jtbrk_N69248 := FALSE; jtcont_N69248 := FALSE; jres_N69248 := NIL;
        jtry_N69248(); jres_N69248 := jr_takeExc();
        IF jres_N69248 # NIL THEN
            jexc_N69248 := jr_excObj(jres_N69248);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69248) THEN
                l_e := jexc_N69248;
            l_error := jr_str("Failed to drop table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N69248);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: AdminConfigurationHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N69661: Object;
    jexc_N69661: Object;
    jtbrk_N69661: BOOLEAN;
    jtcont_N69661: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69661();
  BEGIN
            l_success := jr_str("No Imp");
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N69661;
BEGIN
        jtbrk_N69661 := FALSE; jtcont_N69661 := FALSE; jres_N69661 := NIL;
        jtry_N69661(); jres_N69661 := jr_takeExc();
        IF jres_N69661 # NIL THEN
            jexc_N69661 := jr_excObj(jres_N69661);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69661) THEN
                l_e := jexc_N69661;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N69661);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: AdminConfigurationHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N69941: Object;
    jexc_N69941: Object;
    jtbrk_N69941: BOOLEAN;
    jtcont_N69941: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69941();
  BEGIN
            l_success := jr_str("Backup Successful");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N69941;
BEGIN
        jtbrk_N69941 := FALSE; jtcont_N69941 := FALSE; jres_N69941 := NIL;
        jtry_N69941(); jres_N69941 := jr_takeExc();
        IF jres_N69941 # NIL THEN
            jexc_N69941 := jr_excObj(jres_N69941);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69941) THEN
                l_e := jexc_N69941;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N69941);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

