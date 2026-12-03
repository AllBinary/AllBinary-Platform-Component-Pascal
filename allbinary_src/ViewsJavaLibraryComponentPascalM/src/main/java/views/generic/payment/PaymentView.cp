(* Generated Code Do Not Modify *)
(*jpackage views.generic.payment*)

(*jclass PaymentView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  PaymentView* = POINTER TO PaymentViewDesc;
  PaymentViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentView__sinit: BOOLEAN;
PROCEDURE PaymentView__clinit*();
BEGIN
    IF PaymentView__sinit THEN RETURN END;
    PaymentView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentView__clinit;
PROCEDURE PaymentView__initFields*(this: PaymentView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentView__initFields;
PROCEDURE PaymentView__init_1__pO*(this: PaymentView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        PaymentView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PaymentView__init_1__pO;
PROCEDURE PaymentView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: PaymentView;
BEGIN
    PaymentView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentView__new_1__pO;
PROCEDURE (VAR this: PaymentViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_paymentNode: Object;
    l_paymentVector: Object;
    l_size: INTEGER;
    l_payment: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N73395: Object;
    jexc_N73395: Object;
    jtbrk_N73395: BOOLEAN;
    jtcont_N73395: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73395();
  BEGIN
            l_paymentNode := jm_createElement_1__hT__cDocument(l_document, PaymentData__sget_PAYMENT());
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cDocument(l_document, l_paymentNode);
            IF jr_exc # NIL THEN RETURN END;
            l_paymentVector := jm_get_1__hT__cPaymentEntity(jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h()), jm_getUserName_0__h__cWeblisketSession(PaymentView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_paymentVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_payment := jcast_Payment(jm_get_1__hI__cBasicArrayList(l_paymentVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_paymentNode, jm_toXmlNode_1__hO__cPayment(l_payment, l_document));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_paymentNode; jret := TRUE; RETURN;
  END jtry_N73395;
BEGIN
        jtbrk_N73395 := FALSE; jtcont_N73395 := FALSE; jres_N73395 := NIL;
        jtry_N73395(); jres_N73395 := jr_takeExc();
        IF jres_N73395 # NIL THEN
            jexc_N73395 := jr_excObj(jres_N73395);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73395) THEN
                l_e := jexc_N73395;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73395);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: PaymentViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        PaymentView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: PaymentViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N74105: Object;
    jexc_N74105: Object;
    jtbrk_N74105: BOOLEAN;
    jtcont_N74105: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74105();
  BEGIN
            PaymentView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := PaymentView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N74105;
BEGIN
        jtbrk_N74105 := FALSE; jtcont_N74105 := FALSE; jres_N74105 := NIL;
        jtry_N74105(); jres_N74105 := jr_takeExc();
        IF jres_N74105 # NIL THEN
            jexc_N74105 := jr_excObj(jres_N74105);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74105) THEN
                l_e := jexc_N74105;
            l_error := jr_str("Failed to view Payment");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74105);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

