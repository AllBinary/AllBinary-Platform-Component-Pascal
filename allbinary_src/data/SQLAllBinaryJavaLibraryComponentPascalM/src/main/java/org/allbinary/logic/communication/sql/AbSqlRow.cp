(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbSqlRow extends AbSqlColumn*)
TYPE
  AbSqlRow* = POINTER TO AbSqlRowDesc;
  AbSqlRowDesc* = EXTENSIBLE RECORD (AbSqlColumnDesc)
    f_logUtil*: Object;
    f_EQUAL_QUOTE*: Object;
    f_ESCAPE_QUOTES*: Object;
    f_GET_ROW*: Object;
    f_METHOD_GET_ROW*: Object;
    f_METHOD_GET_ROWS*: Object;
    f_METHOD_GET_ALL_ROWS*: Object;
    f_METHOD_UPDATE_WHERE*: Object;
    f_METHOD_GET_ROWS_WHERE_BETWEEN*: Object;
    f_METHOD_DELETE_WHERE*: Object;
    f_ROW_VALUE_LABEL*: Object;
    f_ROW_VALUES_LABEL*: Object;
    f_NO_RESULTS_IN_RESULT_SET*: Object;
    f_COLUMN_NAME_LABEL*: Object;
    f_INSERT_END*: Object;
  END;
VAR
  AbSqlRow__sinit: BOOLEAN;
PROCEDURE AbSqlRow__clinit*();
BEGIN
    IF AbSqlRow__sinit THEN RETURN END;
    AbSqlRow__sinit := TRUE;
    AbSqlColumn__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbSqlRow__clinit;
PROCEDURE AbSqlRow__initFields*(this: AbSqlRow);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_EQUAL_QUOTE := jr_strx('=\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_ESCAPE_QUOTES := jr_strx('\\\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_GET_ROW := jr_str("Row Value: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_ROW := jr_str("getRow()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_ROWS := jr_str("getRows()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_ALL_ROWS := jr_str("getAllRows()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_UPDATE_WHERE := jr_str("updateWhere()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_ROWS_WHERE_BETWEEN := jr_str("getRowsWhereBetween()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_DELETE_WHERE := jr_str("deleteWhere()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROW_VALUE_LABEL := jr_str("Row Value: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROW_VALUES_LABEL := jr_str("Row Values: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_RESULTS_IN_RESULT_SET := jr_str("No Results in ResultSet");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLUMN_NAME_LABEL := jr_str("columnName: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INSERT_END := jr_str("')");
    IF jr_exc # NIL THEN RETURN END;
END AbSqlRow__initFields;
PROCEDURE AbSqlRow__init_1__pO*(this: AbSqlRow; l_databaseConnectionInfoInterface: Object);
BEGIN
        AbSqlColumn__init_1__hO(this, l_databaseConnectionInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AbSqlRow__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbSqlRow__init_1__pO;
PROCEDURE AbSqlRow__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: AbSqlRow;
BEGIN
    AbSqlRow__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbSqlRow__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbSqlRow__new_1__pO;
PROCEDURE (VAR this: AbSqlRowDesc) m_getValue_1__pT_rT*(l_value: Object): Object, EXTENSIBLE;
BEGIN
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_value) THEN
            RETURN jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
        ELSE
            RETURN l_value;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getValue_1__pT_rT;
PROCEDURE (VAR this: AbSqlRowDesc) m_updateWhere_3__pTTO_rV*(l_key: Object; l_value: Object; l_updatedKeyValuePairs: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_columnName: Object;
    l_columnValue: Object;
    l_i: INTEGER;
    l_sqlStatement: Object;
    l_e: Object;
    jres_N73148: Object;
    jexc_N73148: Object;
    jtbrk_N73148: BOOLEAN;
    jtcont_N73148: BOOLEAN;
  PROCEDURE jtry_N73148();
  BEGIN
            l_keyArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_updatedKeyValuePairs));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_columnName := jm_toString_0__h(l_keyArray.a[l_i]);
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
                    l_columnValue := jm_all_1__hT__cReplace(Replace__new_2__hTT(jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings), this.f_ESCAPE_QUOTES), l_columnValue);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlRow__u_getValue_1__hT(this.jself, l_columnValue));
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
            jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlRow__u_getValue_1__hT(this.jself, l_value));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_SUCCESS_SQL_STATEMENT), l_sqlStatement), this.jself, this.f_METHOD_UPDATE_WHERE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73148;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_UPDATE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SET__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73148 := FALSE; jtcont_N73148 := FALSE; jres_N73148 := NIL;
        jtry_N73148(); jres_N73148 := jr_takeExc();
        IF jres_N73148 # NIL THEN
            jexc_N73148 := jr_excObj(jres_N73148);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73148) THEN
                l_e := jexc_N73148;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, (this.f_FAILED_SQL_STATEMENT + l_stringBuffer), this.jself, AbSqlRow__uget_METHOD_UPDATE_WHERE(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73148);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateWhere_3__pTTO_rV;
