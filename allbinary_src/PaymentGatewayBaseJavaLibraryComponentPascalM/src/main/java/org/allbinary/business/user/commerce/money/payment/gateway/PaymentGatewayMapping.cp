(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway*)

(*jclass PaymentGatewayMapping extends Object implements TableMappingInterface*)
TYPE
  PaymentGatewayMapping* = POINTER TO PaymentGatewayMappingDesc;
  PaymentGatewayMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_paymentGatewayInterface*: Object;
  END;
VAR
  PaymentGatewayMapping__sinit: BOOLEAN;
PROCEDURE PaymentGatewayMapping__clinit*();
BEGIN
    IF PaymentGatewayMapping__sinit THEN RETURN END;
    PaymentGatewayMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayMapping__clinit;
PROCEDURE PaymentGatewayMapping__initFields*(this: PaymentGatewayMapping);
BEGIN
END PaymentGatewayMapping__initFields;
PROCEDURE PaymentGatewayMapping__init_1__pO*(this: PaymentGatewayMapping; l_paymentGatewayInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_paymentGatewayInterface := l_paymentGatewayInterface;
END PaymentGatewayMapping__init_1__pO;
PROCEDURE PaymentGatewayMapping__new_1__pO*(l_paymentGatewayInterface: Object): Object;
  VAR this: PaymentGatewayMapping;
BEGIN
    PaymentGatewayMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayMapping__init_1__pO(this, l_paymentGatewayInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayMapping__new_1__pO;
PROCEDURE (VAR this: PaymentGatewayMappingDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toHashMap_1__hZ__cPaymentGatewayInterface(this.f_paymentGatewayInterface, FALSE);
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayMappingDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toVector_1__hZ__cPaymentGatewayInterface(this.f_paymentGatewayInterface, FALSE);
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayMappingDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getKey_0__h__cPaymentGatewayInterface(this.f_paymentGatewayInterface);
    RETURN NIL;
END m_getKey_0__p_rO;

