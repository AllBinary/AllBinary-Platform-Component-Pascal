(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.info*)

(*jclass AdminEmailInfo extends BasicEmailInfo*)
TYPE
  AdminEmailInfo* = POINTER TO AdminEmailInfoDesc;
  AdminEmailInfoDesc* = EXTENSIBLE RECORD (BasicEmailInfoDesc)
    f_logUtil*: Object;
  END;
VAR
  AdminEmailInfo__sinit: BOOLEAN;
PROCEDURE AdminEmailInfo__clinit*();
BEGIN
    IF AdminEmailInfo__sinit THEN RETURN END;
    AdminEmailInfo__sinit := TRUE;
    BasicEmailInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminEmailInfo__clinit;
PROCEDURE AdminEmailInfo__initFields*(this: AdminEmailInfo);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminEmailInfo__initFields;
PROCEDURE AdminEmailInfo__init_2__pTT*(this: AdminEmailInfo; l_subject: Object; l_textBody: Object);
  VAR
    l_commonStrings: Object;
BEGIN
        BasicEmailInfo__init_2__hTT(this, l_subject, l_textBody);
        IF jr_exc # NIL THEN RETURN END;
        AdminEmailInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AdminEmailInfo__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END AdminEmailInfo__init_2__pTT;
PROCEDURE AdminEmailInfo__new_2__pTT*(l_subject: Object; l_textBody: Object): Object;
  VAR this: AdminEmailInfo;
BEGIN
    AdminEmailInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminEmailInfo__init_2__pTT(this, l_subject, l_textBody);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminEmailInfo__new_2__pTT;
PROCEDURE (VAR this: AdminEmailInfoDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_adminConfigurationInterface: Object;
    l_contextConfigurationInterface: Object;
    l_emailServerConfigurationInterface: Object;
BEGIN
        l_adminConfigurationInterface := jcast_AdminConfigurationInterface(AdminConfiguration__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_contextConfigurationInterface := jm_getContextConfigurationInterface_0__h__cAdminConfigurationInterface(l_adminConfigurationInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_emailServerConfigurationInterface := jm_getEmailServerConfigurationInterface_0__h__cContextConfigurationInterface(l_contextConfigurationInterface);
        IF jr_exc # NIL THEN RETURN END;
        AdminEmailInfo__u_setEmailServerConfigurationInterface_1__hO(this.jself, l_emailServerConfigurationInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;

