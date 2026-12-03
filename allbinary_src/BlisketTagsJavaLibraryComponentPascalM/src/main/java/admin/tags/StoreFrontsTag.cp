(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass StoreFrontsTag extends TableTag*)
TYPE
  StoreFrontsTag* = POINTER TO StoreFrontsTagDesc;
  StoreFrontsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
  END;
VAR
  StoreFrontsTag__sinit: BOOLEAN;
PROCEDURE StoreFrontsTag__clinit*();
BEGIN
    IF StoreFrontsTag__sinit THEN RETURN END;
    StoreFrontsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsTag__clinit;
PROCEDURE StoreFrontsTag__initFields*(this: StoreFrontsTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsTag__initFields;
PROCEDURE StoreFrontsTag__init_0__p*(this: StoreFrontsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        StoreFrontsTag__u_setTagHelperFactory_1__hO(this, StoreFrontsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        StoreFrontsTag__u_setTagRequestHelperFactory_1__hO(this, StoreFrontsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END StoreFrontsTag__init_0__p;
PROCEDURE StoreFrontsTag__new_0__p*(): Object;
  VAR this: StoreFrontsTag;
BEGIN
    StoreFrontsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontsTag__new_0__p;
PROCEDURE (VAR this: StoreFrontsTagDesc) m_generateSelect_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70180: Object;
    jexc_N70180: Object;
    jtbrk_N70180: BOOLEAN;
    jtcont_N70180: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70180();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cTagHelperFactoryInterface(StoreFrontsTag__u_getTagHelperFactoryInterface_0__h(this.jself), StoreFrontsTag__u_getPropertiesHashMap_0__h(this.jself), StoreFrontsTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(jr_classOf(l_anyType), jr_str("generateSelect"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70180;
BEGIN
        jtbrk_N70180 := FALSE; jtcont_N70180 := FALSE; jres_N70180 := NIL;
        jtry_N70180(); jres_N70180 := jr_takeExc();
        IF jres_N70180 # NIL THEN
            jexc_N70180 := jr_excObj(jres_N70180);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70180) THEN
                l_e := jexc_N70180;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70180) THEN
                l_e := jexc_N70180;
            l_error := jr_str("Failed to generate storefronts select");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateSelect()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70180);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_generateSelect_0__p_rT;
PROCEDURE (VAR this: StoreFrontsTagDesc) m_install_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70678: Object;
    jexc_N70678: Object;
    jtbrk_N70678: BOOLEAN;
    jtcont_N70678: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70678();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cTagHelperFactoryInterface(StoreFrontsTag__u_getTagRequestHelperFactoryInterface_0__h(this.jself), StoreFrontsTag__u_getPropertiesHashMap_0__h(this.jself), StoreFrontsTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(jr_classOf(l_anyType), jr_str("install"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70678;
BEGIN
        jtbrk_N70678 := FALSE; jtcont_N70678 := FALSE; jres_N70678 := NIL;
        jtry_N70678(); jres_N70678 := jr_takeExc();
        IF jres_N70678 # NIL THEN
            jexc_N70678 := jr_excObj(jres_N70678);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70678) THEN
                l_e := jexc_N70678;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70678) THEN
                l_e := jexc_N70678;
            l_error := jr_str("Failed to generate storefronts select");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateSelect()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70678);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_install_0__p_rT;
PROCEDURE (VAR this: StoreFrontsTagDesc) m_sendStoreCreatedEmails_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N71176: Object;
    jexc_N71176: Object;
    jtbrk_N71176: BOOLEAN;
    jtcont_N71176: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71176();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cTagHelperFactoryInterface(StoreFrontsTag__u_getTagRequestHelperFactoryInterface_0__h(this.jself), StoreFrontsTag__u_getPropertiesHashMap_0__h(this.jself), StoreFrontsTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(jr_classOf(l_anyType), jr_str("sendStoreCreatedEmails"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71176;
BEGIN
        jtbrk_N71176 := FALSE; jtcont_N71176 := FALSE; jres_N71176 := NIL;
        jtry_N71176(); jres_N71176 := jr_takeExc();
        IF jres_N71176 # NIL THEN
            jexc_N71176 := jr_excObj(jres_N71176);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N71176) THEN
                l_e := jexc_N71176;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N71176) THEN
                l_e := jexc_N71176;
            l_error := jr_str("Failed to send email");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("sendStoreCreatedEmails()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71176);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_sendStoreCreatedEmails_0__p_rT;
PROCEDURE (VAR this: StoreFrontsTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_storeFrontData: Object;
    l_e: Object;
    jres_N71674: Object;
    jexc_N71674: Object;
    jtbrk_N71674: BOOLEAN;
    jtcont_N71674: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71674();
  BEGIN
            IF StoreFrontsTag__u_isEnabled_0__h(this.jself) THEN
                IF (StoreFrontsTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    l_storeFrontData := StoreFrontData__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(StoreFrontsTag__u_getCommand_0__h(this.jself), jgetf_SELECT__cStoreFrontData(l_storeFrontData)) = 0) THEN
                        jm_print_1__hO(jm_getOut_0__h(this.f_pageContext), StoreFrontsTag__u_generateSelect_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(StoreFrontsTag__u_getCommand_0__h(this.jself), jgetf_INSTALL__cStoreFrontData(l_storeFrontData)) = 0) THEN
                        jm_put_2__hTO__cHashMap(StoreFrontsTag__u_getPropertiesHashMap_0__h(this.jself), jr_str("current"), StoreFrontsTag__u_getCurrent_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_put_2__hTO__cHashMap(StoreFrontsTag__u_getPropertiesHashMap_0__h(this.jself), jr_str("total"), StoreFrontsTag__u_getTotal_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_intValue_0__h__cInteger(StoreFrontsTag__u_getCurrent_0__h(this.jself)) = jm_intValue_0__h__cInteger(StoreFrontsTag__u_getTotal_0__h(this.jself))) THEN
                            jretv := TagSupport__sget_EVAL_BODY_INCLUDE(); jret := TRUE; RETURN;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        StoreFrontsTag__u_install_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(StoreFrontsTag__u_getCommand_0__h(this.jself), jgetf_INSTALL_COMPLETE__cStoreFrontData(l_storeFrontData)) = 0) THEN
                        StoreFrontsTag__u_sendStoreCreatedEmails_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jretv := StoreFrontsTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := StoreFrontsTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N71674;
BEGIN
        jtbrk_N71674 := FALSE; jtcont_N71674 := FALSE; jres_N71674 := NIL;
        jtry_N71674(); jres_N71674 := jr_takeExc();
        IF jres_N71674 # NIL THEN
            jexc_N71674 := jr_excObj(jres_N71674);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71674) THEN
                l_e := jexc_N71674;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreFrontsTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71674) THEN
                l_e := jexc_N71674;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreFrontsTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71674);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

