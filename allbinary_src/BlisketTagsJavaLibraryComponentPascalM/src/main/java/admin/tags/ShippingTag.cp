(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass ShippingTag extends CustomTagSupport*)
TYPE
  ShippingTag* = POINTER TO ShippingTagDesc;
  ShippingTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_logUtil*: Object;
    f_command*: Object;
    f_storeName*: Object;
    f_propertiesHashMap*: Object;
  END;
VAR
  ShippingTag__sinit: BOOLEAN;
PROCEDURE ShippingTag__clinit*();
BEGIN
    IF ShippingTag__sinit THEN RETURN END;
    ShippingTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingTag__clinit;
PROCEDURE ShippingTag__initFields*(this: ShippingTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingTag__initFields;
PROCEDURE ShippingTag__init_0__p*(this: ShippingTag);
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingTag__init_0__p;
PROCEDURE ShippingTag__new_0__p*(): Object;
  VAR this: ShippingTag;
BEGIN
    ShippingTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingTag__new_0__p;
PROCEDURE (VAR this: ShippingTagDesc) m_setCommand_1__pT_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        this.f_command := l_command;
END m_setCommand_1__pT_rV;
PROCEDURE (VAR this: ShippingTagDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_value;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: ShippingTagDesc) m_setShippingType_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N73028: Object;
    jexc_N73028: Object;
    jtbrk_N73028: BOOLEAN;
    jtcont_N73028: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73028();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cShippingHelperFactory(ShippingHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("setShippingType"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73028;
BEGIN
        jtbrk_N73028 := FALSE; jtcont_N73028 := FALSE; jres_N73028 := NIL;
        jtry_N73028(); jres_N73028 := jr_takeExc();
        IF jres_N73028 # NIL THEN
            jexc_N73028 := jr_excObj(jres_N73028);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N73028) THEN
                l_e := jexc_N73028;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N73028) THEN
                l_e := jexc_N73028;
            l_error := jr_str("Failed to view Shipping Type");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setShippingType()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73028);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setShippingType_0__p_rT;
PROCEDURE (VAR this: ShippingTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73565: Object;
    jexc_N73565: Object;
    jtbrk_N73565: BOOLEAN;
    jtcont_N73565: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N73565();
  BEGIN
            IF (this.f_command # NIL) THEN
                this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(this.f_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), this.f_storeName);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_SETSHIPPINGTYPE()) = 0) THEN
                    ShippingTag__u_setShippingType_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := ShippingTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N73565;
BEGIN
        jtbrk_N73565 := FALSE; jtcont_N73565 := FALSE; jres_N73565 := NIL;
        jtry_N73565(); jres_N73565 := jr_takeExc();
        IF jres_N73565 # NIL THEN
            jexc_N73565 := jr_excObj(jres_N73565);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N73565) THEN
                l_e := jexc_N73565;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ShippingTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N73565) THEN
                l_e := jexc_N73565;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ShippingTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N73565);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

