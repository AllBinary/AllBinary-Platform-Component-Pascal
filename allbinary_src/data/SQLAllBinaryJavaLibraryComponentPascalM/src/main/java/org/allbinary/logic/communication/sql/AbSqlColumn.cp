(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbSqlColumn extends AbSqlTable*)
TYPE
  AbSqlColumn* = POINTER TO AbSqlColumnDesc;
  AbSqlColumnDesc* = EXTENSIBLE RECORD (AbSqlTableDesc)
    f_logUtil*: Object;
    f_LARGEST_INT_VALUE_IN_COLUMN*: Object;
    f_METHOD_GET_LARGETS_INTEGER_IN_COLUMN*: Object;
    f_METHOD_GET_COLUMN*: Object;
    f_METHOD_GET_COLUMN_WHERE*: Object;
    f_INVALID_RESULT*: Object;
  END;
VAR
  AbSqlColumn__sinit: BOOLEAN;
PROCEDURE AbSqlColumn__clinit*();
BEGIN
    IF AbSqlColumn__sinit THEN RETURN END;
    AbSqlColumn__sinit := TRUE;
    AbSqlTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbSqlColumn__clinit;
PROCEDURE AbSqlColumn__initFields*(this: AbSqlColumn);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_LARGEST_INT_VALUE_IN_COLUMN := jr_strx("\nLargest Int Value in column: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_LARGETS_INTEGER_IN_COLUMN := jr_str("getLargestIntegerInColumn");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_COLUMN := jr_str("getColumn");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_COLUMN_WHERE := jr_str("getColumnWhere");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INVALID_RESULT := jr_str("-1");
    IF jr_exc # NIL THEN RETURN END;
END AbSqlColumn__initFields;
PROCEDURE AbSqlColumn__init_1__pO*(this: AbSqlColumn; l_databaseConnectionInfoInterface: Object);
BEGIN
        AbSqlTable__init_1__hO(this, l_databaseConnectionInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AbSqlColumn__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbSqlColumn__init_1__pO;
PROCEDURE AbSqlColumn__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: AbSqlColumn;
BEGIN
    AbSqlColumn__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbSqlColumn__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbSqlColumn__new_1__pO;
PROCEDURE (VAR this: AbSqlColumnDesc) m_getLargestIntegerInColumnWhere_3__pTTT_rT*(l_columnName: Object; l_key: Object; l_value: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_sqlStatement: Object;
    l_largest: INTEGER;
    l_rset: Object;
    l_intValue: INTEGER;
    l_largestAsString: Object;
    l_e: Object;
    jres_N71998: Object;
    jexc_N71998: Object;
    jtbrk_N71998: BOOLEAN;
    jtcont_N71998: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71998();
  BEGIN
            l_largest := 0;
            l_rset := AbSqlColumn__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_intValue := jm_getInt_1__hT__cResultSet(l_rset, l_columnName);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_intValue > l_largest) THEN
                    l_largest := l_intValue;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_largestAsString := jm_toString_0__h__cInteger(Integer__new_1__hI(l_largest));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_sqlStatement);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LARGEST_INT_VALUE_IN_COLUMN);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_largestAsString);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_GET_LARGETS_INTEGER_IN_COLUMN);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_largestAsString; jret := TRUE; RETURN;
  END jtry_N71998;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_columnName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlColumn__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71998 := FALSE; jtcont_N71998 := FALSE; jres_N71998 := NIL;
        jtry_N71998(); jres_N71998 := jr_takeExc();
        IF jres_N71998 # NIL THEN
            jexc_N71998 := jr_excObj(jres_N71998);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71998) THEN
                l_e := jexc_N71998;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement), this.jself, AbSqlColumn__uget_METHOD_GET_LARGETS_INTEGER_IN_COLUMN(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN this.f_INVALID_RESULT;
            ELSE
                jr_throw(jres_N71998);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getLargestIntegerInColumnWhere_3__pTTT_rT;
PROCEDURE (VAR this: AbSqlColumnDesc) m_getColumn_1__pT_rO*(l_columnName: Object): Object, EXTENSIBLE;
  VAR
    l_column: Object;
    l_stringBuffer: Object;
    l_sqlStatement: Object;
    l_rset: Object;
    l_field: Object;
    l_e: Object;
    jres_N73165: Object;
    jexc_N73165: Object;
    jtbrk_N73165: BOOLEAN;
    jtcont_N73165: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73165();
  BEGIN
            l_rset := AbSqlColumn__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_field := jm_toString_0__h(jm_getObject_1__hT__cResultSet(l_rset, l_columnName));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_column, l_field);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_sqlStatement);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLUMN_VALUE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cBasicArrayList(l_column));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_GET_COLUMN);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_column; jret := TRUE; RETURN;
  END jtry_N73165;
BEGIN
        l_column := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_columnName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlColumn__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N73165 := FALSE; jtcont_N73165 := FALSE; jres_N73165 := NIL;
        jtry_N73165(); jres_N73165 := jr_takeExc();
        IF jres_N73165 # NIL THEN
            jexc_N73165 := jr_excObj(jres_N73165);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73165) THEN
                l_e := jexc_N73165;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement), this.jself, AbSqlColumn__uget_METHOD_GET_COLUMN(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_column;
            ELSE
                jr_throw(jres_N73165);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getColumn_1__pT_rO;
PROCEDURE (VAR this: AbSqlColumnDesc) m_getColumnWhere_3__pTTT_rO*(l_columnName: Object; l_key: Object; l_value: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_sqlStatement: Object;
    l_column: Object;
    l_rset: Object;
    l_field: Object;
    l_e: Object;
    jres_N74433: Object;
    jexc_N74433: Object;
    jtbrk_N74433: BOOLEAN;
    jtcont_N74433: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74433();
  BEGIN
            l_rset := AbSqlColumn__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_field := jm_toString_0__h(jm_getObject_1__hT__cResultSet(l_rset, l_columnName));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_column, l_field);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_sqlStatement);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLUMN_VALUE__cSqlStrings(this.f_sqlStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cBasicArrayList(l_column));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_GET_COLUMN_WHERE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_column; jret := TRUE; RETURN;
  END jtry_N74433;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_columnName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlColumn__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUAL_QUOTE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CLOSE_QUOTE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_column := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        jtbrk_N74433 := FALSE; jtcont_N74433 := FALSE; jres_N74433 := NIL;
        jtry_N74433(); jres_N74433 := jr_takeExc();
        IF jres_N74433 # NIL THEN
            jexc_N74433 := jr_excObj(jres_N74433);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74433) THEN
                l_e := jexc_N74433;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement), this.jself, this.f_METHOD_GET_COLUMN_WHERE, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_column;
            ELSE
                jr_throw(jres_N74433);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getColumnWhere_3__pTTT_rO;

