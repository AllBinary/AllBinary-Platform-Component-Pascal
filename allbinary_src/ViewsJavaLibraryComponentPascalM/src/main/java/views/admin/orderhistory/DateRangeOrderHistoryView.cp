(* Generated Code Do Not Modify *)
(*jpackage views.admin.orderhistory*)

(*jclass DateRangeOrderHistoryView extends HttpStoreComponentView implements ValidationComponentInterface DomNodeInterface*)
TYPE
  DateRangeOrderHistoryView* = POINTER TO DateRangeOrderHistoryViewDesc;
  DateRangeOrderHistoryViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_VIEWALLORDERS*: Object;
    f_VIEWORDERSINLASTHOUR*: Object;
    f_VIEWORDERSINLASTDAY*: Object;
    f_VIEWORDERSINLASTWEEK*: Object;
    f_VIEWORDERSINLAST30DAYS*: Object;
    f_request*: Object;
    f_shipped*: Object;
    f_partiallyShipped*: Object;
    f_processing*: Object;
    f_preprocessing*: Object;
    f_cancelled*: Object;
    f_dateType*: Object;
    f_toDate*: Object;
    f_fromDate*: Object;
    f_fromYear*: Object;
    f_fromMonth*: Object;
    f_fromDay*: Object;
    f_fromHour*: Object;
    f_toYear*: Object;
    f_toMonth*: Object;
    f_toDay*: Object;
    f_toHour*: Object;
    f_command*: Object;
    f_ON*: Object;
    f_MAXLEN*: INTEGER;
  END;
VAR
  DateRangeOrderHistoryView__sinit: BOOLEAN;
PROCEDURE DateRangeOrderHistoryView__clinit*();
BEGIN
    IF DateRangeOrderHistoryView__sinit THEN RETURN END;
    DateRangeOrderHistoryView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DateRangeOrderHistoryView__clinit;
PROCEDURE DateRangeOrderHistoryView__initFields*(this: DateRangeOrderHistoryView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_VIEWALLORDERS := jr_str("View All");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VIEWORDERSINLASTHOUR := jr_str("Last Hour");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VIEWORDERSINLASTDAY := jr_str("Last Day");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VIEWORDERSINLASTWEEK := jr_str("Last Week");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VIEWORDERSINLAST30DAYS := jr_str("30 Days");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON := jr_str("on");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAXLEN := 15;
END DateRangeOrderHistoryView__initFields;
PROCEDURE DateRangeOrderHistoryView__init_1__pO*(this: DateRangeOrderHistoryView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        DateRangeOrderHistoryView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(DateRangeOrderHistoryView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        DateRangeOrderHistoryView__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END DateRangeOrderHistoryView__init_1__pO;
PROCEDURE DateRangeOrderHistoryView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: DateRangeOrderHistoryView;
BEGIN
    DateRangeOrderHistoryView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DateRangeOrderHistoryView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DateRangeOrderHistoryView__new_1__pO;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_dateType := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_DATETYPE());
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
        this.f_fromYear := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_FROMYEAR());
        IF jr_exc # NIL THEN RETURN END;
        this.f_fromMonth := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_FROMMONTH());
        IF jr_exc # NIL THEN RETURN END;
        this.f_fromDay := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_FROMDAY());
        IF jr_exc # NIL THEN RETURN END;
        this.f_fromHour := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_FROMHOUR());
        IF jr_exc # NIL THEN RETURN END;
        this.f_toYear := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_TOYEAR());
        IF jr_exc # NIL THEN RETURN END;
        this.f_toMonth := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_TOMONTH());
        IF jr_exc # NIL THEN RETURN END;
        this.f_toDay := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_TODAY());
        IF jr_exc # NIL THEN RETURN END;
        this.f_toHour := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, OrderHistoryData__sget_TOHOUR());
        IF jr_exc # NIL THEN RETURN END;
        this.f_command := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, GLOBALS2__sget_ADMINCOMMAND());
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        DateRangeOrderHistoryView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N78476: Object;
    jexc_N78476: Object;
    jtbrk_N78476: BOOLEAN;
    jtcont_N78476: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78476();
  BEGIN
            DateRangeOrderHistoryView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := DateRangeOrderHistoryView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N78476;
