(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.customer.affiliate*)

(*jclass AffiliateUserFactory extends Object implements UserFactoryInterface*)
TYPE
  AffiliateUserFactory* = POINTER TO AffiliateUserFactoryDesc;
  AffiliateUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AffiliateUserFactory__sinit: BOOLEAN;
PROCEDURE AffiliateUserFactory__clinit*();
BEGIN
    IF AffiliateUserFactory__sinit THEN RETURN END;
    AffiliateUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AffiliateUserFactory__clinit;
PROCEDURE AffiliateUserFactory__initFields*(this: AffiliateUserFactory);
BEGIN
END AffiliateUserFactory__initFields;
PROCEDURE AffiliateUserFactory__init_0__p*(this: AffiliateUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AffiliateUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AffiliateUserFactory__init_0__p;
PROCEDURE AffiliateUserFactory__new_0__p*(): Object;
  VAR this: AffiliateUserFactory;
BEGIN
    AffiliateUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AffiliateUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AffiliateUserFactory__new_0__p;
PROCEDURE (VAR this: AffiliateUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AffiliateUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: AffiliateUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AffiliateUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

