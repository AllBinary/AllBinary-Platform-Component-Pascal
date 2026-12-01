(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass PaymentTransactionTag extends TableTag*)
TYPE
  PaymentTransactionTag* = POINTER TO PaymentTransactionTagDesc;
  PaymentTransactionTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  PaymentTransactionTag__sinit: BOOLEAN;
PROCEDURE PaymentTransactionTag__clinit*();
BEGIN
    IF PaymentTransactionTag__sinit THEN RETURN END;
    PaymentTransactionTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionTag__clinit;
PROCEDURE PaymentTransactionTag__initFields*(this: PaymentTransactionTag);
BEGIN
END PaymentTransactionTag__initFields;
PROCEDURE PaymentTransactionTag__init_0__p*(this: PaymentTransactionTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PaymentTransactionTag__u_setTagHelperFactory_1__hO(this, PaymentTransactionHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PaymentTransactionTag__u_setTagRequestHelperFactory_1__hO(this, PaymentTransactionHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionTag__init_0__p;
PROCEDURE PaymentTransactionTag__new_0__p*(): Object;
  VAR this: PaymentTransactionTag;
BEGIN
    PaymentTransactionTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTransactionTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTransactionTag__new_0__p;

