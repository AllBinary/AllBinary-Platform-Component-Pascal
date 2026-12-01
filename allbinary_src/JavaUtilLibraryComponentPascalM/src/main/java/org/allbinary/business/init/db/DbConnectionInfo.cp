(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass DbConnectionInfo extends Object implements DatabaseConnectionInfoInterface*)
TYPE
  DbConnectionInfo* = POINTER TO DbConnectionInfoDesc;
  DbConnectionInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jdbcDriver*: Object;
    f_name*: Object;
    f_userName*: Object;
    f_password*: Object;
    f_schema*: Object;
    f_server*: Object;
    f_port*: Object;
    f_url*: Object;
    f_host*: Object;
    f_SCHEMA_SEP*: Object;
    f_USER_NAME_KEY*: Object;
    f_PASSWORD_KEY*: Object;
  END;
VAR
  DbConnectionInfo__sinit: BOOLEAN;
PROCEDURE DbConnectionInfo__clinit*();
BEGIN
    IF DbConnectionInfo__sinit THEN RETURN END;
    DbConnectionInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DbConnectionInfo__clinit;
PROCEDURE DbConnectionInfo__initFields*(this: DbConnectionInfo);
BEGIN
    this.f_SCHEMA_SEP := jr_str("://");
    IF jr_exc # NIL THEN RETURN END;
    this.f_USER_NAME_KEY := jr_str("?user=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PASSWORD_KEY := jr_str("&password=");
    IF jr_exc # NIL THEN RETURN END;
END DbConnectionInfo__initFields;
PROCEDURE DbConnectionInfo__init_0__p*(this: DbConnectionInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DbConnectionInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DbConnectionInfo__init_0__p;
PROCEDURE DbConnectionInfo__new_0__p*(): Object;
  VAR this: DbConnectionInfo;
BEGIN
    DbConnectionInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DbConnectionInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DbConnectionInfo__new_0__p;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_updateUrl_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        DbConnectionInfo__u_updateHost_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getHost_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getUserNameKey_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getUserName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getPasswordKey_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getPassword_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_url := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
END m_updateUrl_0__p_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getUrl_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_url;
    RETURN NIL;
END m_getUrl_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getJdbcDriver_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_jdbcDriver;
    RETURN NIL;
END m_getJdbcDriver_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userName;
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_password;
    RETURN NIL;
END m_getPassword_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_updateHost_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getSchema_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SCHEMA_SEP);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getServer_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF ((DbConnectionInfo__u_getPort_0__h(this.jself) # NIL) & (jm_length_0__h__cString(DbConnectionInfo__u_getPort_0__h(this.jself)) > 1)) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLON__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cStringMaker(l_stringBuffer, DbConnectionInfo__u_getPort_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_host := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
END m_updateHost_0__p_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getHost_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_host;
    RETURN NIL;
END m_getHost_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getSchema_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_schema;
    RETURN NIL;
END m_getSchema_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getServer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_server;
    RETURN NIL;
END m_getServer_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getPort_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_port;
    RETURN NIL;
END m_getPort_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_setJdbcDriver_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_jdbcDriver := l_value;
END m_setJdbcDriver_1__pT_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
        DbConnectionInfo__u_updateUrl_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_setUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_userName := l_value;
        DbConnectionInfo__u_updateUrl_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_setPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_password := l_value;
        DbConnectionInfo__u_updateUrl_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setPassword_1__pT_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_setSchema_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_schema := l_value;
        DbConnectionInfo__u_updateUrl_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setSchema_1__pT_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_setServer_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_server := l_value;
        DbConnectionInfo__u_updateUrl_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setServer_1__pT_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_setPort_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_port := l_value;
        DbConnectionInfo__u_updateUrl_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setPort_1__pT_rV;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getUserNameKey_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_USER_NAME_KEY;
    RETURN NIL;
END m_getUserNameKey_0__p_rT;
PROCEDURE (VAR this: DbConnectionInfoDesc) m_getPasswordKey_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_PASSWORD_KEY;
    RETURN NIL;
END m_getPasswordKey_0__p_rT;

