(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass InitSql extends Object*)
TYPE
  InitSql* = POINTER TO InitSqlDesc;
  InitSqlDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_stringUtil*: Object;
    f_commonSeps*: Object;
    f_sqlTypeStrings*: Object;
    f_sqlStrings*: Object;
    f_stdUtil*: Object;
    f_INSERT*: Object;
    f_UPDATE*: Object;
    f_databaseConnectionInfoInterface*: Object;
    f_userid*: Object;
    f_password*: Object;
    f_tableName*: Object;
    f_conn*: Object;
    f_useridAndPassword*: BOOLEAN;
    f_SUCCESS_SQL_STATEMENT*: Object;
    f_FAILED_SQL_STATEMENT*: Object;
    f_INIT_SQL*: Object;
    f_commonStrings*: Object;
    f_EQUAL_QUOTE*: Object;
    f_METHOD_GET_ROW*: Object;
    f_METHOD_UPDATE_WHERE*: Object;
    f_ROW_VALUE_LABEL*: Object;
    f_NO_RESULTS_IN_RESULT_SET*: Object;
    f_INSERT_END*: Object;
  END;
VAR
  InitSql__sinit: BOOLEAN;
PROCEDURE InitSql__clinit*();
BEGIN
    IF InitSql__sinit THEN RETURN END;
    InitSql__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitSql__clinit;
