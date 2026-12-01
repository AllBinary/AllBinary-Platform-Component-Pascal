(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway.transaction*)

(*jclass PaymentTransactionKeys extends Object*)
TYPE
  PaymentTransactionKeys* = POINTER TO PaymentTransactionKeysDesc;
  PaymentTransactionKeysDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_key*: Object;
  END;
VAR
  PaymentTransactionKeys__sinit: BOOLEAN;
PROCEDURE PaymentTransactionKeys__clinit*();
BEGIN
    IF PaymentTransactionKeys__sinit THEN RETURN END;
    PaymentTransactionKeys__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionKeys__clinit;
PROCEDURE PaymentTransactionKeys__initFields*(this: PaymentTransactionKeys);
BEGIN
END PaymentTransactionKeys__initFields;
PROCEDURE PaymentTransactionKeys__init_1__pT*(this: PaymentTransactionKeys; l_value: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionKeys__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_key := l_value;
END PaymentTransactionKeys__init_1__pT;
PROCEDURE PaymentTransactionKeys__new_1__pT*(l_value: Object): Object;
  VAR this: PaymentTransactionKeys;
BEGIN
    PaymentTransactionKeys__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTransactionKeys__init_1__pT(this, l_value);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTransactionKeys__new_1__pT;
PROCEDURE (VAR this: PaymentTransactionKeysDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_key;
    RETURN NIL;
END m_toString_0__p_rT;

