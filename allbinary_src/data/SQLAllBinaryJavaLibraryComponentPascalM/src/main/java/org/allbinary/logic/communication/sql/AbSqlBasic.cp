(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbSqlBasic extends Object*)
TYPE
  AbSqlBasic* = POINTER TO AbSqlBasicDesc;
  AbSqlBasicDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_sqlConnectionPool*: Object;
    f_databaseConnectionInfoInterface*: Object;
    f_connectAttemptCounter*: INTEGER;
    f_conn*: Object;
    f_stringUtil*: Object;
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_stdUtil*: Object;
    f_sqlTypeStrings*: Object;
    f_sqlStrings*: Object;
    f_INSERT*: Object;
    f_UPDATE*: Object;
    f_FAILED_SQL_STATEMENT*: Object;
    f_SUCCESS_SQL_STATEMENT*: Object;
    f_METHOD_EXECUTED_SQL_STATEMENT*: Object;
    f_METHOD_CREATE*: Object;
    f_DATABASE_CREATED_LABEL*: Object;
    f_DATABASE_CREATION_FAILED_LABEL*: Object;
    f_SQL_CONNECTION_FAILED*: Object;
    f_SQL_CONNECTION_RETRYING*: Object;
    f_SQL_CONNECTION_RETRY*: Object;
    f_METHOD_CREATE_CONNECTION*: Object;
    f_METHOD_INITIALIZE*: Object;
    f_LOAD_JDBC_DRIVER_FAILED_LABEL*: Object;
  END;
VAR
  AbSqlBasic__sinit: BOOLEAN;
PROCEDURE AbSqlBasic__clinit*();
BEGIN
    IF AbSqlBasic__sinit THEN RETURN END;
    AbSqlBasic__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbSqlBasic__clinit;