PROCEDURE InitSql__initFields*(this: InitSql);
BEGIN
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sqlTypeStrings := SqlTypeStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sqlStrings := SqlStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stdUtil := StdUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_INSERT := jr_str("insert");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UPDATE := jr_str("update");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SUCCESS_SQL_STATEMENT := jr_strx("Success\nSQL Statement: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FAILED_SQL_STATEMENT := jr_strx("Failed\nSQL Statement: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INIT_SQL := jr_str("InitSql");
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_EQUAL_QUOTE := jr_strx('=\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_ROW := jr_str("getRow()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_UPDATE_WHERE := jr_str("updateWhere()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROW_VALUE_LABEL := jr_str("Row Value: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_RESULTS_IN_RESULT_SET := jr_str("No Results in ResultSet");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INSERT_END := jr_str("')");
    IF jr_exc # NIL THEN RETURN END;
END InitSql__initFields;
PROCEDURE InitSql__init_1__pO*(this: InitSql; l_databaseConnectionInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitSql__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InitSql__u_setDatabaseConnectionInfoInterface_1__hO(this, l_databaseConnectionInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
END InitSql__init_1__pO;
PROCEDURE InitSql__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: InitSql;
BEGIN
    InitSql__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitSql__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitSql__new_1__pO;
PROCEDURE (VAR this: InitSqlDesc) m_setTable_1__pT_rV*(l_tableName: Object), EXTENSIBLE;
BEGIN
        this.f_tableName := l_tableName;
END m_setTable_1__pT_rV;
PROCEDURE (VAR this: InitSqlDesc) m_setDatabaseConnectionInfoInterface_1__pO_rV*(l_databaseConnectionInfoInterface: Object), EXTENSIBLE;
BEGIN
        this.f_databaseConnectionInfoInterface := l_databaseConnectionInfoInterface;
END m_setDatabaseConnectionInfoInterface_1__pO_rV;
PROCEDURE (VAR this: InitSqlDesc) m_createTable_1__pT_rZ*(l_tableData: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N76408: Object;
    jexc_N76408: Object;
    jtbrk_N76408: BOOLEAN;
    jtcont_N76408: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N76408();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Creating Table: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_tableData);
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTTT(jm_toString_0__h__cStringMaker(l_stringBuffer), InitSql__uget_INIT_SQL(this.jself), jr_str("createTable()"));
            IF jr_exc # NIL THEN RETURN END;
            InitSql__u_executeSQLStatement_1__hT(this.jself, l_tableData);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N76408;
BEGIN
        jtbrk_N76408 := FALSE; jtcont_N76408 := FALSE; jres_N76408 := NIL;
        jtry_N76408(); jres_N76408 := jr_takeExc();
        IF jres_N76408 # NIL THEN
            jexc_N76408 := jr_excObj(jres_N76408);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N76408) THEN
                l_e := jexc_N76408;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), InitSql__uget_INIT_SQL(this.jself), jr_str("createTable()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76408);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_createTable_1__pT_rZ;
PROCEDURE (VAR this: InitSqlDesc) m_dropTable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_sqlStatement: Object;
    l_e: Object;
    jres_N76879: Object;
    jexc_N76879: Object;
    jtbrk_N76879: BOOLEAN;
    jtcont_N76879: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N76879();
  BEGIN
            InitSql__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N76879;
BEGIN
        l_sqlStatement := jr_concat(jgetf_DROP_TABLE__cSqlStrings(this.f_sqlStrings), this.f_tableName);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jtbrk_N76879 := FALSE; jtcont_N76879 := FALSE; jres_N76879 := NIL;
        jtry_N76879(); jres_N76879 := jr_takeExc();
        IF jres_N76879 # NIL THEN
            jexc_N76879 := jr_excObj(jres_N76879);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N76879) THEN
                l_e := jexc_N76879;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), InitSql__uget_INIT_SQL(this.jself), jr_str("dropTables()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76879);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_dropTable_0__p_rZ;
PROCEDURE (VAR this: InitSqlDesc) m_getRow_1__pO_rO*(l_keysAndValues: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_result: Object;
    l_set: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_value: Object;
    l_i: INTEGER;
    l_sqlStatement: Object;
    l_rset: Object;
    l_resultSetMetaData: Object;
    l_columnCount: INTEGER;
    l_columnName: Object;
    l_field: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N77270: Object;
    jexc_N77270: Object;
    jtbrk_N77270: BOOLEAN;
    jtcont_N77270: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77270();
  BEGIN
            l_result := NIL;
            l_set := jm_keySet_0__h__cHashMap(l_keysAndValues);
            IF jr_exc # NIL THEN RETURN END;
            l_keyArray := jm_toArray_0__h__cSet(l_set);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jcast_String(l_keyArray.a[l_i]);
                IF jr_exc # NIL THEN RETURN END;
                l_value := String__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_keysAndValues, l_key)));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hO__cStringMaker(l_stringBuffer, InitSql__u_getValue_1__hT(this.jself, l_value));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_i < (l_size - 1)) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_AND__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_put_3__hTTT(jr_concat(jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings), l_sqlStatement), this.f_INIT_SQL, this.f_METHOD_GET_ROW);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_rset := InitSql__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            l_resultSetMetaData := jm_getMetaData_0__h__cResultSet(l_rset);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result := jm_createHashMap_0__h__cStdUtil(InitSql__uget_stdUtil(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_columnCount := jm_getColumnCount_0__h__cResultSetMetaData(l_resultSetMetaData);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 1;
                WHILE (l_index <= l_columnCount) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_columnName := jm_getColumnName_1__hI__cResultSetMetaData(l_resultSetMetaData, l_index);
                    IF jr_exc # NIL THEN RETURN END;
                    l_field := jm_getString_1__hT__cResultSet(l_rset, l_columnName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTT__cHashMap(l_result, l_columnName, l_field);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    PreLogUtil__s_put_3__hTTT(jr_concat(this.f_ROW_VALUE_LABEL, jm_toString_0__h__cHashMap(l_result)), this.f_INIT_SQL, this.f_METHOD_GET_ROW);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_result; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_put_3__hTTT(this.f_NO_RESULTS_IN_RESULT_SET, this.f_INIT_SQL, this.f_METHOD_GET_ROW);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := NIL; jret := TRUE; RETURN;
  END jtry_N77270;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT_ALL_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N77270 := FALSE; jtcont_N77270 := FALSE; jres_N77270 := NIL;
        jtry_N77270(); jres_N77270 := jr_takeExc();
        IF jres_N77270 # NIL THEN
            jexc_N77270 := jr_excObj(jres_N77270);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77270) THEN
                l_e := jexc_N77270;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jr_concat(this.f_FAILED_SQL_STATEMENT, jr_strO(l_stringBuffer)), this.f_INIT_SQL, this.f_METHOD_GET_ROW, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N77270);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRow_1__pO_rO;
PROCEDURE (VAR this: InitSqlDesc) m_updateWhere_3__pTTO_rV*(l_key: Object; l_value: Object; l_updatedKeyValuePairs: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_columnArray: JObjArray;
    l_size: INTEGER;
    l_columnName: Object;
    l_columnValue: Object;
    l_i: INTEGER;
    l_sqlStatement: Object;
    l_e: Object;
    jres_N79156: Object;
    jexc_N79156: Object;
    jtbrk_N79156: BOOLEAN;
    jtcont_N79156: BOOLEAN;
  PROCEDURE jtry_N79156();
  BEGIN
            l_columnArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_updatedKeyValuePairs));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_columnArray);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_columnName := jm_toString_0__h(l_columnArray.a[l_i]);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_columnName);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_EQUAL_QUOTE);
                IF jr_exc # NIL THEN RETURN END;
                l_columnValue := jcast_String(jm_get_1__hT__cHashMap(l_updatedKeyValuePairs, l_columnName));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_columnValue = NIL) THEN
                    l_columnValue := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hO__cStringMaker(l_stringBuffer, InitSql__u_getValue_1__hT(this.jself, l_columnValue));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_i < (l_size - 1)) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA__cCommonSeps(this.f_commonSeps));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cStringMaker(l_stringBuffer, InitSql__u_getValue_1__hT(this.jself, l_value));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            InitSql__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_put_3__hTTT(jr_concat(this.f_SUCCESS_SQL_STATEMENT, l_sqlStatement), this.f_INIT_SQL, InitSql__uget_METHOD_UPDATE_WHERE(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79156;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_UPDATE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SET__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N79156 := FALSE; jtcont_N79156 := FALSE; jres_N79156 := NIL;
        jtry_N79156(); jres_N79156 := jr_takeExc();
        IF jres_N79156 # NIL THEN
            jexc_N79156 := jr_excObj(jres_N79156);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79156) THEN
                l_e := jexc_N79156;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jr_concat(this.f_FAILED_SQL_STATEMENT, jr_strO(l_stringBuffer)), this.f_INIT_SQL, InitSql__uget_METHOD_UPDATE_WHERE(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79156);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateWhere_3__pTTO_rV;
PROCEDURE (VAR this: InitSqlDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_size: INTEGER;
    l_value: Object;
    l_i: INTEGER;
    l_sqlStatement: Object;
    l_e: Object;
    jres_N80613: Object;
    jexc_N80613: Object;
    jtbrk_N80613: BOOLEAN;
    jtcont_N80613: BOOLEAN;
  PROCEDURE jtry_N80613();
  BEGIN
            l_size := jm_size_0__h__cBasicArrayList(l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < (l_size - 1)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_value := InitSql__u_getValue_1__hT(this.jself, jcast_String(jm_get_1__hI__cBasicArrayList(l_values, l_i)));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SINGLE_QUOTE_COMMA_SEP__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_value := InitSql__u_getValue_1__hT(this.jself, jcast_String(jm_get_1__hI__cBasicArrayList(l_values, (jm_size_0__h__cBasicArrayList(l_values) - 1))));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_INSERT_END);
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            InitSql__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_put_3__hTTT(jr_concat(this.f_SUCCESS_SQL_STATEMENT, l_sqlStatement), this.f_INIT_SQL, InitSql__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80613;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INSERT_INTO__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_VALUES__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N80613 := FALSE; jtcont_N80613 := FALSE; jres_N80613 := NIL;
        jtry_N80613(); jres_N80613 := jr_takeExc();
        IF jres_N80613 # NIL THEN
            jexc_N80613 := jr_excObj(jres_N80613);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80613) THEN
                l_e := jexc_N80613;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jr_concat(this.f_FAILED_SQL_STATEMENT, jm_toString_0__h__cStringMaker(l_stringBuffer)), this.f_INIT_SQL, InitSql__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80613);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: InitSqlDesc) m_getValue_1__pT_rT*(l_value: Object): Object, EXTENSIBLE;
