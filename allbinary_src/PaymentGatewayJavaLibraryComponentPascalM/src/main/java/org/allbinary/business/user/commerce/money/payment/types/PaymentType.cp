(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass PaymentType extends Object*)
TYPE
  PaymentType* = POINTER TO PaymentTypeDesc;
  PaymentTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicPaymentType*: Object;
    f_paymentTransactionInterfaceFactoryInterface*: Object;
    f_paymentProcessorInterfaceFactoryInterface*: Object;
  END;
VAR
  PaymentType__sinit: BOOLEAN;
PROCEDURE PaymentType__clinit*();
BEGIN
    IF PaymentType__sinit THEN RETURN END;
    PaymentType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentType__clinit;
PROCEDURE PaymentType__initFields*(this: PaymentType);
BEGIN
END PaymentType__initFields;
PROCEDURE PaymentType__init_1__pO*(this: PaymentType; l_basicPaymentType: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_basicPaymentType := l_basicPaymentType;
        this.f_paymentTransactionInterfaceFactoryInterface := NIL;
        this.f_paymentProcessorInterfaceFactoryInterface := NIL;
        jm_add_1__hO__cPaymentTypeUtil(PaymentTypeUtil__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END PaymentType__init_1__pO;
PROCEDURE PaymentType__new_1__pO*(l_basicPaymentType: Object): Object;
  VAR this: PaymentType;
BEGIN
    PaymentType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentType__init_1__pO(this, l_basicPaymentType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentType__new_1__pO;
PROCEDURE PaymentType__init_3__pOOO*(this: PaymentType; l_basicPaymentType: Object; l_paymentTransactionInterfaceFactoryInterface: Object; l_paymentProcessorInterfaceFactoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_basicPaymentType := l_basicPaymentType;
        this.f_paymentTransactionInterfaceFactoryInterface := l_paymentTransactionInterfaceFactoryInterface;
        this.f_paymentProcessorInterfaceFactoryInterface := l_paymentProcessorInterfaceFactoryInterface;
        jm_add_1__hO__cPaymentTypeUtil(PaymentTypeUtil__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END PaymentType__init_3__pOOO;
PROCEDURE PaymentType__new_3__pOOO*(l_basicPaymentType: Object; l_paymentTransactionInterfaceFactoryInterface: Object; l_paymentProcessorInterfaceFactoryInterface: Object): Object;
  VAR this: PaymentType;
BEGIN
    PaymentType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentType__init_3__pOOO(this, l_basicPaymentType, l_paymentTransactionInterfaceFactoryInterface, l_paymentProcessorInterfaceFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentType__new_3__pOOO;
PROCEDURE (VAR this: PaymentTypeDesc) m_getPaymentTransactionInterfaceFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (this.f_paymentTransactionInterfaceFactoryInterface = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("PaymentTransactionInterfaceFactoryInterface is Null")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_paymentTransactionInterfaceFactoryInterface;
    RETURN NIL;
END m_getPaymentTransactionInterfaceFactoryInterface_0__p_rO;
PROCEDURE (VAR this: PaymentTypeDesc) m_getPaymentProcessorInterfaceFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (this.f_paymentProcessorInterfaceFactoryInterface = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("PaymentProcessorInterfaceFactoryInterface is Null")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_paymentProcessorInterfaceFactoryInterface;
    RETURN NIL;
END m_getPaymentProcessorInterfaceFactoryInterface_0__p_rO;
PROCEDURE (VAR this: PaymentTypeDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addAllList_1__hO__cBasicArrayList(l_vector, jm_toVector_0__h__cBasicPaymentType(PaymentType__u_getBasicPaymentType_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_paymentTransactionInterfaceFactoryInterface # NIL) THEN
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getName_0__h(jr_classOf(this.f_paymentTransactionInterfaceFactoryInterface)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_paymentProcessorInterfaceFactoryInterface # NIL) THEN
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getName_0__h(jr_classOf(this.f_paymentProcessorInterfaceFactoryInterface)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: PaymentTypeDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putAll_1__hO__cHashMap(l_hashMap, jm_toHashMap_0__h__cBasicPaymentType(PaymentType__u_getBasicPaymentType_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_paymentTransactionInterfaceFactoryInterface # NIL) THEN
            jm_put_2__hTT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PAYMENTTRANSACTIONINTERFACEFACTORYINTERFACE()), jm_getName_0__h(jr_classOf(this.f_paymentTransactionInterfaceFactoryInterface)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_paymentProcessorInterfaceFactoryInterface # NIL) THEN
            jm_put_2__hTT__cHashMap(l_hashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PAYMENTPROCESSORINTERFACEFACTORYINTERFACE()), jm_getName_0__h(jr_classOf(this.f_paymentProcessorInterfaceFactoryInterface)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: PaymentTypeDesc) m_getBasicPaymentType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicPaymentType;
    RETURN NIL;
END m_getBasicPaymentType_0__p_rO;