BEGIN
        jtbrk_N78476 := FALSE; jtcont_N78476 := FALSE; jres_N78476 := NIL;
        jtry_N78476(); jres_N78476 := jr_takeExc();
        IF jres_N78476 # NIL THEN
            jexc_N78476 := jr_excObj(jres_N78476);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78476) THEN
                l_e := jexc_N78476;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N78476);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_node: Object;
    l_orderHistoryVector: Object;
    l_size: INTEGER;
    l_orderHistory: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N78723: Object;
    jexc_N78723: Object;
    jtbrk_N78723: BOOLEAN;
    jtcont_N78723: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78723();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Attempt to View orders in (fromDate="));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_fromDate);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(",toDate="));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_toDate);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(") and status"));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("view"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_node := jm_createElement_1__hT__cDocument(l_document, OrderData__sget_ORDERS());
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_preprocessing # NIL) & (jm_compareTo_1__hT__cString(this.f_preprocessing, this.f_ON) = 0)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Adding Preprocessing Orders"), this.jself, jr_str("toXmlNode"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_orderHistoryVector := jm_getOrders_3__hTTT__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h(), OrderHistoryData__sget_PREPROCESSING(), DateRangeOrderHistoryView__uget_fromDate(this.jself), DateRangeOrderHistoryView__uget_toDate(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_orderHistoryVector);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_orderHistory := jcast_OrderHistory(jm_get_1__hI__cBasicArrayList(l_orderHistoryVector, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cOrderHistory(l_orderHistory, l_document));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_shipped # NIL) & (jm_compareTo_1__hT__cString(this.f_shipped, this.f_ON) = 0)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Adding Shipped Orders"), this.jself, jr_str("toXmlNode"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_orderHistoryVector := jm_getOrders_3__hTTT__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h(), OrderHistoryData__sget_SHIPPED(), DateRangeOrderHistoryView__uget_fromDate(this.jself), DateRangeOrderHistoryView__uget_toDate(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_orderHistoryVector);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_orderHistory := jcast_OrderHistory(jm_get_1__hI__cBasicArrayList(l_orderHistoryVector, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cOrderHistory(l_orderHistory, l_document));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_partiallyShipped # NIL) & (jm_compareTo_1__hT__cString(this.f_partiallyShipped, this.f_ON) = 0)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Adding Partially Shipped Orders"), this.jself, jr_str("toDomNode"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_orderHistoryVector := jm_getOrders_3__hTTT__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h(), OrderHistoryData__sget_PARTIALLYSHIPPED(), DateRangeOrderHistoryView__uget_fromDate(this.jself), DateRangeOrderHistoryView__uget_toDate(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_orderHistoryVector);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_orderHistory := jcast_OrderHistory(jm_get_1__hI__cBasicArrayList(l_orderHistoryVector, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cOrderHistory(l_orderHistory, l_document));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_processing # NIL) & (jm_compareTo_1__hT__cString(this.f_processing, this.f_ON) = 0)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Adding Processing Orders"), this.jself, jr_str("toXmlNode"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_orderHistoryVector := jm_getOrders_3__hTTT__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h(), OrderHistoryData__sget_PROCESSING(), DateRangeOrderHistoryView__uget_fromDate(this.jself), DateRangeOrderHistoryView__uget_toDate(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_orderHistoryVector);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_orderHistory := jcast_OrderHistory(jm_get_1__hI__cBasicArrayList(l_orderHistoryVector, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cOrderHistory(l_orderHistory, l_document));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_cancelled # NIL) & (jm_compareTo_1__hT__cString(this.f_cancelled, this.f_ON) = 0)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Adding Cancelled Orders"), this.jself, jr_str("view"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_orderHistoryVector := jm_getOrders_3__hTTT__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h(), OrderHistoryData__sget_CANCELLED(), DateRangeOrderHistoryView__uget_fromDate(this.jself), DateRangeOrderHistoryView__uget_toDate(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_orderHistoryVector);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_orderHistory := jcast_OrderHistory(jm_get_1__hI__cBasicArrayList(l_orderHistoryVector, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cOrderHistory(l_orderHistory, l_document));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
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
  END jtry_N78723;
