(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.customer.wholesale*)

(*jclass WholesaleUser extends User*)
TYPE
  WholesaleUser* = POINTER TO WholesaleUserDesc;
  WholesaleUserDesc* = EXTENSIBLE RECORD (UserDesc)
  END;
VAR
  WholesaleUser__sinit: BOOLEAN;
PROCEDURE WholesaleUser__clinit*();
BEGIN
    IF WholesaleUser__sinit THEN RETURN END;
    WholesaleUser__sinit := TRUE;
    User__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WholesaleUser__clinit;
PROCEDURE WholesaleUser__initFields*(this: WholesaleUser);
BEGIN
END WholesaleUser__initFields;
PROCEDURE WholesaleUser__init_0__p*(this: WholesaleUser);
BEGIN
        User__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        WholesaleUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WholesaleUser__init_0__p;
PROCEDURE WholesaleUser__new_0__p*(): Object;
  VAR this: WholesaleUser;
BEGIN
    WholesaleUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WholesaleUser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WholesaleUser__new_0__p;
PROCEDURE WholesaleUser__init_1__pO*(this: WholesaleUser; l_userHashMap: Object);
BEGIN
        User__init_1__hO(this, l_userHashMap);
        IF jr_exc # NIL THEN RETURN END;
        WholesaleUser__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WholesaleUser__init_1__pO;
PROCEDURE WholesaleUser__new_1__pO*(l_userHashMap: Object): Object;
  VAR this: WholesaleUser;
BEGIN
    WholesaleUser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WholesaleUser__init_1__pO(this, l_userHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WholesaleUser__new_1__pO;
PROCEDURE (VAR this: WholesaleUserDesc) m_validateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        WholesaleUser__super_validateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        WholesaleUser__u_updateSession_1__hO(this.jself, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
END m_validateSession_1__pO_rV;
PROCEDURE (VAR this: WholesaleUserDesc) m_updateSession_1__pO_rV*(l_weblisketSession: Object), EXTENSIBLE;
BEGIN
        jm_setStoreName_1__hT__cWeblisketSessionInterface(l_weblisketSession, WholesaleUser__u_getPermissions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSession_1__pO_rV;

