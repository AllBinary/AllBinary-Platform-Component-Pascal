(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway*)

(*jclass PaymentGatewayEncryptedMapping extends Object implements TableMappingInterface*)
TYPE
  PaymentGatewayEncryptedMapping* = POINTER TO PaymentGatewayEncryptedMappingDesc;
  PaymentGatewayEncryptedMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_paymentGatewayInterface*: Object;
  END;
VAR
  PaymentGatewayEncryptedMapping__sinit: BOOLEAN;
PROCEDURE PaymentGatewayEncryptedMapping__clinit*();
BEGIN
    IF PaymentGatewayEncryptedMapping__sinit THEN RETURN END;
    PaymentGatewayEncryptedMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayEncryptedMapping__clinit;
PROCEDURE PaymentGatewayEncryptedMapping__initFields*(this: PaymentGatewayEncryptedMapping);
BEGIN
END PaymentGatewayEncryptedMapping__initFields;
PROCEDURE PaymentGatewayEncryptedMapping__init_1__pO*(this: PaymentGatewayEncryptedMapping; l_paymentGatewayInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayEncryptedMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_paymentGatewayInterface := l_paymentGatewayInterface;
END PaymentGatewayEncryptedMapping__init_1__pO;
PROCEDURE PaymentGatewayEncryptedMapping__new_1__pO*(l_paymentGatewayInterface: Object): Object;
  VAR this: PaymentGatewayEncryptedMapping;
BEGIN
    PaymentGatewayEncryptedMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayEncryptedMapping__init_1__pO(this, l_paymentGatewayInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayEncryptedMapping__new_1__pO;
PROCEDURE (VAR this: PaymentGatewayEncryptedMappingDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toHashMap_1__hZ__cPaymentGatewayInterface(this.f_paymentGatewayInterface, TRUE);
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayEncryptedMappingDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toVector_1__hZ__cPaymentGatewayInterface(this.f_paymentGatewayInterface, TRUE);
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayEncryptedMappingDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getKey_0__h__cPaymentGatewayInterface(this.f_paymentGatewayInterface);
    RETURN NIL;
END m_getKey_0__p_rO;

