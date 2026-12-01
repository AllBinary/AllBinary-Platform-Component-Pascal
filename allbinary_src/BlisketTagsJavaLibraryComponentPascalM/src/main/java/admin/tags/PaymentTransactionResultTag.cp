(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass PaymentTransactionResultTag extends TableTag*)
TYPE
  PaymentTransactionResultTag* = POINTER TO PaymentTransactionResultTagDesc;
  PaymentTransactionResultTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  PaymentTransactionResultTag__sinit: BOOLEAN;
PROCEDURE PaymentTransactionResultTag__clinit*();
BEGIN
    IF PaymentTransactionResultTag__sinit THEN RETURN END;
    PaymentTransactionResultTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionResultTag__clinit;
PROCEDURE PaymentTransactionResultTag__initFields*(this: PaymentTransactionResultTag);
BEGIN
END PaymentTransactionResultTag__initFields;
PROCEDURE PaymentTransactionResultTag__init_0__p*(this: PaymentTransactionResultTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTransactionResultTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PaymentTransactionResultTag__u_setTagHelperFactory_1__hO(this, PaymentTransactionResultHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PaymentTransactionResultTag__u_setTagRequestHelperFactory_1__hO(this, PaymentTransactionResultHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END PaymentTransactionResultTag__init_0__p;
PROCEDURE PaymentTransactionResultTag__new_0__p*(): Object;
  VAR this: PaymentTransactionResultTag;
BEGIN
    PaymentTransactionResultTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTransactionResultTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTransactionResultTag__new_0__p;