PROCEDURE AbSqlBasic__initFields*(this: AbSqlBasic);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sqlConnectionPool := SqlConnectionPool__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stdUtil := StdUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sqlTypeStrings := SqlTypeStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sqlStrings := SqlStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_INSERT := jr_str("insert");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UPDATE := jr_str("update");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FAILED_SQL_STATEMENT := jr_strx("Failed\nSQL Statement: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SUCCESS_SQL_STATEMENT := jr_strx("Success\nSQL Statement: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_EXECUTED_SQL_STATEMENT := jr_str("executedSQLStatement");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_CREATE := jr_str("create");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DATABASE_CREATED_LABEL := jr_str("Database Created: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DATABASE_CREATION_FAILED_LABEL := jr_str("Database Creation Failed: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SQL_CONNECTION_FAILED := jr_str("SQL Connection Failed");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SQL_CONNECTION_RETRYING := jr_str("SQL Connection Retrying");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SQL_CONNECTION_RETRY := jr_str("SQL Connection Retry");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_CREATE_CONNECTION := jr_str("createConnection()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_INITIALIZE := jr_str("initialize");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_JDBC_DRIVER_FAILED_LABEL := jr_str("Load JDBC Driver Failed: ");
    IF jr_exc # NIL THEN RETURN END;
END AbSqlBasic__initFields;
PROCEDURE AbSqlBasic__init_1__pO*(this: AbSqlBasic; l_databaseConnectionInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbSqlBasic__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_databaseConnectionInfoInterface := l_databaseConnectionInfoInterface;
        this.f_connectAttemptCounter := 0;
        this.f_conn := NIL;
END AbSqlBasic__init_1__pO;
PROCEDURE AbSqlBasic__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: AbSqlBasic;
BEGIN
    AbSqlBasic__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbSqlBasic__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbSqlBasic__new_1__pO;
PROCEDURE (VAR this: AbSqlBasicDesc) m_executeSQLStatement_1__pT_rO*(l_statement: Object): Object, EXTENSIBLE;
  VAR
    l_stmt: Object;
    l_rset: Object;
    l_tempConnection: Object;
    l_e: Object;
    jres_N77103: Object;
    jexc_N77103: Object;
    jtbrk_N77103: BOOLEAN;
    jtcont_N77103: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77103();
  BEGIN
            AbSqlBasic__u_initialize_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_stmt := jm_createStatement_0__h__cConnection(this.f_conn);
            IF jr_exc # NIL THEN RETURN END;
            jm_execute_1__hT__cStatement(l_stmt, l_statement);
            IF jr_exc # NIL THEN RETURN END;
            l_rset := jm_getResultSet_0__h__cStatement(l_stmt);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cStatement(l_stmt);
            IF jr_exc # NIL THEN RETURN END;
            l_tempConnection := this.f_conn;
            this.f_conn := NIL;
            jm_add_2__hTO__cSqlConnectionPool(this.f_sqlConnectionPool, jm_getUrl_0__h__cDatabaseConnectionInfoInterface(AbSqlBasic__u_getDatabaseConnectionInfoInterface_0__h(this.jself)), l_tempConnection);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_rset; jret := TRUE; RETURN;
  END jtry_N77103;
BEGIN
        jtbrk_N77103 := FALSE; jtcont_N77103 := FALSE; jres_N77103 := NIL;
        jtry_N77103(); jres_N77103 := jr_takeExc();
        IF jres_N77103 # NIL THEN
            jexc_N77103 := jr_excObj(jres_N77103);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_SQLException(jexc_N77103) THEN
                l_e := jexc_N77103;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(this.f_FAILED_SQL_STATEMENT, l_statement), this.jself, AbSqlBasic__uget_METHOD_EXECUTED_SQL_STATEMENT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_0__h__cConnection(this.f_conn);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_conn := NIL;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N77103);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_executeSQLStatement_1__pT_rO;
PROCEDURE (VAR this: AbSqlBasicDesc) m_create_1__pT_rT*(l_databaseName: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N77699: Object;
    jexc_N77699: Object;
    jtbrk_N77699: BOOLEAN;
    jtcont_N77699: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77699();
  BEGIN
            AbSqlBasic__u_executeSQLStatement_1__hT(this.jself, jr_concat(jgetf_CREATE_DATABASE__cSqlStrings(this.f_sqlStrings), l_databaseName));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_DATABASE_CREATED_LABEL, l_databaseName), this.jself, this.f_METHOD_CREATE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_concat(l_databaseName, jgetf_CREATE_RETURN__cSqlStrings(this.f_sqlStrings)); jret := TRUE; RETURN;
  END jtry_N77699;
BEGIN
        jtbrk_N77699 := FALSE; jtcont_N77699 := FALSE; jres_N77699 := NIL;
        jtry_N77699(); jres_N77699 := jr_takeExc();
        IF jres_N77699 # NIL THEN
            jexc_N77699 := jr_excObj(jres_N77699);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77699) THEN
                l_e := jexc_N77699;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(this.f_DATABASE_CREATION_FAILED_LABEL, l_databaseName), this.jself, this.f_METHOD_CREATE, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(this.f_DATABASE_CREATION_FAILED_LABEL, l_databaseName);
            ELSE
                jr_throw(jres_N77699);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_1__pT_rT;
PROCEDURE (VAR this: AbSqlBasicDesc) m_createConnection_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    l_se: Object;
    jres_N78172: Object;
    jexc_N78172: Object;
    jtbrk_N78172: BOOLEAN;
    jtcont_N78172: BOOLEAN;
    jres_N78375: Object;
    jexc_N78375: Object;
    jtbrk_N78375: BOOLEAN;
    jtcont_N78375: BOOLEAN;
  PROCEDURE ^ jtry_N78172();
  PROCEDURE ^ jtry_N78375();
  PROCEDURE jtry_N78172();
  BEGIN
            this.f_conn := jm_get_1__hT__cSqlConnectionPool(this.f_sqlConnectionPool, jm_getUrl_0__h__cDatabaseConnectionInfoInterface(AbSqlBasic__u_getDatabaseConnectionInfoInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78172;
  PROCEDURE jtry_N78375();
  BEGIN
                jm_sleep_1__hI__cThread(Thread__s_currentThread_0__h(), 2000);
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_connectAttemptCounter < 10) THEN
                    this.f_connectAttemptCounter := this.f_connectAttemptCounter + 1;
                    AbSqlBasic__u_initialize_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N78375;
BEGIN
        jtbrk_N78172 := FALSE; jtcont_N78172 := FALSE; jres_N78172 := NIL;
        jtry_N78172(); jres_N78172 := jr_takeExc();
        IF jres_N78172 # NIL THEN
            jexc_N78172 := jr_excObj(jres_N78172);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_SQLException(jexc_N78172) THEN
                l_se := jexc_N78172;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, this.f_SQL_CONNECTION_RETRYING, this.jself, AbSqlBasic__uget_METHOD_CREATE_CONNECTION(this.jself), l_se);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N78375 := FALSE; jtcont_N78375 := FALSE; jres_N78375 := NIL;
            jtry_N78375(); jres_N78375 := jr_takeExc();
            IF jres_N78375 # NIL THEN
                jexc_N78375 := jr_excObj(jres_N78375);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78375) THEN
                    l_e := jexc_N78375;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(this.f_SQL_CONNECTION_RETRY, jm_getMessage_0__h(l_se)), this.jself, this.f_METHOD_CREATE_CONNECTION, l_e);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N78375);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            ELSE
                jr_throw(jres_N78172);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_createConnection_0__p_rV;
