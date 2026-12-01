(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway*)

(*jclass PaymentGatewayPrimaryKey extends Object implements Serializable*)
TYPE
  PaymentGatewayPrimaryKey* = POINTER TO PaymentGatewayPrimaryKeyDesc;
  PaymentGatewayPrimaryKeyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_storeName*: Object;
    f_name*: Object;
  END;
VAR
  PaymentGatewayPrimaryKey__sinit: BOOLEAN;
PROCEDURE PaymentGatewayPrimaryKey__clinit*();
BEGIN
    IF PaymentGatewayPrimaryKey__sinit THEN RETURN END;
    PaymentGatewayPrimaryKey__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayPrimaryKey__clinit;
PROCEDURE PaymentGatewayPrimaryKey__initFields*(this: PaymentGatewayPrimaryKey);
BEGIN
END PaymentGatewayPrimaryKey__initFields;
PROCEDURE PaymentGatewayPrimaryKey__init_2__pTT*(this: PaymentGatewayPrimaryKey; l_storeName: Object; l_gatewayName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayPrimaryKey__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayPrimaryKey__u_setStoreName_1__hT(this, l_storeName);
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayPrimaryKey__u_setName_1__hT(this, l_gatewayName);
        IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayPrimaryKey__init_2__pTT;
PROCEDURE PaymentGatewayPrimaryKey__new_2__pTT*(l_storeName: Object; l_gatewayName: Object): Object;
  VAR this: PaymentGatewayPrimaryKey;
BEGIN
    PaymentGatewayPrimaryKey__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayPrimaryKey__init_2__pTT(this, l_storeName, l_gatewayName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayPrimaryKey__new_2__pTT;
PROCEDURE (VAR this: PaymentGatewayPrimaryKeyDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeName;
    RETURN NIL;
END m_getStoreName_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayPrimaryKeyDesc) m_setStoreName_1__pT_rV*(l_storeName: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_storeName;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayPrimaryKeyDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayPrimaryKeyDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: PaymentGatewayPrimaryKeyDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classNamed(jr_str("PaymentGatewayPrimaryKey"))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classNamed(jr_str("StoreFront"))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" ="));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, PaymentGatewayPrimaryKey__u_getStoreName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classNamed(jr_str("PaymentGateway"))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("="));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, PaymentGatewayPrimaryKey__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

