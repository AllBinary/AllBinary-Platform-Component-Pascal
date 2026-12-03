(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass XmlOptionItemsHelper extends BasicTable*)
TYPE
  XmlOptionItemsHelper* = POINTER TO XmlOptionItemsHelperDesc;
  XmlOptionItemsHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_portion*: Object;
  END;
VAR
  XmlOptionItemsHelper__sinit: BOOLEAN;
PROCEDURE XmlOptionItemsHelper__clinit*();
BEGIN
    IF XmlOptionItemsHelper__sinit THEN RETURN END;
    XmlOptionItemsHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsHelper__clinit;
PROCEDURE XmlOptionItemsHelper__initFields*(this: XmlOptionItemsHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsHelper__initFields;
PROCEDURE XmlOptionItemsHelper__init_2__pOO*(this: XmlOptionItemsHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XmlOptionItemsHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsHelper__init_2__pOO;
PROCEDURE XmlOptionItemsHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: XmlOptionItemsHelper;
BEGIN
    XmlOptionItemsHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlOptionItemsHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlOptionItemsHelper__new_2__pOO;
PROCEDURE (VAR this: XmlOptionItemsHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N70572: Object;
    jexc_N70572: Object;
    jtbrk_N70572: BOOLEAN;
    jtcont_N70572: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70572();
  BEGIN
            l_success := jm_createTable_0__h__cXmlOptionItemsEntity(jm_getXmlOptionItemsEntityInstance_0__h__cXmlOptionItemsEntityFactory(XmlOptionItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N70572;
BEGIN
        jtbrk_N70572 := FALSE; jtcont_N70572 := FALSE; jres_N70572 := NIL;
        jtry_N70572(); jres_N70572 := jr_takeExc();
        IF jres_N70572 # NIL THEN
            jexc_N70572 := jr_excObj(jres_N70572);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70572) THEN
                l_e := jexc_N70572;
            l_error := jr_str("Failed to create table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70572);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: XmlOptionItemsHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N70983: Object;
    jexc_N70983: Object;
    jtbrk_N70983: BOOLEAN;
    jtcont_N70983: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70983();
  BEGIN
            l_success := jm_dropTable_0__h__cXmlOptionItemsEntity(jm_getXmlOptionItemsEntityInstance_0__h__cXmlOptionItemsEntityFactory(XmlOptionItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N70983;
BEGIN
        jtbrk_N70983 := FALSE; jtcont_N70983 := FALSE; jres_N70983 := NIL;
        jtry_N70983(); jres_N70983 := jr_takeExc();
        IF jres_N70983 # NIL THEN
            jexc_N70983 := jr_excObj(jres_N70983);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70983) THEN
                l_e := jexc_N70983;
            l_error := jr_str("Failed to drop pricing tables");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70983);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: XmlOptionItemsHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N71424: Object;
    jexc_N71424: Object;
    jtbrk_N71424: BOOLEAN;
    jtcont_N71424: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71424();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getXmlOptionItemsEntityInstance_0__h__cXmlOptionItemsEntityFactory(XmlOptionItemsEntityFactory__s_getInstance_0__h()), XmlOptionItemsHelper__uget_portion(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71424;
BEGIN
        jtbrk_N71424 := FALSE; jtcont_N71424 := FALSE; jres_N71424 := NIL;
        jtry_N71424(); jres_N71424 := jr_takeExc();
        IF jres_N71424 # NIL THEN
            jexc_N71424 := jr_excObj(jres_N71424);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71424) THEN
                l_e := jexc_N71424;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71424);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: XmlOptionItemsHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N71907: Object;
    jexc_N71907: Object;
    jtbrk_N71907: BOOLEAN;
    jtcont_N71907: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71907();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getXmlOptionItemsEntityInstance_0__h__cXmlOptionItemsEntityFactory(XmlOptionItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71907;
BEGIN
        jtbrk_N71907 := FALSE; jtcont_N71907 := FALSE; jres_N71907 := NIL;
        jtry_N71907(); jres_N71907 := jr_takeExc();
        IF jres_N71907 # NIL THEN
            jexc_N71907 := jr_excObj(jres_N71907);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71907) THEN
                l_e := jexc_N71907;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71907);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

