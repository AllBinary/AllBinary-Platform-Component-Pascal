(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbDatabaseManagement extends AbSqlBean*)
TYPE
  AbDatabaseManagement* = POINTER TO AbDatabaseManagementDesc;
  AbDatabaseManagementDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_sqlCommandLog*: Object;
    f_GRANT_ALL*: Object;
    f_DOT_STAR*: Object;
    f_TO*: Object;
    f_AT_LOCALHOST*: Object;
    f_IDENTIFIED_BY*: Object;
    f_WITH_GRANT_OPTION*: Object;
    f_FAILED*: Object;
    f_GET_HOST_NAME*: Object;
    f_METHOD_ADD_USER*: Object;
    f_METHOD_ADD_USERS*: Object;
    f_METHOD_ADD_DB*: Object;
    f_METHOD_ADD_DATABASES*: Object;
    f_METHOD_ADD_TABLES*: Object;
    f_UNABLE_TO_CREATE_USER*: Object;
    f_UNABLE_TO_CREATE_DATABASE*: Object;
    f_UNABLE_TO_CREATE_TABLES*: Object;
    f_ADD_TABLES_RESULTS_LABEL*: Object;
  END;
VAR
  AbDatabaseManagement__sinit: BOOLEAN;
PROCEDURE AbDatabaseManagement__clinit*();
BEGIN
    IF AbDatabaseManagement__sinit THEN RETURN END;
    AbDatabaseManagement__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbDatabaseManagement__clinit;
