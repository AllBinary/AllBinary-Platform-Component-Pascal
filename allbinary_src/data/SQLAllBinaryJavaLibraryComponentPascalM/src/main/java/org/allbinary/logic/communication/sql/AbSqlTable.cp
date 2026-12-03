(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbSqlTable extends AbSqlBasic*)
TYPE
  AbSqlTable* = POINTER TO AbSqlTableDesc;
  AbSqlTableDesc* = EXTENSIBLE RECORD (AbSqlBasicDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
    f_METHOD_CREATED_TABLE*: Object;
    f_METHOD_DROP_TABLE*: Object;
    f_TABLE_CREATION_SUCCESS*: Object;
    f_DROPPED_SUCCESS*: Object;
  END;
VAR
  AbSqlTable__sinit: BOOLEAN;
PROCEDURE AbSqlTable__clinit*();
BEGIN
    IF AbSqlTable__sinit THEN RETURN END;
    AbSqlTable__sinit := TRUE;
    AbSqlBasic__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbSqlTable__clinit;
PROCEDURE AbSqlTable__initFields*(this: AbSqlTable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_CREATED_TABLE := jr_str("createTable()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_DROP_TABLE := jr_str("dropTable()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TABLE_CREATION_SUCCESS := jr_str("Table Creation Successful: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DROPPED_SUCCESS := jr_str(" Dropped Successfully");
    IF jr_exc # NIL THEN RETURN END;
END AbSqlTable__initFields;
PROCEDURE AbSqlTable__init_1__pO*(this: AbSqlTable; l_databaseConnectionInfoInterface: Object);
BEGIN
        AbSqlBasic__init_1__hO(this, l_databaseConnectionInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AbSqlTable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbSqlTable__init_1__pO;
PROCEDURE AbSqlTable__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: AbSqlTable;
BEGIN
    AbSqlTable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbSqlTable__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbSqlTable__new_1__pO;
PROCEDURE (VAR this: AbSqlTableDesc) m_setTableName_1__pT_rV*(l_tableName: Object), EXTENSIBLE;
BEGIN
        this.f_tableName := l_tableName;
END m_setTableName_1__pT_rV;
PROCEDURE (VAR this: AbSqlTableDesc) m_getTableName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tableName;
    RETURN NIL;
END m_getTableName_0__p_rT;
PROCEDURE (VAR this: AbSqlTableDesc) m_createTable_1__pT_rT*(l_data: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71057: Object;
    jexc_N71057: Object;
    jtbrk_N71057: BOOLEAN;
    jtcont_N71057: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71057();
  BEGIN
            AbSqlTable__u_executeSQLStatement_1__hT(this.jself, l_data);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(this.f_TABLE_CREATION_SUCCESS, this.f_tableName), jr_str(" with statement: ")), l_data), this.jself, this.f_METHOD_CREATED_TABLE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_concat(this.f_tableName, jgetf_CREATE_RETURN__cSqlStrings(this.f_sqlStrings)); jret := TRUE; RETURN;
  END jtry_N71057;
BEGIN
        jtbrk_N71057 := FALSE; jtcont_N71057 := FALSE; jres_N71057 := NIL;
        jtry_N71057(); jres_N71057 := jr_takeExc();
        IF jres_N71057 # NIL THEN
            jexc_N71057 := jr_excObj(jres_N71057);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71057) THEN
                l_e := jexc_N71057;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Table Creation Failed: "), this.f_tableName), jr_str(" with statement: ")), l_data), this.jself, this.f_METHOD_CREATED_TABLE, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_concat(jr_str("Failed to Create "), this.f_tableName), jr_str(" table."));
            ELSE
                jr_throw(jres_N71057);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_createTable_1__pT_rT;
PROCEDURE (VAR this: AbSqlTableDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_sqlStatement: Object;
    l_e: Object;
    jres_N71616: Object;
    jexc_N71616: Object;
    jtbrk_N71616: BOOLEAN;
    jtcont_N71616: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71616();
  BEGIN
            AbSqlTable__u_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_SUCCESS_SQL_STATEMENT), l_sqlStatement), this.jself, this.f_METHOD_DROP_TABLE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_concat(AbSqlTable__uget_tableName(this.jself), this.f_DROPPED_SUCCESS); jret := TRUE; RETURN;
  END jtry_N71616;
BEGIN
        l_sqlStatement := jr_concat(jgetf_DROP_TABLE__cSqlStrings(this.f_sqlStrings), this.f_tableName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71616 := FALSE; jtcont_N71616 := FALSE; jres_N71616 := NIL;
        jtry_N71616(); jres_N71616 := jr_takeExc();
        IF jres_N71616 # NIL THEN
            jexc_N71616 := jr_excObj(jres_N71616);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71616) THEN
                l_e := jexc_N71616;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_FAILED_SQL_STATEMENT), l_sqlStatement), this.jself, this.f_METHOD_DROP_TABLE, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_concat(jr_str("Failed to Drop "), AbSqlTable__uget_tableName(this.jself)), jr_str(" table."));
            ELSE
                jr_throw(jres_N71616);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_dropTable_0__p_rT;

