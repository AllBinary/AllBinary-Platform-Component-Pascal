(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.log*)

(*jclass LogTableEntity extends AbSqlBean implements LogTableEntityInterface*)
TYPE
  LogTableEntity* = POINTER TO LogTableEntityDesc;
  LogTableEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_tableName*: Object;
  END;
VAR
  LogTableEntity__sinit: BOOLEAN;
PROCEDURE LogTableEntity__clinit*();
BEGIN
    IF LogTableEntity__sinit THEN RETURN END;
    LogTableEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LogTableEntity__clinit;
PROCEDURE LogTableEntity__initFields*(this: LogTableEntity);
BEGIN
    this.f_tableName := jr_str("log");
    IF jr_exc # NIL THEN RETURN END;
END LogTableEntity__initFields;
PROCEDURE LogTableEntity__init_0__p*(this: LogTableEntity);
BEGIN
        AbSqlBean__init_1__hO(this, LogDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        LogTableEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        LogTableEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END LogTableEntity__init_0__p;
PROCEDURE LogTableEntity__new_0__p*(): Object;
  VAR this: LogTableEntity;
BEGIN
    LogTableEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogTableEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogTableEntity__new_0__p;
PROCEDURE (VAR this: LogTableEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_abeHttpRequestInfoData: Object;
    l_stringBuffer: Object;
BEGIN
        l_abeHttpRequestInfoData := AbeHttpRequestInfoData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), LogTableEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cSqlStrings(this.f_sqlStrings)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_HTTP_USER_AGENT__cAbeHttpRequestInfoData(l_abeHttpRequestInfoData)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_REMOTE_HOST__cAbeHttpRequestInfoData(l_abeHttpRequestInfoData)), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_REMOTE_ADDRESS__cAbeHttpRequestInfoData(l_abeHttpRequestInfoData)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_REQUEST_FILE_PATH__cAbeHttpRequestInfoData(l_abeHttpRequestInfoData)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_REMOTE_PORT__cAbeHttpRequestInfoData(l_abeHttpRequestInfoData)), jgetf_MAX_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cSqlStrings(this.f_sqlStrings)), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: LogTableEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN LogTableEntity__super_createTable_1__hO(this.jself, LogTableEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: LogTableEntityDesc) m_deleteWhere_2__pTT_rV*(l_key: Object; l_value: Object), EXTENSIBLE;
BEGIN
        LogTableEntity__super_deleteWhere_2__hTT(this.jself, l_key, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_deleteWhere_2__pTT_rV;
PROCEDURE (VAR this: LogTableEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
BEGIN
        LogTableEntity__super_insert_1__hO(this.jself, l_values);
        IF jr_exc # NIL THEN RETURN END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: LogTableEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN LogTableEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

