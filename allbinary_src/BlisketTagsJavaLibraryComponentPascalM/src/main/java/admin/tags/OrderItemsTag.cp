(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass OrderItemsTag extends TableTag*)
TYPE
  OrderItemsTag* = POINTER TO OrderItemsTagDesc;
  OrderItemsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
    f_status*: Object;
  END;
VAR
  OrderItemsTag__sinit: BOOLEAN;
PROCEDURE OrderItemsTag__clinit*();
BEGIN
    IF OrderItemsTag__sinit THEN RETURN END;
    OrderItemsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsTag__clinit;
PROCEDURE OrderItemsTag__initFields*(this: OrderItemsTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsTag__initFields;
PROCEDURE OrderItemsTag__init_0__p*(this: OrderItemsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        OrderItemsTag__u_setTagHelperFactory_1__hO(this, OrderItemsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OrderItemsTag__u_setTagRequestHelperFactory_1__hO(this, OrderItemsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END OrderItemsTag__init_0__p;
PROCEDURE OrderItemsTag__new_0__p*(): Object;
  VAR this: OrderItemsTag;
BEGIN
    OrderItemsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderItemsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderItemsTag__new_0__p;
PROCEDURE (VAR this: OrderItemsTagDesc) m_setStatus_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_status := l_value;
END m_setStatus_1__pT_rV;
PROCEDURE (VAR this: OrderItemsTagDesc) m_setOrderStatus_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_methodParams: JObjArray;
    l_method: Object;
    l_methodArgs: JObjArray;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70613: Object;
    jexc_N70613: Object;
    jtbrk_N70613: BOOLEAN;
    jtcont_N70613: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70613();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cOrderItemsRequestHelperFactory(OrderItemsRequestHelperFactory__new_0__h(), OrderItemsTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_status = NIL) THEN
                l_helperClass := jr_classOf(l_anyType);
                IF jr_exc # NIL THEN RETURN END;
                l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("setOrderStatus"), NIL);
                IF jr_exc # NIL THEN RETURN END;
                l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_result; jret := TRUE; RETURN;
            ELSE
                l_helperClass := jr_classOf(l_anyType);
                IF jr_exc # NIL THEN RETURN END;
                l_methodParams := jr_putObj(jr_newObjArray(1), 0, jr_classOf(this.f_status));
                IF jr_exc # NIL THEN RETURN END;
                l_method := jm_getMethod_2__hTAO__cClass(l_helperClass, jr_str("setOrderStatus"), l_methodParams);
                IF jr_exc # NIL THEN RETURN END;
                l_methodArgs := jr_putObj(jr_newObjArray(1), 0, this.f_status);
                IF jr_exc # NIL THEN RETURN END;
                l_result := jcast_String(jm_invoke_2__hOAO__cMethod(l_method, l_anyType, l_methodArgs));
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_result; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70613;
BEGIN
        jtbrk_N70613 := FALSE; jtcont_N70613 := FALSE; jres_N70613 := NIL;
        jtry_N70613(); jres_N70613 := jr_takeExc();
        IF jres_N70613 # NIL THEN
            jexc_N70613 := jr_excObj(jres_N70613);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70613) THEN
                l_e := jexc_N70613;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70613) THEN
                l_e := jexc_N70613;
            l_error := jr_concat(jr_str("Failed to set Order status to: "), this.f_status);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setOrderStatus()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70613);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setOrderStatus_0__p_rT;
PROCEDURE (VAR this: OrderItemsTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71498: Object;
    jexc_N71498: Object;
    jtbrk_N71498: BOOLEAN;
    jtcont_N71498: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71498();
  BEGIN
            IF OrderItemsTag__u_isEnabled_0__h(this.jself) THEN
                IF (OrderItemsTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    jm_put_2__hTT__cHashMap(OrderItemsTag__u_getPropertiesHashMap_0__h(this.jself), OrderHistoryData__sget_STATUS(), this.f_status);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(OrderItemsTag__u_getCommand_0__h(this.jself), OrderHistoryData__sget_SETSTATUS()) = 0) THEN
                        jm_print_1__hO(jm_getOut_0__h(this.f_pageContext), OrderItemsTag__u_setOrderStatus_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jretv := OrderItemsTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := OrderItemsTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N71498;
BEGIN
        jtbrk_N71498 := FALSE; jtcont_N71498 := FALSE; jres_N71498 := NIL;
        jtry_N71498(); jres_N71498 := jr_takeExc();
        IF jres_N71498 # NIL THEN
            jexc_N71498 := jr_excObj(jres_N71498);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71498) THEN
                l_e := jexc_N71498;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN OrderItemsTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71498) THEN
                l_e := jexc_N71498;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN OrderItemsTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71498);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

