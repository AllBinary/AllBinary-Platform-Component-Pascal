(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.ftp.configuration*)

(*jclass FtpConfiguration extends Object implements FtpConfigurationInterface*)
TYPE
  FtpConfiguration* = POINTER TO FtpConfigurationDesc;
  FtpConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ftpServer*: Object;
    f_ftpPath*: Object;
    f_ftpUserName*: Object;
    f_ftpPassword*: Object;
  END;
VAR
  FtpConfiguration__sinit: BOOLEAN;
PROCEDURE FtpConfiguration__clinit*();
BEGIN
    IF FtpConfiguration__sinit THEN RETURN END;
    FtpConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FtpConfiguration__clinit;
PROCEDURE FtpConfiguration__initFields*(this: FtpConfiguration);
BEGIN
END FtpConfiguration__initFields;
PROCEDURE FtpConfiguration__init_0__p*(this: FtpConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FtpConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FtpConfiguration__init_0__p;
PROCEDURE FtpConfiguration__new_0__p*(): Object;
  VAR this: FtpConfiguration;
BEGIN
    FtpConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FtpConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FtpConfiguration__new_0__p;
PROCEDURE FtpConfiguration__init_1__pO*(this: FtpConfiguration; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FtpConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ftpServer := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, FtpConfigurationData__sget_SERVER()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_ftpPath := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, FtpConfigurationData__sget_PATH()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_ftpUserName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, FtpConfigurationData__sget_USERNAME()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_ftpPassword := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, FtpConfigurationData__sget_PASSWORD()));
        IF jr_exc # NIL THEN RETURN END;
END FtpConfiguration__init_1__pO;
PROCEDURE FtpConfiguration__new_1__pO*(l_hashMap: Object): Object;
  VAR this: FtpConfiguration;
BEGIN
    FtpConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FtpConfiguration__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FtpConfiguration__new_1__pO;
PROCEDURE (VAR this: FtpConfigurationDesc) m_getServer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ftpServer;
    RETURN NIL;
END m_getServer_0__p_rT;
PROCEDURE (VAR this: FtpConfigurationDesc) m_getPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ftpPath;
    RETURN NIL;
END m_getPath_0__p_rT;
PROCEDURE (VAR this: FtpConfigurationDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ftpUserName;
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: FtpConfigurationDesc) m_getPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ftpPassword;
    RETURN NIL;
END m_getPassword_0__p_rT;
PROCEDURE (VAR this: FtpConfigurationDesc) m_setServer_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_ftpServer := l_value;
END m_setServer_1__pT_rV;
PROCEDURE (VAR this: FtpConfigurationDesc) m_setPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_ftpPath := l_value;
END m_setPath_1__pT_rV;
PROCEDURE (VAR this: FtpConfigurationDesc) m_setUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_ftpUserName := l_value;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: FtpConfigurationDesc) m_setPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_ftpPassword := l_value;
END m_setPassword_1__pT_rV;

