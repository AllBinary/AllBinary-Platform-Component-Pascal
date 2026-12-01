(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.customer.subscriber*)

(*jclass SubscriberUserFactory extends Object implements UserFactoryInterface*)
TYPE
  SubscriberUserFactory* = POINTER TO SubscriberUserFactoryDesc;
  SubscriberUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SubscriberUserFactory__sinit: BOOLEAN;
PROCEDURE SubscriberUserFactory__clinit*();
BEGIN
    IF SubscriberUserFactory__sinit THEN RETURN END;
    SubscriberUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SubscriberUserFactory__clinit;
PROCEDURE SubscriberUserFactory__initFields*(this: SubscriberUserFactory);
BEGIN
END SubscriberUserFactory__initFields;
PROCEDURE SubscriberUserFactory__init_0__p*(this: SubscriberUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SubscriberUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SubscriberUserFactory__init_0__p;
PROCEDURE SubscriberUserFactory__new_0__p*(): Object;
  VAR this: SubscriberUserFactory;
BEGIN
    SubscriberUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SubscriberUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SubscriberUserFactory__new_0__p;
PROCEDURE (VAR this: SubscriberUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN SubscriberUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: SubscriberUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN SubscriberUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