PROCEDURE (VAR this: AbSqlRowDesc) m_updateWhere_2__pOO_rV*(l_whereKeyValuePairs: Object; l_updatedKeyValuePairs: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_columnName: Object;
    l_columnValue: Object;
    l_i: INTEGER;
    l_set: Object;
    l_keyArray2: JObjArray;
    l_size2: INTEGER;
    l_key: Object;
    l_value: Object;
    l_sqlStatement: Object;
    l_e: Object;
    jres_N74732: Object;
    jexc_N74732: Object;
    jtbrk_N74732: BOOLEAN;
    jtcont_N74732: BOOLEAN;
  PROCEDURE jtry_N74732();
  BEGIN
            l_keyArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_updatedKeyValuePairs));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_columnName := jm_toString_0__h(l_keyArray.a[l_i]);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_columnName);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_EQUAL_QUOTE);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_COLUMN_NAME_LABEL, l_columnName), this.jself, this.f_METHOD_UPDATE_WHERE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_columnValue := jcast_String(jm_get_1__hT__cHashMap(l_updatedKeyValuePairs, l_columnName));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_columnValue = NIL) THEN
                    l_columnValue := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_columnValue := jm_all_1__hT__cReplace(Replace__new_2__hTT(jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings), this.f_ESCAPE_QUOTES), l_columnValue);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlRow__u_getValue_1__hT(this.jself, l_columnValue));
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
            l_set := jm_keySet_0__h__cHashMap(l_whereKeyValuePairs);
            IF jr_exc # NIL THEN RETURN END;
            l_keyArray2 := jm_toArray_0__h__cSet(l_set);
            IF jr_exc # NIL THEN RETURN END;
            l_size2 := jr_alen(l_keyArray2);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size2) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jcast_String(l_keyArray2.a[l_i]);
                IF jr_exc # NIL THEN RETURN END;
                l_value := jcast_String(jm_get_1__hT__cHashMap(l_whereKeyValuePairs, l_key));
                IF jr_exc # NIL THEN RETURN END;
                IF TRUE THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlRow__u_getValue_1__hT(this.jself, l_value));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_i < (l_size2 - 1)) THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_AND__cSqlStrings(this.f_sqlStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_SUCCESS_SQL_STATEMENT), l_sqlStatement), this.jself, this.f_METHOD_UPDATE_WHERE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74732;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_UPDATE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SET__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N74732 := FALSE; jtcont_N74732 := FALSE; jres_N74732 := NIL;
        jtry_N74732(); jres_N74732 := jr_takeExc();
        IF jres_N74732 # NIL THEN
            jexc_N74732 := jr_excObj(jres_N74732);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74732) THEN
                l_e := jexc_N74732;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, (this.f_FAILED_SQL_STATEMENT + l_stringBuffer), this.jself, AbSqlRow__uget_METHOD_UPDATE_WHERE(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74732);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateWhere_2__pOO_rV;
PROCEDURE (VAR this: AbSqlRowDesc) m_deleteWhere_2__pTT_rV*(l_key: Object; l_value: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_sqlStatement: Object;
    l_e: Object;
    jres_N77087: Object;
    jexc_N77087: Object;
    jtbrk_N77087: BOOLEAN;
    jtcont_N77087: BOOLEAN;
  PROCEDURE jtry_N77087();
  BEGIN
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_SUCCESS_SQL_STATEMENT), l_sqlStatement), this.jself, this.f_METHOD_DELETE_WHERE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77087;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DELETE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N77087 := FALSE; jtcont_N77087 := FALSE; jres_N77087 := NIL;
        jtry_N77087(); jres_N77087 := jr_takeExc();
        IF jres_N77087 # NIL THEN
            jexc_N77087 := jr_excObj(jres_N77087);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77087) THEN
                l_e := jexc_N77087;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, this.f_METHOD_DELETE_WHERE, l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77087);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_deleteWhere_2__pTT_rV;
