(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.transaction*)

(*jclass PaymentTransactionData extends Object*)
TYPE
  PaymentTransactionData* = POINTER TO PaymentTransactionDataDesc;
  PaymentTransactionDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentTransactionData__sinit: BOOLEAN;
  PaymentTransactionData__sv_NAME*: Object;
PROCEDURE PaymentTransactionData__sget_NAME*(): Object; BEGIN PaymentTransactionData__clinit(); RETURN PaymentTransactionData__sv_NAME END PaymentTransactionData__sget_NAME;
PROCEDURE PaymentTransactionData__sset_NAME*(v: Object): Object; BEGIN PaymentTransactionData__clinit(); PaymentTransactionData__sv_NAME := v; RETURN v END PaymentTransactionData__sset_NAME;
PROCEDURE PaymentTransactionData__clinit*();
BEGIN
    IF PaymentTransactionData__sinit THEN RETURN END;
    PaymentTransactionData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionData__sv_NAME := jr_str("PAYMENTTRANSACTION_NAME");
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionData__clinit;
PROCEDURE PaymentTransactionData__initFields*(this: PaymentTransactionData);
BEGIN
END PaymentTransactionData__initFields;
PROCEDURE PaymentTransactionData__init_0__p*(this: PaymentTransactionData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionData__init_0__p;
PROCEDURE PaymentTransactionData__new_0__p*(): Object;
  VAR this: PaymentTransactionData;
BEGIN
    PaymentTransactionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTransactionData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTransactionData__new_0__p;

