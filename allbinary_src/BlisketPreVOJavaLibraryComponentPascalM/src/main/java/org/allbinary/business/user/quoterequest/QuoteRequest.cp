(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.quoterequest*)

(*jclass QuoteRequest extends Object*)
TYPE
  QuoteRequest* = POINTER TO QuoteRequestDesc;
  QuoteRequestDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_id*: Object;
    f_userName*: Object;
    f_projectInfo*: Object;
    f_userComments*: Object;
    f_budget*: Object;
    f_timeFrame*: Object;
    f_comments*: Object;
  END;
VAR
  QuoteRequest__sinit: BOOLEAN;
PROCEDURE QuoteRequest__clinit*();
BEGIN
    IF QuoteRequest__sinit THEN RETURN END;
    QuoteRequest__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequest__clinit;
PROCEDURE QuoteRequest__initFields*(this: QuoteRequest);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequest__initFields;
PROCEDURE QuoteRequest__init_2__pTO*(this: QuoteRequest; l_userName: Object; l_request: Object);
  VAR
    l_quoteRequestData: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequest__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_quoteRequestData := QuoteRequestData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jm_getNext_0__h__cQuoteRequestIdGenerator(QuoteRequestIdGenerator__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setUserName_1__hT(this, l_userName);
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setProjectInfo_1__hT(this, jcast_String(jm_getParameter_1__hT__cHttpServletRequest(l_request, jgetf_PROJECT_INFO__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setUserComments_1__hT(this, jcast_String(jm_getParameter_1__hT__cHttpServletRequest(l_request, jgetf_CUSTOMER_COMMENTS__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setBudget_1__hT(this, jcast_String(jm_getParameter_1__hT__cHttpServletRequest(l_request, jgetf_BUDGET__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setTimeFrame_1__hT(this, jcast_String(jm_getParameter_1__hT__cHttpServletRequest(l_request, jgetf_TIMEFRAME__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setComments_1__hT(this, jcast_String(jm_getParameter_1__hT__cHttpServletRequest(l_request, jgetf_COMMENTS__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Created with: "), jr_strO(QuoteRequest__u_toHashMap_0__h(this))), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END QuoteRequest__init_2__pTO;
PROCEDURE QuoteRequest__new_2__pTO*(l_userName: Object; l_request: Object): Object;
  VAR this: QuoteRequest;
BEGIN
    QuoteRequest__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequest__init_2__pTO(this, l_userName, l_request);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequest__new_2__pTO;
PROCEDURE QuoteRequest__init_1__pO*(this: QuoteRequest; l_hashMap: Object);
  VAR
    l_quoteRequestData: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequest__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_quoteRequestData := QuoteRequestData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ID__cQuoteRequestData(l_quoteRequestData)));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setUserName_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, UserData__sget_USERNAME())));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setProjectInfo_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_PROJECT_INFO__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setUserComments_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_CUSTOMER_COMMENTS__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setBudget_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_BUDGET__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setTimeFrame_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_TIMEFRAME__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequest__u_setComments_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_COMMENTS__cQuoteRequestData(l_quoteRequestData))));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Created with: "), jr_strO(QuoteRequest__u_toHashMap_0__h(this))), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END QuoteRequest__init_1__pO;
PROCEDURE QuoteRequest__new_1__pO*(l_hashMap: Object): Object;
  VAR this: QuoteRequest;
BEGIN
    QuoteRequest__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequest__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequest__new_1__pO;
PROCEDURE (VAR this: QuoteRequestDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_e: Object;
    jres_N75908: Object;
    jexc_N75908: Object;
    jtbrk_N75908: BOOLEAN;
    jtcont_N75908: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75908();
  BEGIN
            l_valid := TRUE;
            IF (((this.f_userName = NIL) OR (jm_length_0__h__cString(this.f_userName) < 4)) OR (jm_length_0__h__cString(this.f_userName) > 250)) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_projectInfo = NIL) OR (jm_length_0__h__cString(this.f_projectInfo) < 0)) OR (jm_length_0__h__cString(this.f_projectInfo) > AbSqlData__sget_MAXBLOB())) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_userComments = NIL) OR (jm_length_0__h__cString(this.f_userComments) < 0)) OR (jm_length_0__h__cString(this.f_userComments) > AbSqlData__sget_MAXBLOB())) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_budget = NIL) OR (jm_length_0__h__cString(this.f_budget) < 0)) OR (jm_length_0__h__cString(this.f_budget) > AbSqlData__sget_MAXBLOB())) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_timeFrame = NIL) OR (jm_length_0__h__cString(this.f_timeFrame) < 0)) OR (jm_length_0__h__cString(this.f_timeFrame) > AbSqlData__sget_MAXBLOB())) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_comments = NIL) OR (jm_length_0__h__cString(this.f_comments) < 0)) OR (jm_length_0__h__cString(this.f_comments) > AbSqlData__sget_MAXBLOB())) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N75908;
