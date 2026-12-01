(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass CreditCardTypeFactory extends Object*)
TYPE
  CreditCardTypeFactory* = POINTER TO CreditCardTypeFactoryDesc;
  CreditCardTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_VISA*: Object;
    f_MASTERCARD*: Object;
    f_DISCOVER*: Object;
    f_AMERICANEXPRESS*: Object;
  END;
VAR
  CreditCardTypeFactory__sinit: BOOLEAN;
  CreditCardTypeFactory__sv_instance*: Object;
PROCEDURE CreditCardTypeFactory__sget_instance*(): Object; BEGIN CreditCardTypeFactory__clinit(); RETURN CreditCardTypeFactory__sv_instance END CreditCardTypeFactory__sget_instance;
PROCEDURE CreditCardTypeFactory__sset_instance*(v: Object): Object; BEGIN CreditCardTypeFactory__clinit(); CreditCardTypeFactory__sv_instance := v; RETURN v END CreditCardTypeFactory__sset_instance;
PROCEDURE CreditCardTypeFactory__clinit*();
BEGIN
    IF CreditCardTypeFactory__sinit THEN RETURN END;
    CreditCardTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CreditCardTypeFactory__sv_instance := CreditCardTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CreditCardTypeFactory__clinit;
PROCEDURE CreditCardTypeFactory__initFields*(this: CreditCardTypeFactory);
BEGIN
    this.f_VISA := CreditCardType__new_1__hT(jr_str("Visa"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MASTERCARD := CreditCardType__new_1__hT(jr_str("MasterCard"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DISCOVER := CreditCardType__new_1__hT(jr_str("Discover"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_AMERICANEXPRESS := CreditCardType__new_1__hT(jr_str("AMX"));
    IF jr_exc # NIL THEN RETURN END;
END CreditCardTypeFactory__initFields;
PROCEDURE CreditCardTypeFactory__init_0__p*(this: CreditCardTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CreditCardTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CreditCardTypeFactory__init_0__p;
PROCEDURE CreditCardTypeFactory__new_0__p*(): Object;
  VAR this: CreditCardTypeFactory;
BEGIN
    CreditCardTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CreditCardTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CreditCardTypeFactory__new_0__p;
PROCEDURE CreditCardTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    CreditCardTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CreditCardTypeFactory__sget_instance();
    RETURN NIL;
END CreditCardTypeFactory__s_getInstance_0__p;

