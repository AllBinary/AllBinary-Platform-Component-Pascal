(* Generated Code Do Not Modify *)
(*jpackage views.admin.payment.gateways*)

(*jclass SelectNewView extends PaymentGatewayViewAbstract*)
TYPE
  SelectNewView* = POINTER TO SelectNewViewDesc;
  SelectNewViewDesc* = EXTENSIBLE RECORD (PaymentGatewayViewAbstractDesc)
    f_logUtil*: Object;
  END;
VAR
  SelectNewView__sinit: BOOLEAN;
PROCEDURE SelectNewView__clinit*();
BEGIN
    IF SelectNewView__sinit THEN RETURN END;
    SelectNewView__sinit := TRUE;
    PaymentGatewayViewAbstract__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectNewView__clinit;
PROCEDURE SelectNewView__initFields*(this: SelectNewView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SelectNewView__initFields;
PROCEDURE SelectNewView__init_1__pO*(this: SelectNewView; l_transformInfoInterface: Object);
BEGIN
        PaymentGatewayViewAbstract__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        SelectNewView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectNewView__init_1__pO;
PROCEDURE SelectNewView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: SelectNewView;
BEGIN
    SelectNewView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectNewView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectNewView__new_1__pO;
PROCEDURE (VAR this: SelectNewViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayEntityInterface: Object;
    l_existingGateways: Object;
    l_allGatewaysLessExisting: Object;
    l_e: Object;
    jres_N71512: Object;
    jexc_N71512: Object;
    jtbrk_N71512: BOOLEAN;
    jtcont_N71512: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71512();
  BEGIN
            l_paymentGatewayEntityInterface := PaymentGatewayEntityFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_existingGateways := jm_findPaymentTypeVectorByStore_1__hT__cPaymentGatewayEntityInterface(l_paymentGatewayEntityInterface, jm_getStoreName_0__h__cPaymentGatewayPrimaryKey(SelectNewView__u_getPaymentGatewayPrimaryKey_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_allGatewaysLessExisting := jm_difference_1__hO__cBasicPaymentTypeUtil(BasicPaymentTypeUtil__s_getInstance_0__h(), l_existingGateways);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_view_0__h__cPaymentGatewaysView(PaymentGatewaysView__new_2__hOO(SelectNewView__u_getTransformInfoInterface_0__h(this.jself), l_allGatewaysLessExisting)); jret := TRUE; RETURN;
  END jtry_N71512;
BEGIN
        jtbrk_N71512 := FALSE; jtcont_N71512 := FALSE; jres_N71512 := NIL;
        jtry_N71512(); jres_N71512 := jr_takeExc();
        IF jres_N71512 # NIL THEN
            jexc_N71512 := jr_excObj(jres_N71512);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71512) THEN
                l_e := jexc_N71512;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71512);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