PROCEDURE AbDatabaseManagement__initFields*(this: AbDatabaseManagement);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sqlCommandLog := StringMaker__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_GRANT_ALL := jr_str("GRANT SELECT, INSERT, UPDATE, DELETE, CREATE, DROP, INDEX, ALTER ON ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOT_STAR := jr_str(".*");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TO := jr_str(" TO ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_AT_LOCALHOST := jr_str("@localhost");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IDENTIFIED_BY := jr_str(" IDENTIFIED BY '");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WITH_GRANT_OPTION := jr_str("' WITH GRANT OPTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FAILED := jr_str("Failed");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GET_HOST_NAME := jr_str("getHostName()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_ADD_USER := jr_str("addUser()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_ADD_USERS := jr_str("addUsers()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_ADD_DB := jr_str("addDb()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_ADD_DATABASES := jr_str("addDatabases()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_ADD_TABLES := jr_str("addTables()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNABLE_TO_CREATE_USER := jr_str("Unable to Create User: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNABLE_TO_CREATE_DATABASE := jr_str("Unable to Create Database: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNABLE_TO_CREATE_TABLES := jr_str("Unable to Create Tables");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ADD_TABLES_RESULTS_LABEL := jr_str("Add Table Results: ");
    IF jr_exc # NIL THEN RETURN END;
END AbDatabaseManagement__initFields;
PROCEDURE AbDatabaseManagement__init_1__pO*(this: AbDatabaseManagement; l_databaseConnectionInfoInterface: Object);
BEGIN
        AbSqlBean__init_1__hO(this, jcast_DbConnectionInfo(l_databaseConnectionInfoInterface));
        IF jr_exc # NIL THEN RETURN END;
        AbDatabaseManagement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbDatabaseManagement__init_1__pO;
PROCEDURE AbDatabaseManagement__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: AbDatabaseManagement;
BEGIN
    AbDatabaseManagement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbDatabaseManagement__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbDatabaseManagement__new_1__pO;
PROCEDURE AbDatabaseManagement__init_b_1__pO*(this: AbDatabaseManagement; l_connectionInfo: Object);
BEGIN
        AbSqlBean__init_1__hO(this, l_connectionInfo);
        IF jr_exc # NIL THEN RETURN END;
        AbDatabaseManagement__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbDatabaseManagement__init_b_1__pO;
PROCEDURE AbDatabaseManagement__new_b_1__pO*(l_connectionInfo: Object): Object;
  VAR this: AbDatabaseManagement;
BEGIN
    AbDatabaseManagement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbDatabaseManagement__init_b_1__pO(this, l_connectionInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbDatabaseManagement__new_b_1__pO;
PROCEDURE (VAR this: AbDatabaseManagementDesc) m_getHostName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_addr: Object;
    l_e: Object;
    jres_N71726: Object;
    jexc_N71726: Object;
    jtbrk_N71726: BOOLEAN;
    jtcont_N71726: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71726();
  BEGIN
            l_addr := InetAddress__s_getLocalHost_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getHostName_0__h__cInetAddress(l_addr); jret := TRUE; RETURN;
  END jtry_N71726;
BEGIN
        jtbrk_N71726 := FALSE; jtcont_N71726 := FALSE; jres_N71726 := NIL;
        jtry_N71726(); jres_N71726 := jr_takeExc();
        IF jres_N71726 # NIL THEN
            jexc_N71726 := jr_excObj(jres_N71726);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71726) THEN
                l_e := jexc_N71726;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, this.f_FAILED, this.jself, AbDatabaseManagement__uget_GET_HOST_NAME(this.jself), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71726);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getHostName_0__p_rT;
PROCEDURE (VAR this: AbDatabaseManagementDesc) m_addDbUser_4__pTTTT_rZ*(l_hostName: Object; l_db: Object; l_userName: Object; l_password: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_sqlStatement: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_GRANT_ALL);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_db);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_DOT_STAR);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TO);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_userName);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_hostName);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IDENTIFIED_BY);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_password);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_WITH_GRANT_OPTION);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_sqlStatement := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(this.f_sqlCommandLog, l_sqlStatement);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_append_1__hT__cStringMaker(this.f_sqlCommandLog, jgetf_NEW_LINE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN FALSE END;
        AbDatabaseManagement__super_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_addDbUser_4__pTTTT_rZ;
PROCEDURE (VAR this: AbDatabaseManagementDesc) m_addDbUser_3__pTTT_rZ*(l_db: Object; l_userName: Object; l_password: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_hostName: Object;
    l_e: Object;
    jres_N72528: Object;
    jexc_N72528: Object;
    jtbrk_N72528: BOOLEAN;
    jtcont_N72528: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N72528();
  BEGIN
            AbDatabaseManagement__u_addDbUser_4__hTTTT(this.jself, this.f_AT_LOCALHOST, l_db, l_userName, l_password);
            IF jr_exc # NIL THEN RETURN END;
            l_hostName := AbDatabaseManagement__u_getHostName_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_hostName # NIL) THEN
                AbDatabaseManagement__u_addDbUser_4__hTTTT(this.jself, l_hostName, l_db, l_userName, l_password);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72528;
BEGIN
        jtbrk_N72528 := FALSE; jtcont_N72528 := FALSE; jres_N72528 := NIL;
        jtry_N72528(); jres_N72528 := jr_takeExc();
        IF jres_N72528 # NIL THEN
            jexc_N72528 := jr_excObj(jres_N72528);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N72528) THEN
                l_e := jexc_N72528;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(this.f_UNABLE_TO_CREATE_USER, l_userName), this.jself, this.f_METHOD_ADD_USER, l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72528);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_addDbUser_3__pTTT_rZ;
PROCEDURE (VAR this: AbDatabaseManagementDesc) m_addDb_1__pT_rO*(l_db: Object): Object, EXTENSIBLE;
  VAR
    l_sqlStatement: Object;
    l_e: Object;
    jres_N72906: Object;
    jexc_N72906: Object;
    jtbrk_N72906: BOOLEAN;
    jtcont_N72906: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72906();
  BEGIN
            l_sqlStatement := jr_concat(jgetf_CREATE_DATABASE__cSqlStrings(this.f_sqlStrings), l_db);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(this.f_sqlCommandLog, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(this.f_sqlCommandLog, jgetf_NEW_LINE__cCommonSeps(this.f_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            AbDatabaseManagement__super_executeSQLStatement_1__hT(this.jself, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72906;
BEGIN
        jtbrk_N72906 := FALSE; jtcont_N72906 := FALSE; jres_N72906 := NIL;
        jtry_N72906(); jres_N72906 := jr_takeExc();
        IF jres_N72906 # NIL THEN
            jexc_N72906 := jr_excObj(jres_N72906);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72906) THEN
                l_e := jexc_N72906;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(this.f_UNABLE_TO_CREATE_DATABASE, l_db), this.jself, this.f_METHOD_ADD_DB, l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72906);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_addDb_1__pT_rO;