PROCEDURE (VAR this: AbSqlRowDesc) m_deleteWhere_1__pO_rV*(l_keysAndValues: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_set: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_value: Object;
    l_i: INTEGER;
    l_sqlStatement: Object;
    l_e: Object;
    jres_N77759: Object;
    jexc_N77759: Object;
    jtbrk_N77759: BOOLEAN;
    jtcont_N77759: BOOLEAN;
  PROCEDURE jtry_N77759();
  BEGIN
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
                jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlRow__u_getValue_1__hT(this.jself, l_value));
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
            AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_SUCCESS_SQL_STATEMENT), l_sqlStatement), this.jself, this.f_METHOD_DELETE_WHERE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77759;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DELETE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N77759 := FALSE; jtcont_N77759 := FALSE; jres_N77759 := NIL;
        jtry_N77759(); jres_N77759 := jr_takeExc();
        IF jres_N77759 # NIL THEN
            jexc_N77759 := jr_excObj(jres_N77759);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77759) THEN
                l_e := jexc_N77759;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, this.f_METHOD_DELETE_WHERE, l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77759);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_deleteWhere_1__pO_rV;
PROCEDURE (VAR this: AbSqlRowDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_value: Object;
    l_i: INTEGER;
    l_sqlStatement: Object;
    l_e: Object;
    jres_N78973: Object;
    jexc_N78973: Object;
    jtbrk_N78973: BOOLEAN;
    jtcont_N78973: BOOLEAN;
  PROCEDURE jtry_N78973();
  BEGIN
            l_i := 0;
            WHILE (l_i < (jm_size_0__h__cBasicArrayList(l_values) - 1)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_value := AbSqlRow__u_getValue_1__hT(this.jself, jcast_String(jm_get_1__hI__cBasicArrayList(l_values, l_i)));
                IF jr_exc # NIL THEN RETURN END;
                l_value := jm_all_1__hT__cReplace(Replace__new_2__hTT(jgetf_ESCAPE__cSqlStrings(this.f_sqlStrings), jgetf_DOUBLE_ESCAPE__cSqlStrings(this.f_sqlStrings)), l_value);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SINGLE_QUOTE_COMMA_SEP__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_value := AbSqlRow__u_getValue_1__hT(this.jself, jcast_String(jm_get_1__hI__cBasicArrayList(l_values, (jm_size_0__h__cBasicArrayList(l_values) - 1))));
            IF jr_exc # NIL THEN RETURN END;
            l_value := jm_all_1__hT__cReplace(Replace__new_2__hTT(jgetf_ESCAPE__cSqlStrings(this.f_sqlStrings), jgetf_DOUBLE_ESCAPE__cSqlStrings(this.f_sqlStrings)), l_value);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_INSERT_END);
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_SUCCESS_SQL_STATEMENT), l_sqlStatement), this.jself, this.f_INSERT);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78973;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INSERT_INTO__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_VALUES__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N78973 := FALSE; jtcont_N78973 := FALSE; jres_N78973 := NIL;
        jtry_N78973(); jres_N78973 := jr_takeExc();
        IF jres_N78973 # NIL THEN
            jexc_N78973 := jr_excObj(jres_N78973);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78973) THEN
                l_e := jexc_N78973;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, AbSqlRow__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78973);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: AbSqlRowDesc) m_getRow_1__pO_rO*(l_keysAndValues: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_result: Object;
    l_set: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_value: Object;
    l_index: INTEGER;
    l_sqlStatement: Object;
    l_rset: Object;
    l_resultSetMetaData: Object;
    l_columnCount: INTEGER;
    l_columnName: Object;
    l_field: Object;
    l_e: Object;
    jres_N80149: Object;
    jexc_N80149: Object;
    jtbrk_N80149: BOOLEAN;
    jtcont_N80149: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N80149();
  BEGIN
            l_result := NIL;
            l_set := jm_keySet_0__h__cHashMap(l_keysAndValues);
            IF jr_exc # NIL THEN RETURN END;
            l_keyArray := jm_toArray_0__h__cSet(l_set);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jcast_String(l_keyArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_value := String__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_keysAndValues, l_key)));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlRow__u_getValue_1__hT(this.jself, l_value));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_index < (l_size - 1)) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_AND__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings), l_sqlStatement), this.jself, this.f_METHOD_GET_ROW);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_rset := AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            l_resultSetMetaData := jm_getMetaData_0__h__cResultSet(l_rset);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result := jm_createHashMap_0__h__cStdUtil(this.f_stdUtil);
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
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_ROW_VALUE_LABEL, jm_toString_0__h__cHashMap(l_result)), this.jself, this.f_METHOD_GET_ROW);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_result; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_NO_RESULTS_IN_RESULT_SET, this.jself, this.f_METHOD_GET_ROW);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := NIL; jret := TRUE; RETURN;
  END jtry_N80149;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT_ALL_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N80149 := FALSE; jtcont_N80149 := FALSE; jres_N80149 := NIL;
        jtry_N80149(); jres_N80149 := jr_takeExc();
        IF jres_N80149 # NIL THEN
            jexc_N80149 := jr_excObj(jres_N80149);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N80149) THEN
                l_e := jexc_N80149;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, (this.f_FAILED_SQL_STATEMENT + l_stringBuffer), this.jself, this.f_METHOD_GET_ROW, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N80149);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRow_1__pO_rO;