BEGIN
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_value) THEN
            RETURN jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
        ELSE
            RETURN l_value;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getValue_1__pT_rT;
PROCEDURE (VAR this: InitSqlDesc) m_executeSQLStatement_1__pT_rO*(l_statement: Object): Object, EXTENSIBLE;
  VAR
    l_stmt: Object;
    l_rset: Object;
    l_e: Object;
    jres_N81649: Object;
    jexc_N81649: Object;
    jtbrk_N81649: BOOLEAN;
    jtcont_N81649: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N81649();
  BEGIN
            IF (this.f_conn = NIL) THEN
                InitSql__u_initialize_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_stmt := jm_createStatement_0__h__cConnection(this.f_conn);
            IF jr_exc # NIL THEN RETURN END;
            jm_execute_1__hT__cStatement(l_stmt, l_statement);
            IF jr_exc # NIL THEN RETURN END;
            l_rset := jm_getResultSet_0__h__cStatement(l_stmt);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cStatement(l_stmt);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_rset; jret := TRUE; RETURN;
  END jtry_N81649;
BEGIN
        jtbrk_N81649 := FALSE; jtcont_N81649 := FALSE; jres_N81649 := NIL;
        jtry_N81649(); jres_N81649 := jr_takeExc();
        IF jres_N81649 # NIL THEN
            jexc_N81649 := jr_excObj(jres_N81649);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_SQLException(jexc_N81649) THEN
                l_e := jexc_N81649;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), InitSql__uget_INIT_SQL(this.jself), jr_str("executeSQLStatement()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N81649) THEN
                l_e := jexc_N81649;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), InitSql__uget_INIT_SQL(this.jself), jr_str("executeSQLStatement()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N81649);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_executeSQLStatement_1__pT_rO;
PROCEDURE (VAR this: InitSqlDesc) m_createConnection_0__p_rV*(), EXTENSIBLE;
  VAR
    l_se: Object;
    jres_N82261: Object;
    jexc_N82261: Object;
    jtbrk_N82261: BOOLEAN;
    jtcont_N82261: BOOLEAN;
  PROCEDURE jtry_N82261();
  BEGIN
            IF (this.f_useridAndPassword = TRUE) THEN
                this.f_conn := DriverManager__s_getConnection_3__hTTT(jm_getUrl_0__h__cDbConnectionInfo(this.f_databaseConnectionInfoInterface), this.f_userid, this.f_password);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_conn := DriverManager__s_getConnection_1__hT(jm_getUrl_0__h__cDbConnectionInfo(this.f_databaseConnectionInfoInterface));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82261;
BEGIN
        jtbrk_N82261 := FALSE; jtcont_N82261 := FALSE; jres_N82261 := NIL;
        jtry_N82261(); jres_N82261 := jr_takeExc();
        IF jres_N82261 # NIL THEN
            jexc_N82261 := jr_excObj(jres_N82261);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_SQLException(jexc_N82261) THEN
                l_se := jexc_N82261;
            PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), InitSql__uget_INIT_SQL(this.jself), jr_str("createConnection()"), l_se);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_se);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N82261);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_createConnection_0__p_rV;
