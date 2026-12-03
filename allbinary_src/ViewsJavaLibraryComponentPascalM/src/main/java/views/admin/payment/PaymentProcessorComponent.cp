(* Generated Code Do Not Modify *)
(*jpackage views.admin.payment*)

(*jclass PaymentProcessorComponent extends HttpStoreComponentView*)
TYPE
  PaymentProcessorComponent* = POINTER TO PaymentProcessorComponentDesc;
  PaymentProcessorComponentDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentProcessorComponent__sinit: BOOLEAN;
PROCEDURE PaymentProcessorComponent__clinit*();
BEGIN
    IF PaymentProcessorComponent__sinit THEN RETURN END;
    PaymentProcessorComponent__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessorComponent__clinit;
PROCEDURE PaymentProcessorComponent__initFields*(this: PaymentProcessorComponent);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessorComponent__initFields;
PROCEDURE PaymentProcessorComponent__init_1__pO*(this: PaymentProcessorComponent; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        PaymentProcessorComponent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PaymentProcessorComponent__init_1__pO;
PROCEDURE PaymentProcessorComponent__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: PaymentProcessorComponent;
BEGIN
    PaymentProcessorComponent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentProcessorComponent__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentProcessorComponent__new_1__pO;
PROCEDURE (VAR this: PaymentProcessorComponentDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
  VAR
    l_paymentProcessorInterface: Object;
    l_httpTransformInfoInterface: Object;
BEGIN
        l_paymentProcessorInterface := jm_getInstance_1__hO__cPaymentProcessorInterfaceFactory(PaymentProcessorInterfaceFactory__s_getInstance_0__h(), PaymentProcessorComponent__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_process_0__h__cPaymentProcessorInterface(l_paymentProcessorInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(PaymentProcessorComponent__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeBasket_0__h__cWeblisketSessionInterface(jm_getWeblisketSession_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface));
        IF jr_exc # NIL THEN RETURN END;
        PaymentProcessorComponent__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(l_paymentProcessorInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: PaymentProcessorComponentDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70304: Object;
    jexc_N70304: Object;
    jtbrk_N70304: BOOLEAN;
    jtcont_N70304: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70304();
  BEGIN
            PaymentProcessorComponent__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := PaymentProcessorComponent__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N70304;
BEGIN
        jtbrk_N70304 := FALSE; jtcont_N70304 := FALSE; jres_N70304 := NIL;
        jtry_N70304(); jres_N70304 := jr_takeExc();
        IF jres_N70304 # NIL THEN
            jexc_N70304 := jr_excObj(jres_N70304);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70304) THEN
                l_e := jexc_N70304;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70304);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

