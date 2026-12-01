(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass TransactionTypeFactory extends Object*)
TYPE
  TransactionTypeFactory* = POINTER TO TransactionTypeFactoryDesc;
  TransactionTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SALE*: Object;
    f_CREDIT*: Object;
    f_AUTHORIZATION*: Object;
    f_DELAYEDCAPTURE*: Object;
    f_VOID*: Object;
    f_INQUIRY*: Object;
  END;
VAR
  TransactionTypeFactory__sinit: BOOLEAN;
  TransactionTypeFactory__sv_instance*: Object;
PROCEDURE TransactionTypeFactory__sget_instance*(): Object; BEGIN TransactionTypeFactory__clinit(); RETURN TransactionTypeFactory__sv_instance END TransactionTypeFactory__sget_instance;
PROCEDURE TransactionTypeFactory__sset_instance*(v: Object): Object; BEGIN TransactionTypeFactory__clinit(); TransactionTypeFactory__sv_instance := v; RETURN v END TransactionTypeFactory__sset_instance;
PROCEDURE TransactionTypeFactory__clinit*();
BEGIN
    IF TransactionTypeFactory__sinit THEN RETURN END;
    TransactionTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransactionTypeFactory__sv_instance := TransactionTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransactionTypeFactory__clinit;
PROCEDURE TransactionTypeFactory__initFields*(this: TransactionTypeFactory);
BEGIN
    this.f_SALE := TransactionType__new_1__hT(jr_str("Sale"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_CREDIT := TransactionType__new_1__hT(jr_str("Credit"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_AUTHORIZATION := TransactionType__new_1__hT(jr_str("Authorization"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DELAYEDCAPTURE := TransactionType__new_1__hT(jr_str("Delayed Capture"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_VOID := TransactionType__new_1__hT(jr_str("Void"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_INQUIRY := TransactionType__new_1__hT(jr_str("Inquiry"));
    IF jr_exc # NIL THEN RETURN END;
END TransactionTypeFactory__initFields;
PROCEDURE TransactionTypeFactory__init_0__p*(this: TransactionTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransactionTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransactionTypeFactory__init_0__p;
PROCEDURE TransactionTypeFactory__new_0__p*(): Object;
  VAR this: TransactionTypeFactory;
BEGIN
    TransactionTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransactionTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransactionTypeFactory__new_0__p;
PROCEDURE TransactionTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransactionTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransactionTypeFactory__sget_instance();
    RETURN NIL;
END TransactionTypeFactory__s_getInstance_0__p;

