(* Generated Code Do Not Modify *)
(*jpackage views.admin.orderhistory*)

(*jclass UserNameOrderHistoryView extends HttpStoreComponentView implements ValidationComponentInterface DomNodeInterface*)
TYPE
  UserNameOrderHistoryView* = POINTER TO UserNameOrderHistoryViewDesc;
  UserNameOrderHistoryViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_request*: Object;
    f_userName*: Object;
    f_shipped*: Object;
    f_partiallyShipped*: Object;
    f_processing*: Object;
    f_preprocessing*: Object;
    f_cancelled*: Object;
    f_ON*: Object;
  END;
VAR
  UserNameOrderHistoryView__sinit: BOOLEAN;
PROCEDURE UserNameOrderHistoryView__clinit*();
BEGIN
    IF UserNameOrderHistoryView__sinit THEN RETURN END;
    UserNameOrderHistoryView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserNameOrderHistoryView__clinit;
PROCEDURE UserNameOrderHistoryView__initFields*(this: UserNameOrderHistoryView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON := jr_str("on");
    IF jr_exc # NIL THEN RETURN END;
END UserNameOrderHistoryView__initFields;
PROCEDURE UserNameOrderHistoryView__init_1__pO*(this: UserNameOrderHistoryView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UserNameOrderHistoryView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(UserNameOrderHistoryView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_userName := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, UserData__sget_USERNAME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_preprocessing := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_PREPROCESSINGNAME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_shipped := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_SHIPPEDNAME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_partiallyShipped := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_PARTIALLYSHIPPEDNAME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_processing := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_PROCESSINGNAME());
        IF jr_exc # NIL THEN RETURN END;
        this.f_cancelled := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_CANCELLEDNAME());
        IF jr_exc # NIL THEN RETURN END;
END UserNameOrderHistoryView__init_1__pO;
PROCEDURE UserNameOrderHistoryView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UserNameOrderHistoryView;
BEGIN
    UserNameOrderHistoryView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserNameOrderHistoryView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserNameOrderHistoryView__new_1__pO;
PROCEDURE (VAR this: UserNameOrderHistoryViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        UserNameOrderHistoryView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: UserNameOrderHistoryViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N78533: Object;
    jexc_N78533: Object;
    jtbrk_N78533: BOOLEAN;
    jtcont_N78533: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78533();
  BEGIN
            UserNameOrderHistoryView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := UserNameOrderHistoryView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N78533;
BEGIN
        jtbrk_N78533 := FALSE; jtcont_N78533 := FALSE; jres_N78533 := NIL;
        jtry_N78533(); jres_N78533 := jr_takeExc();
        IF jres_N78533 # NIL THEN
            jexc_N78533 := jr_excObj(jres_N78533);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78533) THEN
                l_e := jexc_N78533;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N78533);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: UserNameOrderHistoryViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_orderHistoryEntity: Object;
    l_orderReviewVector: Object;
    l_size: INTEGER;
    l_orderHistory: Object;
    l_orderHistoryNode: Object;
    l_orderNode: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N78780: Object;
    jexc_N78780: Object;
    jtbrk_N78780: BOOLEAN;
    jtcont_N78780: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78780();
  BEGIN
            l_node := jm_createElement_1__hT__cDocument(l_document, OrderData__sget_ORDERS());
            IF jr_exc # NIL THEN RETURN END;
            l_orderHistoryEntity := OrderHistoryEntity__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_orderReviewVector := jm_getOrders_1__hT__cOrderHistoryEntity(l_orderHistoryEntity, this.f_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_orderReviewVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_orderHistory := jcast_OrderHistory(jm_get_1__hI__cBasicArrayList(l_orderReviewVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_orderHistoryNode := jm_toXmlNode_1__hO__cOrderHistory(l_orderHistory, l_document);
                IF jr_exc # NIL THEN RETURN END;
                l_orderNode := jm_createElement_1__hT__cDocument(l_document, jm_getPaymentMethod_0__h__cOrderHistory(l_orderHistory));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cOrderHistory(l_orderHistory, l_document));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Attempt to View a users order history"), this.jself, jr_str("view"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, OrderHistoryData__sget_PREPROCESSINGNAME(), OrderHistoryData__sget_PREPROCESSING()));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, OrderHistoryData__sget_PROCESSINGNAME(), OrderHistoryData__sget_PROCESSING()));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, OrderHistoryData__sget_CANCELLEDNAME(), OrderHistoryData__sget_CANCELLED()));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, OrderHistoryData__sget_PARTIALLYSHIPPEDNAME(), OrderHistoryData__sget_PARTIALLYSHIPPED()));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, OrderHistoryData__sget_SHIPPEDNAME(), OrderHistoryData__sget_SHIPPED()));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, GLOBALS2__sget_VIEWNAME(), GLOBALS2__sget_VIEW()));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N78780;
BEGIN
        jtbrk_N78780 := FALSE; jtcont_N78780 := FALSE; jres_N78780 := NIL;
        jtry_N78780(); jres_N78780 := jr_takeExc();
        IF jres_N78780 # NIL THEN
            jexc_N78780 := jr_excObj(jres_N78780);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78780) THEN
                l_e := jexc_N78780;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N78780);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: UserNameOrderHistoryViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Started"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_isValid_1__hT__cUserName(UserName__s_getInstance_0__h(), this.f_userName) = TRUE) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FALSE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UserNameOrderHistoryViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: UserNameOrderHistoryViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: UserNameOrderHistoryViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        IF (this.f_userName = NIL) THEN
            RETURN jr_str("No User Name Specified<br />");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_isValid_1__hT__cUserName(UserName__s_getInstance_0__h(), this.f_userName) = FALSE) THEN
            RETURN jr_str("Invalid User Name<br />");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_str("Unknown Error<br />");
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: UserNameOrderHistoryViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserNameOrderHistoryView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