PROCEDURE (VAR this: InitSqlDesc) m_initialize_0__p_rV*(), EXTENSIBLE;
  VAR
    l_jdbcDriver: Object;
    l_e: Object;
    l_se: Object;
    jres_N82589: Object;
    jexc_N82589: Object;
    jtbrk_N82589: BOOLEAN;
    jtcont_N82589: BOOLEAN;
    jres_N82597: Object;
    jexc_N82597: Object;
    jtbrk_N82597: BOOLEAN;
    jtcont_N82597: BOOLEAN;
  PROCEDURE ^ jtry_N82589();
  PROCEDURE ^ jtry_N82597();
  PROCEDURE jtry_N82589();
  BEGIN
            jtbrk_N82597 := FALSE; jtcont_N82597 := FALSE; jres_N82597 := NIL;
            jtry_N82597(); jres_N82597 := jr_takeExc();
            IF jres_N82597 # NIL THEN
                jexc_N82597 := jr_excObj(jres_N82597);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N82597) THEN
                    l_e := jexc_N82597;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    PreLogUtil__s_putOE_4__hTTTU(jr_concat(jr_str("LoadDriver Failed: "), jm_getJdbcDriver_0__h__cDbConnectionInfo(this.f_databaseConnectionInfoInterface)), this.f_INIT_SQL, jr_str("initialize()"), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jr_throw(l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N82597);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF ((this.f_userid = NIL) & (this.f_password = NIL)) THEN
                this.f_useridAndPassword := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            InitSql__u_createConnection_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82589;
  PROCEDURE jtry_N82597();
  BEGIN
                l_jdbcDriver := jm_getJdbcDriver_0__h__cDbConnectionInfo(this.f_databaseConnectionInfoInterface);
                IF jr_exc # NIL THEN RETURN END;
                PreLogUtil__s_put_3__hTTT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Loading DbConnnectionInfo: ")), jm_getName_0__h(jr_classOf(this.f_databaseConnectionInfoInterface))), jr_str(" Driver: ")), l_jdbcDriver)), this.f_INIT_SQL, jr_str("initialize()"));
                IF jr_exc # NIL THEN RETURN END;
                jm_newInstance_0__h__cClass(Class__s_forName_1__hT(l_jdbcDriver));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N82597;
BEGIN
        jtbrk_N82589 := FALSE; jtcont_N82589 := FALSE; jres_N82589 := NIL;
        jtry_N82589(); jres_N82589 := jr_takeExc();
        IF jres_N82589 # NIL THEN
            jexc_N82589 := jr_excObj(jres_N82589);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N82589) THEN
                l_se := jexc_N82589;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), InitSql__uget_INIT_SQL(this.jself), jr_str("initialize()"), l_se);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_se);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N82589);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_initialize_0__p_rV;
PROCEDURE (VAR this: InitSqlDesc) m_getDatabaseConnectionInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_databaseConnectionInfoInterface;
    RETURN NIL;
END m_getDatabaseConnectionInfoInterface_0__p_rO;

