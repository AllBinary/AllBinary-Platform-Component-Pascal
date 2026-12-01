(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.event.modules.event.user*)

(*jclass UserEmailEventListenerModule extends Object implements UserEmailEventListenerInterface*)
TYPE
  UserEmailEventListenerModule* = POINTER TO UserEmailEventListenerModuleDesc;
  UserEmailEventListenerModuleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_userInterface*: Object;
  END;
VAR
  UserEmailEventListenerModule__sinit: BOOLEAN;
PROCEDURE UserEmailEventListenerModule__clinit*();
BEGIN
    IF UserEmailEventListenerModule__sinit THEN RETURN END;
    UserEmailEventListenerModule__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventListenerModule__clinit;
PROCEDURE UserEmailEventListenerModule__initFields*(this: UserEmailEventListenerModule);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventListenerModule__initFields;
PROCEDURE UserEmailEventListenerModule__init_1__pO*(this: UserEmailEventListenerModule; l_userInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventListenerModule__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userInterface := l_userInterface;
END UserEmailEventListenerModule__init_1__pO;
PROCEDURE UserEmailEventListenerModule__new_1__pO*(l_userInterface: Object): Object;
  VAR this: UserEmailEventListenerModule;
BEGIN
    UserEmailEventListenerModule__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventListenerModule__init_1__pO(this, l_userInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventListenerModule__new_1__pO;
PROCEDURE (VAR this: UserEmailEventListenerModuleDesc) m_onEmailSendFailure_1__pO_rV*(l_emailEvent: Object), EXTENSIBLE;
  VAR
    l_to: Object;
    l_email: Object;
BEGIN
        l_to := jm_getSecondaryEmail_0__h__cUserInterface(this.f_userInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_email := BasicEmail__new_2__hOT(jm_getEmailInfo_0__h__cEmailEvent(l_emailEvent), l_to);
        IF jr_exc # NIL THEN RETURN END;
        jm_offer_1__hO__cEmailQueueInterface(EmailQueueFactory__s_getInstance_0__h(), jcast_EmailInterface(jm_getEmail_0__h__cBasicEmail(l_email)));
        IF jr_exc # NIL THEN RETURN END;
END m_onEmailSendFailure_1__pO_rV;
PROCEDURE (VAR this: UserEmailEventListenerModuleDesc) m_onEmailSendRequest_1__pO_rV*(l_emailEvent: Object), EXTENSIBLE;
  VAR
    l_to: Object;
    l_email: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Add Email To Que For Sending: "), jm_toString_0__h__cEmailEvent(l_emailEvent)), this.jself, jr_str("onEmailSendRequest"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_to := jm_getMainEmail_0__h__cUserInterface(this.f_userInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_email := BasicEmail__new_2__hOT(jm_getEmailInfo_0__h__cEmailEvent(l_emailEvent), l_to);
        IF jr_exc # NIL THEN RETURN END;
        jm_offer_1__hO__cEmailQueueInterface(EmailQueueFactory__s_getInstance_0__h(), jcast_EmailInterface(jm_getEmail_0__h__cBasicEmail(l_email)));
        IF jr_exc # NIL THEN RETURN END;
END m_onEmailSendRequest_1__pO_rV;