PROCEDURE (VAR this: AbSqlRowDesc) m_getRows_1__pO_rO*(l_keysAndValues: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbSqlRow__u_getRows_2__hOT(this.jself, l_keysAndValues, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    RETURN NIL;
END m_getRows_1__pO_rO;
PROCEDURE (VAR this: AbSqlRowDesc) m_getRows_2__pOT_rO*(l_keysAndValues: Object; l_more: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_rows: Object;
    l_set: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_value: Object;
    l_index: INTEGER;
    l_sqlStatement: Object;
    l_rset: Object;
    l_resultSetMetaData: Object;
    l_result: Object;
    l_columnCount: INTEGER;
    l_columnName: Object;
    l_field: Object;
    l_resultAsString: Object;
    l_e: Object;
    jres_N82195: Object;
    jexc_N82195: Object;
    jtbrk_N82195: BOOLEAN;
    jtcont_N82195: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N82195();
  BEGIN
            l_rows := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_set := jm_keySet_0__h__cHashMap(l_keysAndValues);
            IF jr_exc # NIL THEN RETURN END;
            l_keyArray := jm_toArray_0__h__cSet(l_set);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jcast_String(l_keyArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_value := String__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_keysAndValues, l_key)));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlRow__u_getValue_1__hT(this.jself, l_value));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_index < (l_size - 1)) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_AND__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings), jr_strO(l_stringBuffer)), this.jself, this.f_METHOD_GET_ROWS);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_more);
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            l_rset := AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            l_resultSetMetaData := jm_getMetaData_0__h__cResultSet(l_rset);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result := jm_createHashMap_0__h__cStdUtil(this.f_stdUtil);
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
                l_resultAsString := jm_toString_0__h__cHashMap(l_result);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_GET_ROW, l_resultAsString), this.jself, this.f_METHOD_GET_ROWS);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_rows, l_result);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_rows; jret := TRUE; RETURN;
  END jtry_N82195;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT_ALL_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N82195 := FALSE; jtcont_N82195 := FALSE; jres_N82195 := NIL;
        jtry_N82195(); jres_N82195 := jr_takeExc();
        IF jres_N82195 # NIL THEN
            jexc_N82195 := jr_excObj(jres_N82195);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N82195) THEN
                l_e := jexc_N82195;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, (this.f_FAILED_SQL_STATEMENT + l_stringBuffer), this.jself, this.f_METHOD_GET_ROWS, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N82195);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRows_2__pOT_rO;
PROCEDURE (VAR this: AbSqlRowDesc) m_getAllRows_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_rows: Object;
    l_sqlStatement: Object;
    l_rset: Object;
    l_resultSetMetaData: Object;
    l_result: Object;
    l_columnCount: INTEGER;
    l_columnName: Object;
    l_field: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N84158: Object;
    jexc_N84158: Object;
    jtbrk_N84158: BOOLEAN;
    jtcont_N84158: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N84158();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings), jr_strO(l_stringBuffer)), this.jself, this.f_METHOD_GET_ALL_ROWS);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_rows := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            l_rset := AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            l_resultSetMetaData := jm_getMetaData_0__h__cResultSet(l_rset);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result := jm_createHashMap_0__h__cStdUtil(this.f_stdUtil);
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
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_ROW_VALUES_LABEL, jm_toString_0__h__cHashMap(l_result)), this.jself, this.f_METHOD_GET_ALL_ROWS);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_rows, l_result);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_rows; jret := TRUE; RETURN;
  END jtry_N84158;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT_ALL_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N84158 := FALSE; jtcont_N84158 := FALSE; jres_N84158 := NIL;
        jtry_N84158(); jres_N84158 := jr_takeExc();
        IF jres_N84158 # NIL THEN
            jexc_N84158 := jr_excObj(jres_N84158);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N84158) THEN
                l_e := jexc_N84158;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, (this.f_FAILED_SQL_STATEMENT + l_stringBuffer), this.jself, this.f_METHOD_GET_ALL_ROWS, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N84158);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getAllRows_0__p_rO;
