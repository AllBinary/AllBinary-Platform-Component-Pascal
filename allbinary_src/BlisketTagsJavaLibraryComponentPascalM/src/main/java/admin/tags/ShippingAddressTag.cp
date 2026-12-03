(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass ShippingAddressTag extends TableTag*)
TYPE
  ShippingAddressTag* = POINTER TO ShippingAddressTagDesc;
  ShippingAddressTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
    f_value*: Object;
  END;
VAR
  ShippingAddressTag__sinit: BOOLEAN;
PROCEDURE ShippingAddressTag__clinit*();
BEGIN
    IF ShippingAddressTag__sinit THEN RETURN END;
    ShippingAddressTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressTag__clinit;
PROCEDURE ShippingAddressTag__initFields*(this: ShippingAddressTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressTag__initFields;
PROCEDURE ShippingAddressTag__init_0__p*(this: ShippingAddressTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ShippingAddressTag__u_setTagHelperFactory_1__hO(this, ShippingAddressHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        ShippingAddressTag__u_setTagRequestHelperFactory_1__hO(this, ShippingAddressHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END ShippingAddressTag__init_0__p;
PROCEDURE ShippingAddressTag__new_0__p*(): Object;
  VAR this: ShippingAddressTag;
BEGIN
    ShippingAddressTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingAddressTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingAddressTag__new_0__p;
PROCEDURE (VAR this: ShippingAddressTagDesc) m_setValue_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_value := l_value;
END m_setValue_1__pT_rV;
PROCEDURE (VAR this: ShippingAddressTagDesc) m_set_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70430: Object;
    jexc_N70430: Object;
    jtbrk_N70430: BOOLEAN;
    jtcont_N70430: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70430();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cShippingAddressHelperFactory(ShippingAddressHelperFactory__new_0__h(), ShippingAddressTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("set"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70430;
BEGIN
        jtbrk_N70430 := FALSE; jtcont_N70430 := FALSE; jres_N70430 := NIL;
        jtry_N70430(); jres_N70430 := jr_takeExc();
        IF jres_N70430 # NIL THEN
            jexc_N70430 := jr_excObj(jres_N70430);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70430) THEN
                l_e := jexc_N70430;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70430) THEN
                l_e := jexc_N70430;
            l_error := jr_str("Failed to set Shipping Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("set()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70430);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_set_0__p_rT;
PROCEDURE (VAR this: ShippingAddressTagDesc) m_setToBillingAddress_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70967: Object;
    jexc_N70967: Object;
    jtbrk_N70967: BOOLEAN;
    jtcont_N70967: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70967();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cShippingAddressHelperFactory(ShippingAddressHelperFactory__new_0__h(), ShippingAddressTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("setToBillingAddress"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70967;
BEGIN
        jtbrk_N70967 := FALSE; jtcont_N70967 := FALSE; jres_N70967 := NIL;
        jtry_N70967(); jres_N70967 := jr_takeExc();
        IF jres_N70967 # NIL THEN
            jexc_N70967 := jr_excObj(jres_N70967);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70967) THEN
                l_e := jexc_N70967;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70967) THEN
                l_e := jexc_N70967;
            l_error := jr_str("Failed Setting Shipping address to Billing Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setShippingAddressToBillingAddress()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70967);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setToBillingAddress_0__p_rT;
PROCEDURE (VAR this: ShippingAddressTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71504: Object;
    jexc_N71504: Object;
    jtbrk_N71504: BOOLEAN;
    jtcont_N71504: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71504();
  BEGIN
            IF ShippingAddressTag__u_isEnabled_0__h(this.jself) THEN
                IF (ShippingAddressTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    IF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), ShippingAddressData__sget_SELECT()) = 0) THEN
                        ShippingAddressTag__u_set_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := this.f_EVAL_BODY_INCLUDE; jret := TRUE; RETURN;
                    ELSIF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), ShippingAddressData__sget_SETTOBILLINGADDRESS()) = 0) THEN
                        ShippingAddressTag__u_setToBillingAddress_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jretv := ShippingAddressTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := ShippingAddressTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N71504;
BEGIN
        jtbrk_N71504 := FALSE; jtcont_N71504 := FALSE; jres_N71504 := NIL;
        jtry_N71504(); jres_N71504 := jr_takeExc();
        IF jres_N71504 # NIL THEN
            jexc_N71504 := jr_excObj(jres_N71504);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71504) THEN
                l_e := jexc_N71504;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ShippingAddressTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71504) THEN
                l_e := jexc_N71504;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ShippingAddressTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71504);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

