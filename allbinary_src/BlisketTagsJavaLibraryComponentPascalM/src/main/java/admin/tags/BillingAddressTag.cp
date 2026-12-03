(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass BillingAddressTag extends TableTag*)
TYPE
  BillingAddressTag* = POINTER TO BillingAddressTagDesc;
  BillingAddressTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
    f_value*: Object;
  END;
VAR
  BillingAddressTag__sinit: BOOLEAN;
PROCEDURE BillingAddressTag__clinit*();
BEGIN
    IF BillingAddressTag__sinit THEN RETURN END;
    BillingAddressTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressTag__clinit;
PROCEDURE BillingAddressTag__initFields*(this: BillingAddressTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressTag__initFields;
PROCEDURE BillingAddressTag__init_0__p*(this: BillingAddressTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BillingAddressTag__u_setTagHelperFactory_1__hO(this, BillingAddressHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        BillingAddressTag__u_setTagRequestHelperFactory_1__hO(this, BillingAddressHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END BillingAddressTag__init_0__p;
PROCEDURE BillingAddressTag__new_0__p*(): Object;
  VAR this: BillingAddressTag;
BEGIN
    BillingAddressTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressTag__new_0__p;
PROCEDURE (VAR this: BillingAddressTagDesc) m_setValue_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_value := l_value;
END m_setValue_1__pT_rV;
PROCEDURE (VAR this: BillingAddressTagDesc) m_set_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70440: Object;
    jexc_N70440: Object;
    jtbrk_N70440: BOOLEAN;
    jtcont_N70440: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70440();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cBillingAddressHelperFactory(BillingAddressHelperFactory__new_0__h(), BillingAddressTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("set"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70440;
BEGIN
        jtbrk_N70440 := FALSE; jtcont_N70440 := FALSE; jres_N70440 := NIL;
        jtry_N70440(); jres_N70440 := jr_takeExc();
        IF jres_N70440 # NIL THEN
            jexc_N70440 := jr_excObj(jres_N70440);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70440) THEN
                l_e := jexc_N70440;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70440) THEN
                l_e := jexc_N70440;
            l_error := jr_str("Failed to set billing Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("set()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70440);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_set_0__p_rT;
PROCEDURE (VAR this: BillingAddressTagDesc) m_setToShippingAddress_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70977: Object;
    jexc_N70977: Object;
    jtbrk_N70977: BOOLEAN;
    jtcont_N70977: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70977();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cBillingAddressHelperFactory(BillingAddressHelperFactory__new_0__h(), BillingAddressTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("setToShippingAddress"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70977;
BEGIN
        jtbrk_N70977 := FALSE; jtcont_N70977 := FALSE; jres_N70977 := NIL;
        jtry_N70977(); jres_N70977 := jr_takeExc();
        IF jres_N70977 # NIL THEN
            jexc_N70977 := jr_excObj(jres_N70977);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70977) THEN
                l_e := jexc_N70977;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70977) THEN
                l_e := jexc_N70977;
            l_error := jr_str("Failed to Set Billing address to Shipping Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setToShippingAddress()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70977);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setToShippingAddress_0__p_rT;
PROCEDURE (VAR this: BillingAddressTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71514: Object;
    jexc_N71514: Object;
    jtbrk_N71514: BOOLEAN;
    jtcont_N71514: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71514();
  BEGIN
            IF BillingAddressTag__u_isEnabled_0__h(this.jself) THEN
                IF (BillingAddressTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    IF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), BillingAddressData__sget_SELECT()) = 0) THEN
                        BillingAddressTag__u_set_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := this.f_EVAL_BODY_INCLUDE; jret := TRUE; RETURN;
                    ELSIF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), BillingAddressData__sget_SETTOSHIPPINGADDRESS()) = 0) THEN
                        BillingAddressTag__u_setToShippingAddress_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jretv := BillingAddressTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := BillingAddressTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N71514;
BEGIN
        jtbrk_N71514 := FALSE; jtcont_N71514 := FALSE; jres_N71514 := NIL;
        jtry_N71514(); jres_N71514 := jr_takeExc();
        IF jres_N71514 # NIL THEN
            jexc_N71514 := jr_excObj(jres_N71514);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71514) THEN
                l_e := jexc_N71514;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN BillingAddressTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71514) THEN
                l_e := jexc_N71514;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN BillingAddressTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71514);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

