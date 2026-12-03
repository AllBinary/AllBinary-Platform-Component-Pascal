(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass QuoteRequestTag extends TableTag*)
TYPE
  QuoteRequestTag* = POINTER TO QuoteRequestTagDesc;
  QuoteRequestTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
    f_storeName*: Object;
  END;
VAR
  QuoteRequestTag__sinit: BOOLEAN;
PROCEDURE QuoteRequestTag__clinit*();
BEGIN
    IF QuoteRequestTag__sinit THEN RETURN END;
    QuoteRequestTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestTag__clinit;
PROCEDURE QuoteRequestTag__initFields*(this: QuoteRequestTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestTag__initFields;
PROCEDURE QuoteRequestTag__init_0__p*(this: QuoteRequestTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        QuoteRequestTag__u_setTagHelperFactory_1__hO(this, QuoteHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequestTag__u_setTagRequestHelperFactory_1__hO(this, QuoteRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END QuoteRequestTag__init_0__p;
PROCEDURE QuoteRequestTag__new_0__p*(): Object;
  VAR this: QuoteRequestTag;
BEGIN
    QuoteRequestTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequestTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequestTag__new_0__p;
PROCEDURE (VAR this: QuoteRequestTagDesc) m_setStoreName_1__pT_rV*(l_storeName: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_storeName;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: QuoteRequestTagDesc) m_email_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70584: Object;
    jexc_N70584: Object;
    jtbrk_N70584: BOOLEAN;
    jtcont_N70584: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70584();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cQuoteHelperFactory(QuoteHelperFactory__new_0__h(), QuoteRequestTag__u_getPropertiesHashMap_0__h(this.jself), QuoteRequestTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("email"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70584;
BEGIN
        jtbrk_N70584 := FALSE; jtcont_N70584 := FALSE; jres_N70584 := NIL;
        jtry_N70584(); jres_N70584 := jr_takeExc();
        IF jres_N70584 # NIL THEN
            jexc_N70584 := jr_excObj(jres_N70584);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70584) THEN
                l_e := jexc_N70584;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70584) THEN
                l_e := jexc_N70584;
            l_error := jr_str("Failed to send QuoteRequest emails");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("sendEmail()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70584);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_email_0__p_rT;
PROCEDURE (VAR this: QuoteRequestTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71118: Object;
    jexc_N71118: Object;
    jtbrk_N71118: BOOLEAN;
    jtcont_N71118: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71118();
  BEGIN
            IF (QuoteRequestTag__u_getCommand_0__h(this.jself) # NIL) THEN
                jm_put_2__hTT__cHashMap(QuoteRequestTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), this.f_storeName);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(QuoteRequestTag__u_getCommand_0__h(this.jself), jr_str("EMAIL")) = 0) THEN
                    QuoteRequestTag__u_email_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := this.f_EVAL_BODY_INCLUDE; jret := TRUE; RETURN;
                ELSE
                    jretv := QuoteRequestTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := QuoteRequestTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N71118;
BEGIN
        jtbrk_N71118 := FALSE; jtcont_N71118 := FALSE; jres_N71118 := NIL;
        jtry_N71118(); jres_N71118 := jr_takeExc();
        IF jres_N71118 # NIL THEN
            jexc_N71118 := jr_excObj(jres_N71118);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71118) THEN
                l_e := jexc_N71118;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN QuoteRequestTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71118) THEN
                l_e := jexc_N71118;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN QuoteRequestTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71118);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

