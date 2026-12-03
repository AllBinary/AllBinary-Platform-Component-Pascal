(* Generated Code Do Not Modify *)
(*jpackage views.generic.order*)

(*jclass OrderView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  OrderView* = POINTER TO OrderViewDesc;
  OrderViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_request*: Object;
    f_order*: Object;
    f_orderHistory*: Object;
    f_basketReview*: Object;
  END;
VAR
  OrderView__sinit: BOOLEAN;
PROCEDURE OrderView__clinit*();
BEGIN
    IF OrderView__sinit THEN RETURN END;
    OrderView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderView__clinit;
PROCEDURE OrderView__initFields*(this: OrderView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderView__initFields;
PROCEDURE OrderView__init_1__pO*(this: OrderView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        OrderView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(OrderView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        OrderView__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END OrderView__init_1__pO;
PROCEDURE OrderView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: OrderView;
BEGIN
    OrderView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderView__new_1__pO;
PROCEDURE (VAR this: OrderViewDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
  VAR
    l_id: Object;
BEGIN
        l_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderData__sget_ID());
        IF jr_exc # NIL THEN RETURN END;
        IF (l_id = NIL) THEN
            l_id := jm_getId_0__h__cOrderInterface(jm_getOrder_0__h__cWeblisketSession(OrderView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_order := Order__new_1__hO(Basket__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setId_1__hT__cOrder(this.f_order, l_id);
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: OrderViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_orderHistoryNode: Object;
    l_node: Object;
    l_e: Object;
    jres_N74578: Object;
    jexc_N74578: Object;
    jtbrk_N74578: BOOLEAN;
    jtcont_N74578: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74578();
  BEGIN
            l_orderHistoryNode := jm_toXmlNode_1__hO__cOrderHistory(this.f_orderHistory, l_document);
            IF jr_exc # NIL THEN RETURN END;
            l_node := jm_createElement_1__hT__cDocument(l_document, jm_getPaymentMethod_0__h__cOrderHistory(this.f_orderHistory));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_orderHistoryNode, jm_toXmlNode_1__hO__cBasketReview(this.f_basketReview, l_document));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, l_orderHistoryNode);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N74578;
BEGIN
        jtbrk_N74578 := FALSE; jtcont_N74578 := FALSE; jres_N74578 := NIL;
        jtry_N74578(); jres_N74578 := jr_takeExc();
        IF jres_N74578 # NIL THEN
            jexc_N74578 := jr_excObj(jres_N74578);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74578) THEN
                l_e := jexc_N74578;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N74578);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: OrderViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        OrderView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: OrderViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75075: Object;
    jexc_N75075: Object;
    jtbrk_N75075: BOOLEAN;
    jtcont_N75075: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75075();
  BEGIN
            OrderView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := OrderView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N75075;
BEGIN
        jtbrk_N75075 := FALSE; jtcont_N75075 := FALSE; jres_N75075 := NIL;
        jtry_N75075(); jres_N75075 := jr_takeExc();
        IF jres_N75075 # NIL THEN
            jexc_N75075 := jr_excObj(jres_N75075);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75075) THEN
                l_e := jexc_N75075;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N75075);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

