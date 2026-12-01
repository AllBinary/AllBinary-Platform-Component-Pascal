(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.subscription*)

(*jclass Subscription extends Object*)
TYPE
  Subscription* = POINTER TO SubscriptionDesc;
  SubscriptionDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Subscription__sinit: BOOLEAN;
PROCEDURE Subscription__clinit*();
BEGIN
    IF Subscription__sinit THEN RETURN END;
    Subscription__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Subscription__clinit;
PROCEDURE Subscription__initFields*(this: Subscription);
BEGIN
END Subscription__initFields;
PROCEDURE Subscription__init_0__p*(this: Subscription);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Subscription__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Subscription__init_0__p;
PROCEDURE Subscription__new_0__p*(): Object;
  VAR this: Subscription;
BEGIN
    Subscription__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Subscription__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Subscription__new_0__p;
PROCEDURE (VAR this: SubscriptionDesc) m_isSubscribed_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isSubscribed_0__p_rO;

