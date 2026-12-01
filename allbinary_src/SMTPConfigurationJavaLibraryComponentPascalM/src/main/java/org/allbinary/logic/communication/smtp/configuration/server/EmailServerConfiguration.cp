(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.server*)

(*jclass EmailServerConfiguration extends Object implements EmailServerConfigurationInterface*)
TYPE
  EmailServerConfiguration* = POINTER TO EmailServerConfigurationDesc;
  EmailServerConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_accountName*: Object;
    f_password*: Object;
    f_smtpServer*: Object;
  END;
VAR
  EmailServerConfiguration__sinit: BOOLEAN;
PROCEDURE EmailServerConfiguration__clinit*();
BEGIN
    IF EmailServerConfiguration__sinit THEN RETURN END;
    EmailServerConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EmailServerConfiguration__clinit;
PROCEDURE EmailServerConfiguration__initFields*(this: EmailServerConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EmailServerConfiguration__initFields;
PROCEDURE EmailServerConfiguration__init_0__p*(this: EmailServerConfiguration);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_setSmtpServer_1__hT(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END EmailServerConfiguration__init_0__p;
PROCEDURE EmailServerConfiguration__new_0__p*(): Object;
  VAR this: EmailServerConfiguration;
BEGIN
    EmailServerConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailServerConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailServerConfiguration__new_0__p;
PROCEDURE EmailServerConfiguration__init_1__pO*(this: EmailServerConfiguration; l_hashMap: Object);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jr_str("EmailServerConfiguration(HashMap)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_setAccountName_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, EmailServerConfigurationData__sget_ACCOUNT())));
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_setPassword_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, EmailServerConfigurationData__sget_PASSWORD())));
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_setSmtpServer_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, EmailServerConfigurationData__sget_SERVER())));
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END EmailServerConfiguration__init_1__pO;
PROCEDURE EmailServerConfiguration__new_1__pO*(l_hashMap: Object): Object;
  VAR this: EmailServerConfiguration;
BEGIN
    EmailServerConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailServerConfiguration__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailServerConfiguration__new_1__pO;
PROCEDURE EmailServerConfiguration__init_3__pTTT*(this: EmailServerConfiguration; l_account: Object; l_password: Object; l_server: Object);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jr_str("EmailServerConfiguration(HashMap)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_setAccountName_1__hT(this, l_account);
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_setPassword_1__hT(this, l_password);
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_setSmtpServer_1__hT(this, l_server);
        IF jr_exc # NIL THEN RETURN END;
        EmailServerConfiguration__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END EmailServerConfiguration__init_3__pTTT;
PROCEDURE EmailServerConfiguration__new_3__pTTT*(l_account: Object; l_password: Object; l_server: Object): Object;
  VAR this: EmailServerConfiguration;
BEGIN
    EmailServerConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailServerConfiguration__init_3__pTTT(this, l_account, l_password, l_server);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailServerConfiguration__new_3__pTTT;
PROCEDURE (VAR this: EmailServerConfigurationDesc) m_setSmtpServer_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_smtpServer := l_value;
END m_setSmtpServer_1__pT_rV;
PROCEDURE (VAR this: EmailServerConfigurationDesc) m_getSmtpServer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_smtpServer;
    RETURN NIL;
END m_getSmtpServer_0__p_rT;
PROCEDURE (VAR this: EmailServerConfigurationDesc) m_getAccountName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_accountName;
    RETURN NIL;
END m_getAccountName_0__p_rT;
PROCEDURE (VAR this: EmailServerConfigurationDesc) m_setAccountName_1__pT_rV*(l_accountName: Object), EXTENSIBLE;
BEGIN
        this.f_accountName := l_accountName;
END m_setAccountName_1__pT_rV;
PROCEDURE (VAR this: EmailServerConfigurationDesc) m_getPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_password;
    RETURN NIL;
END m_getPassword_0__p_rT;
PROCEDURE (VAR this: EmailServerConfigurationDesc) m_setPassword_1__pT_rV*(l_password: Object), EXTENSIBLE;
BEGIN
        this.f_password := l_password;
END m_setPassword_1__pT_rV;
PROCEDURE (VAR this: EmailServerConfigurationDesc) m_log_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, EmailServerConfiguration__u_toString_0__h(this.jself), this.jself, jr_str("EmailServerConfiguration"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;
PROCEDURE (VAR this: EmailServerConfigurationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_strx("Email Server Configuration:\n"), jr_strx("Smtp Server: \n")), jr_strO(EmailServerConfiguration__u_getSmtpServer_0__h(this.jself))), jr_strx("\nAccount Name: ")), jr_strO(EmailServerConfiguration__u_getAccountName_0__h(this.jself))), jr_strx("\nPassword: ")), jr_strO(EmailServerConfiguration__u_getPassword_0__h(this.jself)));
    RETURN NIL;
END m_toString_0__p_rT;

