(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass PaymentTag extends TableTag*)
TYPE
  PaymentTag* = POINTER TO PaymentTagDesc;
  PaymentTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
    f_storeName*: Object;
    f_propertiesHashMap*: Object;
  END;
VAR
  PaymentTag__sinit: BOOLEAN;
PROCEDURE PaymentTag__clinit*();
BEGIN
    IF PaymentTag__sinit THEN RETURN END;
    PaymentTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTag__clinit;
PROCEDURE PaymentTag__initFields*(this: PaymentTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTag__initFields;
PROCEDURE PaymentTag__init_0__p*(this: PaymentTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PaymentTag__u_setTagHelperFactory_1__hO(this, PaymentHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PaymentTag__u_setTagRequestHelperFactory_1__hO(this, PaymentHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END PaymentTag__init_0__p;
PROCEDURE PaymentTag__new_0__p*(): Object;
  VAR this: PaymentTag;
BEGIN
    PaymentTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTag__new_0__p;
PROCEDURE (VAR this: PaymentTagDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_value;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: PaymentTagDesc) m_select_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N73229: Object;
    jexc_N73229: Object;
    jtbrk_N73229: BOOLEAN;
    jtcont_N73229: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73229();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cPaymentHelperFactory(PaymentHelperFactory__new_0__h(), PaymentTag__u_getPropertiesHashMap_0__h(this.jself), PaymentTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("select"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73229;
BEGIN
        jtbrk_N73229 := FALSE; jtcont_N73229 := FALSE; jres_N73229 := NIL;
        jtry_N73229(); jres_N73229 := jr_takeExc();
        IF jres_N73229 # NIL THEN
            jexc_N73229 := jr_excObj(jres_N73229);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N73229) THEN
                l_e := jexc_N73229;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N73229) THEN
                l_e := jexc_N73229;
            l_error := jr_str("Failed to select Payment");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("selectPayment()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73229);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_select_0__p_rT;
PROCEDURE (VAR this: PaymentTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_output: Object;
    l_e: Object;
    jres_N73763: Object;
    jexc_N73763: Object;
    jtbrk_N73763: BOOLEAN;
    jtcont_N73763: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N73763();
  BEGIN
            IF PaymentTag__u_isEnabled_0__h(this.jself) THEN
                this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(this.f_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), this.f_storeName);
                IF jr_exc # NIL THEN RETURN END;
                IF (PaymentTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    IF (jm_compareTo_1__hT__cString(PaymentTag__u_getCommand_0__h(this.jself), PaymentData__sget_SELECT()) = 0) THEN
                        l_output := PaymentTag__u_select_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := this.f_EVAL_BODY_INCLUDE; jret := TRUE; RETURN;
                    ELSE
                        jretv := PaymentTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := PaymentTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N73763;
BEGIN
        jtbrk_N73763 := FALSE; jtcont_N73763 := FALSE; jres_N73763 := NIL;
        jtry_N73763(); jres_N73763 := jr_takeExc();
        IF jres_N73763 # NIL THEN
            jexc_N73763 := jr_excObj(jres_N73763);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N73763) THEN
                l_e := jexc_N73763;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN PaymentTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N73763) THEN
                l_e := jexc_N73763;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN PaymentTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N73763);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

