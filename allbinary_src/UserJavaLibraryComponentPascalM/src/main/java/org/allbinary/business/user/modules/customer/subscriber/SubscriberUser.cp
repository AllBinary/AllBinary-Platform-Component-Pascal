(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.customer.subscriber*)

(*jclass SubscriberUser extends User*)
TYPE
  SubscriberUser* = POINTER TO SubscriberUserDesc;
  SubscriberUserDesc* = EXTENSIBLE RECORD (UserDesc)
    f_subscription*: Object;
  END;
VAR
  SubscriberUser__sinit: BOOLEAN;
PROCEDURE SubscriberUser__clinit*();
BEGIN
    IF SubscriberUser__sinit THEN RETURN END;
    SubscriberUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SubscriberUser__clinit;
PROCEDURE SubscriberUser__initFields*(this: SubscriberUser);
BEGIN
END SubscriberUser__initFields;
PROCEDURE SubscriberUser__init_0__p*(this: SubscriberUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        SubscriberUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_subscription := Subscription__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END SubscriberUser__init_0__p;
PROCEDURE SubscriberUser__new_0__p*(): Object;
  VAR this: SubscriberUser;
BEGIN
    SubscriberUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SubscriberUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SubscriberUser__new_0__p;
PROCEDURE SubscriberUser__init_1__pO*(this: SubscriberUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        SubscriberUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_subscription := Subscription__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END SubscriberUser__init_1__pO;
PROCEDURE SubscriberUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: SubscriberUser;
BEGIN
    SubscriberUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SubscriberUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SubscriberUser__new_1__pO;
PROCEDURE (VAR this: SubscriberUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        SubscriberUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        SubscriberUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: SubscriberUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, SubscriberUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;
PROCEDURE (VAR this: SubscriberUserDesc) m_isSessionValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_isSubscribed_0__h__cSubscription(this.f_subscription);
    RETURN NIL;
END m_isSessionValid_0__p_rO;

