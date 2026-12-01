(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql.connection.pool*)

(*jclass SqlConnectionPool extends Object*)
TYPE
  SqlConnectionPool* = POINTER TO SqlConnectionPoolDesc;
  SqlConnectionPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_stdUtil*: Object;
    f_connectionHashMap*: Object;
    f_FIRST_NEW_CONNECTION_CREATED*: Object;
    f_FIRST*: Object;
    f_NEW_CONNECTION_FOR*: Object;
    f_CREATED*: Object;
    f_NUMBER_OF_SQL_CONNECTIONS_FOR*: Object;
    f_NUMBER_OF_SQL_CONNECTION_VECTORS*: Object;
    f_IS*: Object;
    f_CONNECTION_ALLREADY_CLOSED*: Object;
    f_METHOD_GET*: Object;
    f_METHOD_ADD*: Object;
  END;
VAR
  SqlConnectionPool__sinit: BOOLEAN;
  SqlConnectionPool__sv_instance*: Object;
PROCEDURE SqlConnectionPool__sget_instance*(): Object; BEGIN SqlConnectionPool__clinit(); RETURN SqlConnectionPool__sv_instance END SqlConnectionPool__sget_instance;
PROCEDURE SqlConnectionPool__sset_instance*(v: Object): Object; BEGIN SqlConnectionPool__clinit(); SqlConnectionPool__sv_instance := v; RETURN v END SqlConnectionPool__sset_instance;
PROCEDURE SqlConnectionPool__clinit*();
BEGIN
    IF SqlConnectionPool__sinit THEN RETURN END;
    SqlConnectionPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SqlConnectionPool__sv_instance := SqlConnectionPool__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SqlConnectionPool__clinit;
