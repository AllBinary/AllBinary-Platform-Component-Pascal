(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass ShippingHelper extends TagHelper*)
TYPE
  ShippingHelper* = POINTER TO ShippingHelperDesc;
  ShippingHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_weblisketSession*: Object;
    f_storeFrontInterface*: Object;
    f_propertiesHashMap*: Object;
    f_pageContext*: Object;
    f_request*: Object;
    f_shippingType*: Object;
  END;
VAR
  ShippingHelper__sinit: BOOLEAN;
PROCEDURE ShippingHelper__clinit*();
BEGIN
    IF ShippingHelper__sinit THEN RETURN END;
    ShippingHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingHelper__clinit;
PROCEDURE ShippingHelper__initFields*(this: ShippingHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingHelper__initFields;
PROCEDURE ShippingHelper__init_2__pOO*(this: ShippingHelper; l_hashMap: Object; l_pageContext: Object);
  VAR
    l_storeName: Object;
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pageContext := l_pageContext;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        l_storeName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_storeName # NIL) THEN
            this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        ShippingHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ShippingHelper__init_2__pOO;
PROCEDURE ShippingHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: ShippingHelper;
BEGIN
    ShippingHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingHelper__new_2__pOO;
PROCEDURE (VAR this: ShippingHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_shippingType := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, ShippingMethodData__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: ShippingHelperDesc) m_setShippingType_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_order: Object;
    l_error: Object;
    l_e: Object;
    jres_N71907: Object;
    jexc_N71907: Object;
    jtbrk_N71907: BOOLEAN;
    jtcont_N71907: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71907();
  BEGIN
            l_success := jr_str("Successfully Set Shipping Type");
            IF jr_exc # NIL THEN RETURN END;
            l_order := jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            jm_setShippingMethod_1__hT__cOrderInterface(l_order, this.f_shippingType);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("setShippingType()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71907;
BEGIN
        jtbrk_N71907 := FALSE; jtcont_N71907 := FALSE; jres_N71907 := NIL;
        jtry_N71907(); jres_N71907 := jr_takeExc();
        IF jres_N71907 # NIL THEN
            jexc_N71907 := jr_excObj(jres_N71907);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71907) THEN
                l_e := jexc_N71907;
            l_error := jr_str("Failed to view Shipping Type");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setShippingType()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71907);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setShippingType_0__p_rT;

