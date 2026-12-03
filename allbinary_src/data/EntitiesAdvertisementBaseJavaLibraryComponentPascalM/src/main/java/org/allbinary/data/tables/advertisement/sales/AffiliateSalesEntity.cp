(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.advertisement.sales*)

(*jclass AffiliateSalesEntity extends AbSqlBean implements AffiliateSalesEntityInterface*)
TYPE
  AffiliateSalesEntity* = POINTER TO AffiliateSalesEntityDesc;
  AffiliateSalesEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
  END;
VAR
  AffiliateSalesEntity__sinit: BOOLEAN;
PROCEDURE AffiliateSalesEntity__clinit*();
BEGIN
    IF AffiliateSalesEntity__sinit THEN RETURN END;
    AffiliateSalesEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AffiliateSalesEntity__clinit;
PROCEDURE AffiliateSalesEntity__initFields*(this: AffiliateSalesEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("affiliate");
    IF jr_exc # NIL THEN RETURN END;
END AffiliateSalesEntity__initFields;
PROCEDURE AffiliateSalesEntity__init_0__p*(this: AffiliateSalesEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        AffiliateSalesEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AffiliateSalesEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END AffiliateSalesEntity__init_0__p;
PROCEDURE AffiliateSalesEntity__new_0__p*(): Object;
  VAR this: AffiliateSalesEntity;
BEGIN
    AffiliateSalesEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AffiliateSalesEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AffiliateSalesEntity__new_0__p;
PROCEDURE (VAR this: AffiliateSalesEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72581: Object;
    jexc_N72581: Object;
    jtbrk_N72581: BOOLEAN;
    jtcont_N72581: BOOLEAN;
  PROCEDURE jtry_N72581();
  BEGIN
            AffiliateSalesEntity__super_deleteWhere_2__hTT(this.jself, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72581;
BEGIN
        jtbrk_N72581 := FALSE; jtcont_N72581 := FALSE; jres_N72581 := NIL;
        jtry_N72581(); jres_N72581 := jr_takeExc();
        IF jres_N72581 # NIL THEN
            jexc_N72581 := jr_excObj(jres_N72581);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72581) THEN
                l_e := jexc_N72581;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72581);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: AffiliateSalesEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_entryData: Object;
    l_stringBuffer: Object;
BEGIN
        l_entryData := EntryData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AffiliateSalesEntity__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ID__cEntryData(l_entryData)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), GroupData__sget_NAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DynamicObjectData__sget_NAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(l_entryData)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(l_entryData)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cEntryData(l_entryData)), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: AffiliateSalesEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_returnStr: Object;
BEGIN
        l_returnStr := AffiliateSalesEntity__super_createTable_1__hO(this.jself, AffiliateSalesEntity__u_createTableStatement_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_returnStr;
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: AffiliateSalesEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        AffiliateSalesEntity__super_updateWhere_3__hTTO(this.jself, jgetf_ID__cEntryData(EntryData__s_getInstance_0__h()), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_ID__cEntryData(EntryData__s_getInstance_0__h()))), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: AffiliateSalesEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN AffiliateSalesEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;
PROCEDURE (VAR this: AffiliateSalesEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
BEGIN
        AffiliateSalesEntity__super_insert_1__hO(this.jself, l_values);
        IF jr_exc # NIL THEN RETURN END;
END m_insert_1__pO_rV;