PROCEDURE SqlConnectionPool__initFields*(this: SqlConnectionPool);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stdUtil := StdUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_connectionHashMap := NIL;
    this.f_FIRST_NEW_CONNECTION_CREATED := jr_str("First New Connection Created: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FIRST := jr_str("First ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEW_CONNECTION_FOR := jr_str("New Connection For ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CREATED := jr_str(" Created");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBER_OF_SQL_CONNECTIONS_FOR := jr_str("Number Of Sql Connections for: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBER_OF_SQL_CONNECTION_VECTORS := jr_str("Number Of Sql Connection Vectors: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IS := jr_str(" is ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CONNECTION_ALLREADY_CLOSED := jr_str("Connection AllReady Closed");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET := jr_str("get()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_ADD := jr_str("add()");
    IF jr_exc # NIL THEN RETURN END;
END SqlConnectionPool__initFields;
PROCEDURE SqlConnectionPool__s_getInstance_0__p*(): Object;
BEGIN
    SqlConnectionPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SqlConnectionPool__sget_instance();
    RETURN NIL;
END SqlConnectionPool__s_getInstance_0__p;
PROCEDURE SqlConnectionPool__init_0__p*(this: SqlConnectionPool);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SqlConnectionPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SqlConnectionPool__init_0__p;
PROCEDURE SqlConnectionPool__new_0__p*(): Object;
  VAR this: SqlConnectionPool;
BEGIN
    SqlConnectionPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SqlConnectionPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SqlConnectionPool__new_0__p;
PROCEDURE (VAR this: SqlConnectionPoolDesc) m_get_1__pT_rO*(l_url: Object): Object, EXTENSIBLE;
  VAR
    l_connectionVector: Object;
    l_stringBuffer: Object;
    l_size: INTEGER;
    l_sqlConnection: Object;
    l_i: INTEGER;
BEGIN
        IF (this.f_connectionHashMap = NIL) THEN
            this.f_connectionHashMap := jm_createHashMap_0__h__cStdUtil(this.f_stdUtil);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGPOOL__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_FIRST_NEW_CONNECTION_CREATED, l_url), this.jself, SqlConnectionPool__uget_METHOD_GET(this.jself));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN DriverManager__s_getConnection_1__hT(l_url);
        ELSE
            l_connectionVector := jcast_BasicArrayList(jm_get_1__hT__cHashMap(this.f_connectionHashMap, l_url));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_connectionVector = NIL) THEN
                l_connectionVector := BasicArrayListD__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGPOOL__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_FIRST);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NEW_CONNECTION_FOR);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_url);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_CREATED);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_GET);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN DriverManager__s_getConnection_1__hT(l_url);
            ELSIF (jm_size_0__h__cBasicArrayList(l_connectionVector) = 0) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGPOOL__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_NEW_CONNECTION_FOR), l_url), this.f_CREATED)), this.jself, SqlConnectionPool__uget_METHOD_GET(this.jself));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN DriverManager__s_getConnection_1__hT(l_url);
            ELSE
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                l_size := jm_size_0__h__cBasicArrayList(l_connectionVector);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_i := 0;
                WHILE (l_i < l_size) DO
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_sqlConnection := jcast_Connection(jm_get_1__hI__cBasicArrayList(l_connectionVector, l_i));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (~jm_isClosed_0__h__cConnection(l_sqlConnection)) THEN
                        jm_remove_1__hO__cBasicArrayList(l_connectionVector, l_sqlConnection);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        jm_put_2__hTO__cHashMap(this.f_connectionHashMap, l_url, l_connectionVector);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGPOOL__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NUMBER_OF_SQL_CONNECTIONS_FOR);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_append_1__hT__cStringMaker(l_stringBuffer, l_url);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IS);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_connectionVector));
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(SqlConnectionPool__uget_NUMBER_OF_SQL_CONNECTION_VECTORS(this.jself), jr_strI(jm_size_0__h__cHashMap(this.f_connectionHashMap))), this.jself, this.f_METHOD_GET);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, SqlConnectionPool__uget_METHOD_GET(this.jself));
                            IF jr_exc # NIL THEN RETURN NIL END;
                        END;
                        IF jr_exc # NIL THEN RETURN NIL END;
                        RETURN jcast_Connection(l_sqlConnection);
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_i := l_i + 1;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGPOOL__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NEW_CONNECTION_FOR);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_url);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_CREATED);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_GET);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DriverManager__s_getConnection_1__hT(l_url);
    RETURN NIL;
END m_get_1__pT_rO;
PROCEDURE (VAR this: SqlConnectionPoolDesc) m_add_2__pTO_rV*(l_url: Object; l_sqlConnection: Object), EXTENSIBLE;
  VAR
    l_connectionVector: Object;
    l_stringBuffer: Object;
BEGIN
        IF (~jm_isClosed_0__h__cConnection(l_sqlConnection)) THEN
            
            IF (this.f_connectionHashMap = NIL) THEN
                this.f_connectionHashMap := jm_createHashMap_0__h__cStdUtil(this.f_stdUtil);
                IF jr_exc # NIL THEN RETURN END;
                l_connectionVector := BasicArrayListD__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_connectionVector, l_sqlConnection);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_connectionVector := jcast_BasicArrayList(jm_get_1__hT__cHashMap(this.f_connectionHashMap, l_url));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_connectionVector = NIL) THEN
                    l_connectionVector := BasicArrayListD__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_connectionVector, l_sqlConnection);
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTO__cHashMap(this.f_connectionHashMap, l_url, l_connectionVector);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGPOOL__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NUMBER_OF_SQL_CONNECTIONS_FOR);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_url);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IS);
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_connectionVector));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_NUMBER_OF_SQL_CONNECTION_VECTORS, jr_strI(jm_size_0__h__cHashMap(this.f_connectionHashMap))), this.jself, this.f_METHOD_ADD);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_ADD);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGPOOL__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_CONNECTION_ALLREADY_CLOSED, this.jself, SqlConnectionPool__uget_METHOD_ADD(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pTO_rV;

