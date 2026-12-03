(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbSqlBean extends AbSqlRow*)
TYPE
  AbSqlBean* = POINTER TO AbSqlBeanDesc;
  AbSqlBeanDesc* = EXTENSIBLE RECORD (AbSqlRowDesc)
    f_logUtil*: Object;
    f_METHOD_GET_FIELD*: Object;
    f_METHOD_IS_SUBSET_OF_ENTRY*: Object;
  END;
VAR
  AbSqlBean__sinit: BOOLEAN;
PROCEDURE AbSqlBean__clinit*();
BEGIN
    IF AbSqlBean__sinit THEN RETURN END;
    AbSqlBean__sinit := TRUE;
    AbSqlRow__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbSqlBean__clinit;
PROCEDURE AbSqlBean__initFields*(this: AbSqlBean);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_FIELD := jr_str("getField");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_IS_SUBSET_OF_ENTRY := jr_str("isSubsetOfEntry");
    IF jr_exc # NIL THEN RETURN END;
END AbSqlBean__initFields;
PROCEDURE AbSqlBean__init_1__pO*(this: AbSqlBean; l_databaseConnectionInfoInterface: Object);
BEGIN
        AbSqlRow__init_1__hO(this, l_databaseConnectionInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AbSqlBean__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbSqlBean__init_1__pO;
PROCEDURE AbSqlBean__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: AbSqlBean;
BEGIN
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbSqlBean__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbSqlBean__new_1__pO;
PROCEDURE (VAR this: AbSqlBeanDesc) m_getField_3__pTTT_rT*(l_key: Object; l_value: Object; l_requestedField: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_sqlStatement: Object;
    l_field: Object;
    l_rset: Object;
    l_e: Object;
    jres_N72601: Object;
    jexc_N72601: Object;
    jtbrk_N72601: BOOLEAN;
    jtcont_N72601: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72601();
  BEGIN
            l_field := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
            IF jr_exc # NIL THEN RETURN END;
            l_rset := AbSqlBean__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_field := jm_getString_1__hT__cResultSet(l_rset, l_requestedField);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_sqlStatement);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FIELD_VALUE__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_field);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_GET_FIELD);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_field; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := NIL; jret := TRUE; RETURN;
  END jtry_N72601;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_requestedField);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlBean__u_getTableName_0__h(this.jself));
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
        jtbrk_N72601 := FALSE; jtcont_N72601 := FALSE; jres_N72601 := NIL;
        jtry_N72601(); jres_N72601 := jr_takeExc();
        IF jres_N72601 # NIL THEN
            jexc_N72601 := jr_excObj(jres_N72601);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72601) THEN
                l_e := jexc_N72601;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement), this.jself, AbSqlBean__uget_METHOD_GET_FIELD(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement);
            ELSE
                jr_throw(jres_N72601);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getField_3__pTTT_rT;
PROCEDURE (VAR this: AbSqlBeanDesc) m_getField_2__pOT_rT*(l_keysAndValues: Object; l_requestedField: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_field: Object;
    l_set: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_value: Object;
    l_i: INTEGER;
    l_sqlStatement: Object;
    l_rset: Object;
    l_e: Object;
    jres_N73640: Object;
    jexc_N73640: Object;
    jtbrk_N73640: BOOLEAN;
    jtcont_N73640: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73640();
  BEGIN
            l_field := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
            IF jr_exc # NIL THEN RETURN END;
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
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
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
            l_rset := AbSqlBean__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_field := jm_getString_1__hT__cResultSet(l_rset, l_requestedField);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SQL_STATEMENT_LABEL__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_sqlStatement);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FIELD_VALUE__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_field);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_GET_FIELD);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_field; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := NIL; jret := TRUE; RETURN;
  END jtry_N73640;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_requestedField);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FROM__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlBean__u_getTableName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WHERE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N73640 := FALSE; jtcont_N73640 := FALSE; jres_N73640 := NIL;
        jtry_N73640(); jres_N73640 := jr_takeExc();
        IF jres_N73640 # NIL THEN
            jexc_N73640 := jr_excObj(jres_N73640);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73640) THEN
                l_e := jexc_N73640;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement), this.jself, AbSqlBean__uget_METHOD_GET_FIELD(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement);
            ELSE
                jr_throw(jres_N73640);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getField_2__pOT_rT;
PROCEDURE (VAR this: AbSqlBeanDesc) m_isSubsetOfEntry_3__pTTO_rT*(l_key: Object; l_value: Object; l_columnsAndValues: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_i: INTEGER;
    l_sqlStatement: Object;
    l_rset: Object;
    l_columnName: Object;
    l_field: Object;
    l_keyArray2: JObjArray;
    l_size2: INTEGER;
    l_e: Object;
    jres_N75234: Object;
    jexc_N75234: Object;
    jtbrk_N75234: BOOLEAN;
    jtcont_N75234: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75234();
  BEGIN
            l_keyArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_columnsAndValues));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h(l_keyArray.a[l_i]));
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FROM__cSqlStrings(this.f_sqlStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, AbSqlBean__u_getTableName_0__h(this.jself));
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
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            l_rset := AbSqlBean__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            
            
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                l_keyArray2 := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_columnsAndValues));
                IF jr_exc # NIL THEN RETURN END;
                l_size2 := jr_alen(l_keyArray2);
                IF jr_exc # NIL THEN RETURN END;
                l_i := 0;
                WHILE (l_i < l_size2) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_columnName := jm_toString_0__h(l_keyArray2.a[l_i]);
                    IF jr_exc # NIL THEN RETURN END;
                    l_field := jm_toString_0__h(jm_getObject_1__hT__cResultSet(l_rset, l_columnName));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(l_field, jcast_String(jm_get_1__hT__cHashMap(l_columnsAndValues, l_columnName))) # 0) THEN
                        jretv := GLOBALS2__sget_NOTASUBSET(); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_i := l_i + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getRow_0__h__cResultSet(l_rset) # 1) THEN
                jretv := GLOBALS2__sget_NOTASUBSET(); jret := TRUE; RETURN;
            ELSE
                jretv := GLOBALS2__sget_ISASUBSET(); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75234;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SELECT__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N75234 := FALSE; jtcont_N75234 := FALSE; jres_N75234 := NIL;
        jtry_N75234(); jres_N75234 := jr_takeExc();
        IF jres_N75234 # NIL THEN
            jexc_N75234 := jr_excObj(jres_N75234);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75234) THEN
                l_e := jexc_N75234;
            l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement), this.jself, AbSqlBean__uget_METHOD_IS_SUBSET_OF_ENTRY(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement);
            ELSE
                jr_throw(jres_N75234);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isSubsetOfEntry_3__pTTO_rT;