BEGIN
        jtbrk_N78723 := FALSE; jtcont_N78723 := FALSE; jres_N78723 := NIL;
        jtry_N78723(); jres_N78723 := jr_takeExc();
        IF jres_N78723 # NIL THEN
            jexc_N78723 := jr_excObj(jres_N78723);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78723) THEN
                l_e := jexc_N78723;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N78723);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_calendar: Object;
    l_currentTime: LONGINT;
    l_rangeDate: Object;
    l_thirtyDays: LONGINT;
    l_oneWeek: LONGINT;
    l_oneDay: LONGINT;
    l_oneHour: LONGINT;
    l_rangeDateLong: LONGINT;
    l_time: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N82303: Object;
    jexc_N82303: Object;
    jtbrk_N82303: BOOLEAN;
    jtcont_N82303: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N82303();
  BEGIN
            l_isValid := TRUE;
            IF ((this.f_dateType = NIL) OR (((jm_compareTo_1__hT__cString(this.f_dateType, OrderHistoryData__sget_TYPELONG()) # 0) & (jm_compareTo_1__hT__cString(this.f_dateType, OrderHistoryData__sget_TYPECAESAR()) # 0)))) THEN
                l_isValid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_dateType # NIL) THEN
                IF (jm_compareTo_1__hT__cString(this.f_dateType, OrderHistoryData__sget_TYPELONG()) = 0) THEN
                    l_calendar := Calendar__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_currentTime := jm_getTimeInMillis_0__h__cCalendar(l_calendar);
                    IF jr_exc # NIL THEN RETURN END;
                    l_rangeDate := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(this.f_command, this.f_VIEWORDERSINLASTHOUR) = 0) THEN
                        l_oneHour := ((60 * 60) * 1000);
                        IF jr_exc # NIL THEN RETURN END;
                        l_rangeDate := jm_toString_0__h__cLong(Long__new_1__hJ(l_oneHour));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(this.f_command, this.f_VIEWORDERSINLASTDAY) = 0) THEN
                        l_oneDay := (((24 * 60) * 60) * 1000);
                        IF jr_exc # NIL THEN RETURN END;
                        l_rangeDate := jm_toString_0__h__cLong(Long__new_1__hJ(l_oneDay));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(this.f_command, this.f_VIEWORDERSINLASTWEEK) = 0) THEN
                        l_oneWeek := ((((7 * 24) * 60) * 60) * 1000);
                        IF jr_exc # NIL THEN RETURN END;
                        l_rangeDate := jm_toString_0__h__cLong(Long__new_1__hJ(l_oneWeek));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(this.f_command, this.f_VIEWORDERSINLAST30DAYS) = 0) THEN
                        l_thirtyDays := ((((30 * 24) * 60) * 60) * 1000);
                        IF jr_exc # NIL THEN RETURN END;
                        l_rangeDate := jm_toString_0__h__cLong(Long__new_1__hJ(l_thirtyDays));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(this.f_command, this.f_VIEWALLORDERS) = 0) THEN
                        l_rangeDate := jm_toString_0__h__cLong(Long__new_1__hJ(l_currentTime));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_rangeDateLong := jm_longValue_0__h__cLong(Long__new_1__hT(l_rangeDate));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_fromDate := jm_toString_0__h__cLong(Long__new_1__hJ((l_currentTime - l_rangeDateLong)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(l_currentTime)));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_toDate := l_time;
                ELSIF (jm_compareTo_1__hT__cString(this.f_dateType, OrderHistoryData__sget_TYPECAESAR()) = 0) THEN
                    l_calendar := Calendar__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setCalendar_5__hOTTTT__cTimeUtil(TimeUtil__s_getInstance_0__h(), l_calendar, this.f_fromYear, this.f_fromMonth, this.f_fromDay, this.f_fromHour);
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_fromDate := jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setCalendar_5__hOTTTT__cTimeUtil(TimeUtil__s_getInstance_0__h(), l_calendar, this.f_toYear, this.f_toMonth, this.f_toDay, this.f_toHour);
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_toDate := jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_toDate) OR (jm_length_0__h__cString(this.f_toDate) > this.f_MAXLEN)) THEN
                    l_isValid := FALSE;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_fromDate) OR (jm_length_0__h__cString(this.f_fromDate) > this.f_MAXLEN)) THEN
                    l_isValid := FALSE;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Attempt to View orders in (fromDate="));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_fromDate);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(",toDate="));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_toDate);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(")"));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N82303;
BEGIN
        jtbrk_N82303 := FALSE; jtcont_N82303 := FALSE; jres_N82303 := NIL;
        jtry_N82303(); jres_N82303 := jr_takeExc();
        IF jres_N82303 # NIL THEN
            jexc_N82303 := jr_excObj(jres_N82303);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N82303) THEN
                l_e := jexc_N82303;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception in validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N82303);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_result: Object;
    l_e: Object;
    jres_N84986: Object;
    jexc_N84986: Object;
    jtbrk_N84986: BOOLEAN;
    jtcont_N84986: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N84986();
  BEGIN
            l_result := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_dateType = NIL) OR (((jm_compareTo_1__hT__cString(this.f_dateType, OrderHistoryData__sget_TYPELONG()) # 0) & (jm_compareTo_1__hT__cString(this.f_dateType, OrderHistoryData__sget_TYPECAESAR()) # 0)))) THEN
                jm_append_1__hT__cStringMaker(l_result, jr_str("DATETYPE not recognized"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_toDate) OR (jm_length_0__h__cString(this.f_toDate) > this.f_MAXLEN)) THEN
                jm_append_1__hT__cStringMaker(l_result, jr_str("Invalid To Date"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_fromDate) OR (jm_length_0__h__cString(this.f_fromDate) > this.f_MAXLEN)) THEN
                jm_append_1__hT__cStringMaker(l_result, jr_str("Invalid From Date"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_result); jret := TRUE; RETURN;
  END jtry_N84986;
BEGIN
        jtbrk_N84986 := FALSE; jtcont_N84986 := FALSE; jres_N84986 := NIL;
        jtry_N84986(); jres_N84986 := jr_takeExc();
        IF jres_N84986 # NIL THEN
            jexc_N84986 := jr_excObj(jres_N84986);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N84986) THEN
                l_e := jexc_N84986;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N84986);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: DateRangeOrderHistoryViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DateRangeOrderHistoryView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

