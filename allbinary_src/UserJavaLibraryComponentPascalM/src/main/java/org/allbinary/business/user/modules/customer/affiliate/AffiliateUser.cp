(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.customer.affiliate*)

(*jclass AffiliateUser extends User*)
TYPE
  AffiliateUser* = POINTER TO AffiliateUserDesc;
  AffiliateUserDesc* = EXTENSIBLE RECORD (UserDesc)
    f_affiliateSales*: Object;
  END;
VAR
  AffiliateUser__sinit: BOOLEAN;
PROCEDURE AffiliateUser__clinit*();
BEGIN
    IF AffiliateUser__sinit THEN RETURN END;
    AffiliateUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AffiliateUser__clinit;
PROCEDURE AffiliateUser__initFields*(this: AffiliateUser);
BEGIN
END AffiliateUser__initFields;
PROCEDURE AffiliateUser__init_0__p*(this: AffiliateUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        AffiliateUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_affiliateSales := AffiliateSales__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END AffiliateUser__init_0__p;
PROCEDURE AffiliateUser__new_0__p*(): Object;
  VAR this: AffiliateUser;
BEGIN
    AffiliateUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AffiliateUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AffiliateUser__new_0__p;
PROCEDURE AffiliateUser__init_1__pO*(this: AffiliateUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        AffiliateUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_affiliateSales := AffiliateSales__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END AffiliateUser__init_1__pO;
PROCEDURE AffiliateUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: AffiliateUser;
BEGIN
    AffiliateUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AffiliateUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AffiliateUser__new_1__pO;
PROCEDURE (VAR this: AffiliateUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        AffiliateUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        AffiliateUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: AffiliateUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, AffiliateUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;
PROCEDURE (VAR this: AffiliateUserDesc) m_isSessionValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_isValid_0__h__cAffiliateSales(this.f_affiliateSales);
    RETURN NIL;
END m_isSessionValid_0__p_rO;

