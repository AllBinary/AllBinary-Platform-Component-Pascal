(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.email*)

(*jclass NewPasswordEmail extends Object*)
TYPE
  NewPasswordEmail* = POINTER TO NewPasswordEmailDesc;
  NewPasswordEmailDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_abeClientInformation*: Object;
    f_userInterface*: Object;
    f_newPassword*: Object;
  END;
VAR
  NewPasswordEmail__sinit: BOOLEAN;
PROCEDURE NewPasswordEmail__clinit*();
BEGIN
    IF NewPasswordEmail__sinit THEN RETURN END;
    NewPasswordEmail__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewPasswordEmail__clinit;
PROCEDURE NewPasswordEmail__initFields*(this: NewPasswordEmail);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewPasswordEmail__initFields;
PROCEDURE NewPasswordEmail__init_3__pOOT*(this: NewPasswordEmail; l_abeClientInformation: Object; l_userInterface: Object; l_newPassword: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NewPasswordEmail__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        this.f_userInterface := l_userInterface;
        this.f_newPassword := l_newPassword;
END NewPasswordEmail__init_3__pOOT;
PROCEDURE NewPasswordEmail__new_3__pOOT*(l_abeClientInformation: Object; l_userInterface: Object; l_newPassword: Object): Object;
  VAR this: NewPasswordEmail;
BEGIN
    NewPasswordEmail__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewPasswordEmail__init_3__pOOT(this, l_abeClientInformation, l_userInterface, l_newPassword);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewPasswordEmail__new_3__pOOT;
PROCEDURE (VAR this: NewPasswordEmailDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        NewPasswordEmail__u_notifyStoreAdmin_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        NewPasswordEmail__u_notifyUser_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: NewPasswordEmailDesc) m_notifyStoreAdmin_0__p_rV*(), EXTENSIBLE;
  VAR
    l_emailSubject: Object;
    l_emailBody: Object;
    l_basicEmailInfo: Object;
    l_emailInfo: Object;
    l_adminUserEmailEventHandler: Object;
    l_e: Object;
    jres_N71179: Object;
    jexc_N71179: Object;
    jtbrk_N71179: BOOLEAN;
    jtcont_N71179: BOOLEAN;
  PROCEDURE jtry_N71179();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("notifyStoreAdmin"), this.jself, jr_str("notifyStoreAdmin"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_emailSubject := jr_concat(jr_str("New Password For User: "), jm_getUserName_0__h__cUserInterface(this.f_userInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_emailBody := jr_concat(jr_str("New Password: "), this.f_newPassword);
            IF jr_exc # NIL THEN RETURN END;
            l_basicEmailInfo := jcast_BasicEmailInfo(AdminEmailInfo__new_2__hTT(l_emailSubject, l_emailBody));
            IF jr_exc # NIL THEN RETURN END;
            l_emailInfo := EmailInfo__new_1__hO(l_basicEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_adminUserEmailEventHandler := jm_getInstance_2__hOO__cAdminUserEmailEventHandlerSingletons(AdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, UserEmailEventNameData__sget_NEWPASSWORD());
            IF jr_exc # NIL THEN RETURN END;
            jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_adminUserEmailEventHandler, UserEmailEventNameData__sget_NEWPASSWORD(), l_emailInfo);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71179;
BEGIN
        jtbrk_N71179 := FALSE; jtcont_N71179 := FALSE; jres_N71179 := NIL;
        jtry_N71179(); jres_N71179 := jr_takeExc();
        IF jres_N71179 # NIL THEN
            jexc_N71179 := jr_excObj(jres_N71179);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71179) THEN
                l_e := jexc_N71179;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("emailAdmin"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71179);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_notifyStoreAdmin_0__p_rV;
PROCEDURE (VAR this: NewPasswordEmailDesc) m_notifyUser_0__p_rV*(), EXTENSIBLE;
  VAR
    l_subject: Object;
    l_body: Object;
    l_basicEmailInfo: Object;
    l_emailInfo: Object;
    l_userEmailEventHandler: Object;
    l_e: Object;
    jres_N71840: Object;
    jexc_N71840: Object;
    jtbrk_N71840: BOOLEAN;
    jtcont_N71840: BOOLEAN;
  PROCEDURE jtry_N71840();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Email User"), this.jself, jr_str("notifyUser()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_subject := jr_str("New Password");
            IF jr_exc # NIL THEN RETURN END;
            l_body := jr_concat(jr_str("New Password: "), this.f_newPassword);
            IF jr_exc # NIL THEN RETURN END;
            l_basicEmailInfo := jcast_BasicEmailInfo(AdminEmailInfo__new_2__hTT(l_subject, l_body));
            IF jr_exc # NIL THEN RETURN END;
            l_emailInfo := EmailInfo__new_1__hO(l_basicEmailInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_userEmailEventHandler := jm_getInstance_3__hOOO__cUserEmailEventHandlerSingletons(UserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, UserEmailEventNameData__sget_NEWPASSWORD(), this.f_userInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_userEmailEventHandler, UserEmailEventNameData__sget_NEWPASSWORD(), l_emailInfo);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71840;
BEGIN
        jtbrk_N71840 := FALSE; jtcont_N71840 := FALSE; jres_N71840 := NIL;
        jtry_N71840(); jres_N71840 := jr_takeExc();
        IF jres_N71840 # NIL THEN
            jexc_N71840 := jr_excObj(jres_N71840);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71840) THEN
                l_e := jexc_N71840;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("notifyUser"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71840);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_notifyUser_0__p_rV;

