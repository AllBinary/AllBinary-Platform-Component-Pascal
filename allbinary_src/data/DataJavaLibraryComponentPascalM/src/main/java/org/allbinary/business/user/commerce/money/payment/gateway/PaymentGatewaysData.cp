(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway*)

(*jclass PaymentGatewaysData extends Object*)
TYPE
  PaymentGatewaysData* = POINTER TO PaymentGatewaysDataDesc;
  PaymentGatewaysDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentGatewaysData__sinit: BOOLEAN;
  PaymentGatewaysData__sv_NAME*: Object;
PROCEDURE PaymentGatewaysData__sget_NAME*(): Object; BEGIN PaymentGatewaysData__clinit(); RETURN PaymentGatewaysData__sv_NAME END PaymentGatewaysData__sget_NAME;
PROCEDURE PaymentGatewaysData__sset_NAME*(v: Object): Object; BEGIN PaymentGatewaysData__clinit(); PaymentGatewaysData__sv_NAME := v; RETURN v END PaymentGatewaysData__sset_NAME;
PROCEDURE PaymentGatewaysData__clinit*();
BEGIN
    IF PaymentGatewaysData__sinit THEN RETURN END;
    PaymentGatewaysData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewaysData__sv_NAME := jr_str("PAYMENTGATEWAYS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewaysData__clinit;
PROCEDURE PaymentGatewaysData__initFields*(this: PaymentGatewaysData);
BEGIN
END PaymentGatewaysData__initFields;
PROCEDURE PaymentGatewaysData__init_0__p*(this: PaymentGatewaysData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewaysData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewaysData__init_0__p;
PROCEDURE PaymentGatewaysData__new_0__p*(): Object;
  VAR this: PaymentGatewaysData;
BEGIN
    PaymentGatewaysData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewaysData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewaysData__new_0__p;

