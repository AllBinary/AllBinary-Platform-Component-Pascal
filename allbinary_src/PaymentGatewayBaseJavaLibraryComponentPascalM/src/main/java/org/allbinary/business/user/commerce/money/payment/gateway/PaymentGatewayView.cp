(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway*)

(*jclass PaymentGatewayView extends Object implements DomNodeInterface*)
TYPE
  PaymentGatewayView* = POINTER TO PaymentGatewayViewDesc;
  PaymentGatewayViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_paymentGatewayInterface*: Object;
  END;
VAR
  PaymentGatewayView__sinit: BOOLEAN;
PROCEDURE PaymentGatewayView__clinit*();
BEGIN
    IF PaymentGatewayView__sinit THEN RETURN END;
    PaymentGatewayView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayView__clinit;
PROCEDURE PaymentGatewayView__initFields*(this: PaymentGatewayView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayView__initFields;
PROCEDURE PaymentGatewayView__init_1__pO*(this: PaymentGatewayView; l_paymentGatewayInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_paymentGatewayInterface := l_paymentGatewayInterface;
END PaymentGatewayView__init_1__pO;
PROCEDURE PaymentGatewayView__new_1__pO*(l_paymentGatewayInterface: Object): Object;
  VAR this: PaymentGatewayView;
BEGIN
    PaymentGatewayView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayView__init_1__pO(this, l_paymentGatewayInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayView__new_1__pO;
PROCEDURE (VAR this: PaymentGatewayViewDesc) m_getPaymentGatewayInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_paymentGatewayInterface;
    RETURN NIL;
END m_getPaymentGatewayInterface_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayViewDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: PaymentGatewayViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_paymentGatewayNode: Object;
    l_e: Object;
    jres_N72714: Object;
    jexc_N72714: Object;
    jtbrk_N72714: BOOLEAN;
    jtcont_N72714: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72714();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_hashMap := jm_toHashMap_0__h__cPaymentGatewayMapping(PaymentGatewayMapping__new_1__hO(this.f_paymentGatewayInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_putAll_1__hO__cHashMap(l_hashMap, PaymentGatewayView__u_toHashMap_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_paymentGatewayNode := ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_paymentGatewayNode; jret := TRUE; RETURN;
  END jtry_N72714;
BEGIN
        jtbrk_N72714 := FALSE; jtcont_N72714 := FALSE; jres_N72714 := NIL;
        jtry_N72714(); jres_N72714 := jr_takeExc();
        IF jres_N72714 # NIL THEN
            jexc_N72714 := jr_excObj(jres_N72714);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72714) THEN
                l_e := jexc_N72714;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72714);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

