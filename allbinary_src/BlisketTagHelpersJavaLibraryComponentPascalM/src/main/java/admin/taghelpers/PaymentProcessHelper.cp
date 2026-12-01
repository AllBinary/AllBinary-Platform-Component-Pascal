(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentProcessHelper extends TagHelper*)
TYPE
  PaymentProcessHelper* = POINTER TO PaymentProcessHelperDesc;
  PaymentProcessHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_paymentProcessorComponent*: Object;
  END;
VAR
  PaymentProcessHelper__sinit: BOOLEAN;
PROCEDURE PaymentProcessHelper__clinit*();
BEGIN
    IF PaymentProcessHelper__sinit THEN RETURN END;
    PaymentProcessHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessHelper__clinit;
PROCEDURE PaymentProcessHelper__initFields*(this: PaymentProcessHelper);
BEGIN
END PaymentProcessHelper__initFields;
PROCEDURE PaymentProcessHelper__init_2__pOO*(this: PaymentProcessHelper; l_propertiesHashMap: Object; l_pageContext: Object);
  VAR
    l_transformInfoInterface: Object;
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentProcessHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_transformInfoInterface := jcast_TransformInfoHttpInterface(TransformInfoHttpFactory__s_getInstance_2__hOO(l_propertiesHashMap, l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_paymentProcessorComponent := PaymentProcessorComponent__new_1__hO(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
END PaymentProcessHelper__init_2__pOO;
PROCEDURE PaymentProcessHelper__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: PaymentProcessHelper;
BEGIN
    PaymentProcessHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentProcessHelper__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentProcessHelper__new_2__pOO;
PROCEDURE (VAR this: PaymentProcessHelperDesc) m_process_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_0__h__cPaymentProcessorComponent(this.f_paymentProcessorComponent);
    RETURN NIL;
END m_process_0__p_rT;