BEGIN
        jtbrk_N75908 := FALSE; jtcont_N75908 := FALSE; jres_N75908 := NIL;
        jtry_N75908(); jres_N75908 := jr_takeExc();
        IF jres_N75908 # NIL THEN
            jexc_N75908 := jr_excObj(jres_N75908);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75908) THEN
                l_e := jexc_N75908;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N75908);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: QuoteRequestDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N77011: Object;
    jexc_N77011: Object;
    jtbrk_N77011: BOOLEAN;
    jtcont_N77011: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77011();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_userName = NIL) OR (jm_length_0__h__cString(this.f_userName) < 4)) OR (jm_length_0__h__cString(this.f_userName) > 250)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please enter a User Name with more than 4 characters.<br>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_projectInfo = NIL) OR (jm_length_0__h__cString(this.f_projectInfo) < 0)) OR (jm_length_0__h__cString(this.f_projectInfo) > AbSqlData__sget_MAXBLOB())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Please enter Project Info with less than "), jr_strI(AbSqlData__sget_MAXBLOB())), jr_str(" characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_userComments = NIL) OR (jm_length_0__h__cString(this.f_userComments) < 0)) OR (jm_length_0__h__cString(this.f_userComments) > AbSqlData__sget_MAXBLOB())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Please enter User Comments with less than "), jr_strI(AbSqlData__sget_MAXBLOB())), jr_str(" characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_budget = NIL) OR (jm_length_0__h__cString(this.f_budget) < 0)) OR (jm_length_0__h__cString(this.f_budget) > AbSqlData__sget_MAXBLOB())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Please enter Budget with less than "), jr_strI(AbSqlData__sget_MAXBLOB())), jr_str(" characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_timeFrame = NIL) OR (jm_length_0__h__cString(this.f_timeFrame) < 0)) OR (jm_length_0__h__cString(this.f_timeFrame) > AbSqlData__sget_MAXBLOB())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Please enter time frame with less than "), jr_strI(AbSqlData__sget_MAXBLOB())), jr_str(" characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((this.f_comments = NIL) OR (jm_length_0__h__cString(this.f_comments) < 0)) OR (jm_length_0__h__cString(this.f_comments) > AbSqlData__sget_MAXBLOB())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Please enter comments with less than "), jr_strI(AbSqlData__sget_MAXBLOB())), jr_str(" characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N77011;
BEGIN
        jtbrk_N77011 := FALSE; jtcont_N77011 := FALSE; jres_N77011 := NIL;
        jtry_N77011(); jres_N77011 := jr_takeExc();
        IF jres_N77011 # NIL THEN
            jexc_N77011 := jr_excObj(jres_N77011);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77011) THEN
                l_e := jexc_N77011;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N77011);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: QuoteRequestDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_values := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_userName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_projectInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_userComments);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_budget);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_timeFrame);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_comments);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: QuoteRequestDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_quoteRequestData: Object;
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_quoteRequestData := QuoteRequestData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_values := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, UserData__sget_USERNAME(), QuoteRequest__uget_userName(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_PROJECT_INFO__cQuoteRequestData(l_quoteRequestData), this.f_projectInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_CUSTOMER_COMMENTS__cQuoteRequestData(l_quoteRequestData), this.f_userComments);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_BUDGET__cQuoteRequestData(l_quoteRequestData), this.f_budget);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_TIMEFRAME__cQuoteRequestData(l_quoteRequestData), this.f_timeFrame);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_COMMENTS__cQuoteRequestData(l_quoteRequestData), this.f_comments);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: QuoteRequestDesc) m_setUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_userName := l_value;
END m_setUserName_1__pT_rV;
PROCEDURE (VAR this: QuoteRequestDesc) m_setProjectInfo_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_projectInfo := l_value;
END m_setProjectInfo_1__pT_rV;
PROCEDURE (VAR this: QuoteRequestDesc) m_setUserComments_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_userComments := l_value;
END m_setUserComments_1__pT_rV;
PROCEDURE (VAR this: QuoteRequestDesc) m_setBudget_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_budget := l_value;
END m_setBudget_1__pT_rV;
PROCEDURE (VAR this: QuoteRequestDesc) m_setTimeFrame_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_timeFrame := l_value;
END m_setTimeFrame_1__pT_rV;
PROCEDURE (VAR this: QuoteRequestDesc) m_setComments_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_stringUtil: Object;
BEGIN
        this.f_comments := l_value;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_comments = NIL) THEN
            this.f_comments := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setComments_1__pT_rV;
PROCEDURE (VAR this: QuoteRequestDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userName;
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: QuoteRequestDesc) m_getProjectInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_projectInfo;
    RETURN NIL;
END m_getProjectInfo_0__p_rT;
PROCEDURE (VAR this: QuoteRequestDesc) m_getUserComments_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userComments;
    RETURN NIL;
END m_getUserComments_0__p_rT;
PROCEDURE (VAR this: QuoteRequestDesc) m_getBudget_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_budget;
    RETURN NIL;
END m_getBudget_0__p_rT;
PROCEDURE (VAR this: QuoteRequestDesc) m_getTimeFrame_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeFrame;
    RETURN NIL;
END m_getTimeFrame_0__p_rT;
PROCEDURE (VAR this: QuoteRequestDesc) m_getComments_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_comments;
    RETURN NIL;
END m_getComments_0__p_rT;