PROCEDURE (VAR this: AbSqlRowDesc) m_getRowsWhereBetween_4__pOTTT_rO*(l_whereKeyValuePairs: Object; l_betweenColumn: Object; l_smallest: Object; l_largest: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_rows: Object;
    l_set: Object;
    l_key: Object;
    l_value: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
    l_sqlStatement: Object;
    l_rset: Object;
    l_resultSetMetaData: Object;
    l_result: Object;
    l_columnNames: Object;
    l_columnCount: INTEGER;
    l_columnName: Object;
    l_field: Object;
    l_e: Object;
    jres_N85364: Object;
    jexc_N85364: Object;
    jtbrk_N85364: BOOLEAN;
    jtcont_N85364: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N85364();
  BEGIN
            l_rows := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_set := jm_keySet_0__h__cHashMap(l_whereKeyValuePairs);
            IF jr_exc # NIL THEN RETURN END;
            
            
            l_keyArray := jm_toArray_0__h__cSet(l_set);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jcast_String(l_keyArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_value := jcast_String(jm_get_1__hT__cHashMap(l_whereKeyValuePairs, l_key));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlRow__u_getValue_1__hT(this.jself, l_value));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_AND__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_betweenColumn);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MORE_THAN_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_smallest);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_AND__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_betweenColumn);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_LESS_THAN_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_largest);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings), l_sqlStatement), this.jself, this.f_METHOD_GET_ROWS_WHERE_BETWEEN);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_rset := AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            l_resultSetMetaData := jm_getMetaData_0__h__cResultSet(l_rset);
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            
            
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result := jm_createHashMap_0__h__cStdUtil(this.f_stdUtil);
                IF jr_exc # NIL THEN RETURN END;
                l_columnNames := BasicArrayListD__new_0__h();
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
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_ROW_VALUE_LABEL, jm_toString_0__h__cHashMap(l_result)), this.jself, this.f_METHOD_GET_ROWS_WHERE_BETWEEN);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_rows, l_result);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_rows; jret := TRUE; RETURN;
  END jtry_N85364;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT_ALL_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N85364 := FALSE; jtcont_N85364 := FALSE; jres_N85364 := NIL;
        jtry_N85364(); jres_N85364 := jr_takeExc();
        IF jres_N85364 # NIL THEN
            jexc_N85364 := jr_excObj(jres_N85364);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N85364) THEN
                l_e := jexc_N85364;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, (this.f_FAILED_SQL_STATEMENT + l_stringBuffer), this.jself, AbSqlRow__uget_METHOD_GET_ROWS_WHERE_BETWEEN(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N85364);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRowsWhereBetween_4__pOTTT_rO;
PROCEDURE (VAR this: AbSqlRowDesc) m_getRowsWhereBetween_3__pTTT_rO*(l_betweenColumn: Object; l_smallest: Object; l_largest: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_rows: Object;
    l_sqlStatement: Object;
    l_rset: Object;
    l_resultSetMetaData: Object;
    l_columnName: Object;
    l_field: Object;
    l_result: Object;
    l_columnNames: Object;
    l_columnCount: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N87731: Object;
    jexc_N87731: Object;
    jtbrk_N87731: BOOLEAN;
    jtcont_N87731: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N87731();
  BEGIN
            l_rows := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_betweenColumn);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MORE_THAN_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_smallest);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_AND__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_betweenColumn);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_LESS_THAN_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_largest);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings), l_sqlStatement), this.jself, this.f_METHOD_GET_ROWS_WHERE_BETWEEN);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_rset := AbSqlRow__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            l_resultSetMetaData := jm_getMetaData_0__h__cResultSet(l_rset);
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            
            
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result := jm_createHashMap_0__h__cStdUtil(this.f_stdUtil);
                IF jr_exc # NIL THEN RETURN END;
                l_columnNames := BasicArrayListD__new_0__h();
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
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_ROW_VALUE_LABEL, jm_toString_0__h__cHashMap(l_result)), this.jself, this.f_METHOD_GET_ROWS_WHERE_BETWEEN);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_rows, l_result);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_rows; jret := TRUE; RETURN;
  END jtry_N87731;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT_ALL_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlRow__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N87731 := FALSE; jtcont_N87731 := FALSE; jres_N87731 := NIL;
        jtry_N87731(); jres_N87731 := jr_takeExc();
        IF jres_N87731 # NIL THEN
            jexc_N87731 := jr_excObj(jres_N87731);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N87731) THEN
                l_e := jexc_N87731;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hUOTU__cLogUtil(this.f_logUtil, (this.f_FAILED_SQL_STATEMENT + l_stringBuffer), this.jself, AbSqlRow__uget_METHOD_GET_ROWS_WHERE_BETWEEN(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N87731);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getRowsWhereBetween_3__pTTT_rO;

