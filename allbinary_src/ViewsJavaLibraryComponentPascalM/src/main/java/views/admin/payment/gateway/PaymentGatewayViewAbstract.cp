(* Generated Code Do Not Modify *)
(*jpackage views.admin.payment.gateway*)

(*jclass PaymentGatewayViewAbstract extends TransformInfoHttpComposite*)
TYPE
  PaymentGatewayViewAbstract* = POINTER TO PaymentGatewayViewAbstractDesc;
  PaymentGatewayViewAbstractDesc* = EXTENSIBLE RECORD (TransformInfoHttpCompositeDesc)
    f_paymentGatewayPrimaryKey*: Object;
  END;
VAR
  PaymentGatewayViewAbstract__sinit: BOOLEAN;
PROCEDURE PaymentGatewayViewAbstract__clinit*();
BEGIN
    IF PaymentGatewayViewAbstract__sinit THEN RETURN END;
    PaymentGatewayViewAbstract__sinit := TRUE;
    TransformInfoHttpComposite__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayViewAbstract__clinit;
PROCEDURE PaymentGatewayViewAbstract__initFields*(this: PaymentGatewayViewAbstract);
BEGIN
END PaymentGatewayViewAbstract__initFields;
PROCEDURE PaymentGatewayViewAbstract__init_1__pO*(this: PaymentGatewayViewAbstract; l_transformInfoInterface: Object);
BEGIN
        TransformInfoHttpComposite__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayViewAbstract__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayViewAbstract__u_getFormData_1__hO(this, jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(PaymentGatewayViewAbstract__u_getPageContext_0__h(this))));
        IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayViewAbstract__init_1__pO;
PROCEDURE PaymentGatewayViewAbstract__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: PaymentGatewayViewAbstract;
BEGIN
    PaymentGatewayViewAbstract__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayViewAbstract__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayViewAbstract__new_1__pO;
PROCEDURE (VAR this: PaymentGatewayViewAbstractDesc) m_getFormData_1__pO_rV*(l_request: Object), EXTENSIBLE;
  VAR
    l_storeName: Object;
    l_gatewayName: Object;
BEGIN
        l_storeName := jm_getStoreName_0__h__cWeblisketSession(PaymentGatewayViewAbstract__u_getWeblisketSession_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_gatewayName := jm_getParameter_1__hT__cHttpServletRequest(l_request, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayViewAbstract__u_setPaymentGatewayPrimaryKey_1__hO(this.jself, PaymentGatewayPrimaryKey__new_2__hTT(l_storeName, l_gatewayName));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: PaymentGatewayViewAbstractDesc) m_getPaymentGatewayPrimaryKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_paymentGatewayPrimaryKey;
    RETURN NIL;
END m_getPaymentGatewayPrimaryKey_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayViewAbstractDesc) m_setPaymentGatewayPrimaryKey_1__pO_rV*(l_paymentGatewayPrimaryKey: Object), EXTENSIBLE;
BEGIN
        this.f_paymentGatewayPrimaryKey := l_paymentGatewayPrimaryKey;
END m_setPaymentGatewayPrimaryKey_1__pO_rV;

