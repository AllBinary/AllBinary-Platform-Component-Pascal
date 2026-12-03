(* Generated Code Do Not Modify *)
(*jpackage views.admin.payment.gateway*)

(*jclass GatewayView extends PaymentGatewayViewAbstract*)
TYPE
  GatewayView* = POINTER TO GatewayViewDesc;
  GatewayViewDesc* = EXTENSIBLE RECORD (PaymentGatewayViewAbstractDesc)
    f_logUtil*: Object;
  END;
VAR
  GatewayView__sinit: BOOLEAN;
PROCEDURE GatewayView__clinit*();
BEGIN
    IF GatewayView__sinit THEN RETURN END;
    GatewayView__sinit := TRUE;
    PaymentGatewayViewAbstract__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GatewayView__clinit;
PROCEDURE GatewayView__initFields*(this: GatewayView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GatewayView__initFields;
PROCEDURE GatewayView__init_1__pO*(this: GatewayView; l_transformInfoInterface: Object);
BEGIN
        PaymentGatewayViewAbstract__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        GatewayView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GatewayView__init_1__pO;
PROCEDURE GatewayView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: GatewayView;
BEGIN
    GatewayView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GatewayView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GatewayView__new_1__pO;
PROCEDURE (VAR this: GatewayViewDesc) m_getFormData_1__pO_rV*(l_request: Object), EXTENSIBLE;
BEGIN
        GatewayView__super_getFormData_1__hO(this.jself, l_request);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), jm_getName_0__h__cPaymentGatewayPrimaryKey(GatewayView__u_getPaymentGatewayPrimaryKey_0__h(this.jself))) THEN
            jm_setName_1__hT__cPaymentGatewayPrimaryKey(GatewayView__u_getPaymentGatewayPrimaryKey_0__h(this.jself), jm_getPaymentMethod_0__h__cWeblisketSession(GatewayView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: GatewayViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayInterface: Object;
    l_e: Object;
    jres_N71792: Object;
    jexc_N71792: Object;
    jtbrk_N71792: BOOLEAN;
    jtcont_N71792: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71792();
  BEGIN
            l_paymentGatewayInterface := jm_getPaymentGatewayInterface_2__hTO__cPaymentGatewayEntity(PaymentGatewayEntityFactory__s_getInstance_0__h(), jm_getStoreName_0__h__cPaymentGatewayPrimaryKey(GatewayView__u_getPaymentGatewayPrimaryKey_0__h(this.jself)), jm_get_1__hT__cBasicPaymentTypeUtil(BasicPaymentTypeUtil__s_getInstance_0__h(), jm_getName_0__h__cPaymentGatewayPrimaryKey(GatewayView__u_getPaymentGatewayPrimaryKey_0__h(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_view_0__h__cPaymentGatewayComponent(PaymentGatewayComponent__new_2__hOO(GatewayView__u_getTransformInfoInterface_0__h(this.jself), l_paymentGatewayInterface)); jret := TRUE; RETURN;
  END jtry_N71792;
BEGIN
        jtbrk_N71792 := FALSE; jtcont_N71792 := FALSE; jres_N71792 := NIL;
        jtry_N71792(); jres_N71792 := jr_takeExc();
        IF jres_N71792 # NIL THEN
            jexc_N71792 := jr_excObj(jres_N71792);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71792) THEN
                l_e := jexc_N71792;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("edit()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71792);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