PROCEDURE (VAR this: AbSqlBasicDesc) m_initialize_0__p_rV*(), EXTENSIBLE;
  VAR
    l_loader: Object;
    l_jdbcDriverClass: Object;
    l_e: Object;
    l_se: Object;
    jres_N78715: Object;
    jexc_N78715: Object;
    jtbrk_N78715: BOOLEAN;
    jtcont_N78715: BOOLEAN;
    jres_N78732: Object;
    jexc_N78732: Object;
    jtbrk_N78732: BOOLEAN;
    jtcont_N78732: BOOLEAN;
  PROCEDURE ^ jtry_N78715();
  PROCEDURE ^ jtry_N78732();
  PROCEDURE jtry_N78715();
  BEGIN
            IF TRUE THEN
                jtbrk_N78732 := FALSE; jtcont_N78732 := FALSE; jres_N78732 := NIL;
                jtry_N78732(); jres_N78732 := jr_takeExc();
                IF jres_N78732 # NIL THEN
                    jexc_N78732 := jr_excObj(jres_N78732);
                    IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78732) THEN
                        l_e := jexc_N78732;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(this.f_LOAD_JDBC_DRIVER_FAILED_LABEL, jm_getJdbcDriver_0__h__cDatabaseConnectionInfoInterface(AbSqlBasic__u_getDatabaseConnectionInfoInterface_0__h(this.jself))), this.jself, AbSqlBasic__uget_METHOD_INITIALIZE(this.jself), l_e);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
            ELSE
                        jr_throw(jres_N78732);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
            END;
            AbSqlBasic__u_createConnection_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78715;
  PROCEDURE jtry_N78732();
  BEGIN
                    l_loader := jm_getContextClassLoader_0__h__cThread(Thread__s_currentThread_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    l_jdbcDriverClass := jm_loadClass_1__hT__cClassLoader(l_loader, jm_getJdbcDriver_0__h__cDatabaseConnectionInfoInterface(AbSqlBasic__u_getDatabaseConnectionInfoInterface_0__h(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_newInstance_0__h__cClass(l_jdbcDriverClass);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N78732;
BEGIN
        jtbrk_N78715 := FALSE; jtcont_N78715 := FALSE; jres_N78715 := NIL;
        jtry_N78715(); jres_N78715 := jr_takeExc();
        IF jres_N78715 # NIL THEN
            jexc_N78715 := jr_excObj(jres_N78715);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78715) THEN
                l_se := jexc_N78715;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, this.f_SQL_CONNECTION_FAILED, this.jself, this.f_METHOD_INITIALIZE, l_se);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78715);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_initialize_0__p_rV;
PROCEDURE (VAR this: AbSqlBasicDesc) m_getDatabaseConnectionInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_databaseConnectionInfoInterface;
    RETURN NIL;
END m_getDatabaseConnectionInfoInterface_0__p_rO;
PROCEDURE (VAR this: AbSqlBasicDesc) m_setDatabaseConnectionInfoInterface_1__pO_rV*(l_databaseConnectionInfoInterface: Object), EXTENSIBLE;
BEGIN
        this.f_databaseConnectionInfoInterface := l_databaseConnectionInfoInterface;
END m_setDatabaseConnectionInfoInterface_1__pO_rV;

