(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass StoreFrontTag extends CustomTagSupport*)
TYPE
  StoreFrontTag* = POINTER TO StoreFrontTagDesc;
  StoreFrontTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_logUtil*: Object;
    f_command*: Object;
    f_storeName*: Object;
    f_propertiesHashMap*: Object;
  END;
VAR
  StoreFrontTag__sinit: BOOLEAN;
PROCEDURE StoreFrontTag__clinit*();
BEGIN
    IF StoreFrontTag__sinit THEN RETURN END;
    StoreFrontTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontTag__clinit;
PROCEDURE StoreFrontTag__initFields*(this: StoreFrontTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontTag__initFields;
PROCEDURE StoreFrontTag__init_0__p*(this: StoreFrontTag);
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontTag__init_0__p;
PROCEDURE StoreFrontTag__new_0__p*(): Object;
  VAR this: StoreFrontTag;
BEGIN
    StoreFrontTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontTag__new_0__p;
PROCEDURE (VAR this: StoreFrontTagDesc) m_setCommand_1__pT_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        this.f_command := l_command;
END m_setCommand_1__pT_rV;
PROCEDURE (VAR this: StoreFrontTagDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_value;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontTagDesc) m_getCurrentLocation_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N72702: Object;
    jexc_N72702: Object;
    jtbrk_N72702: BOOLEAN;
    jtcont_N72702: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72702();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cStoreFrontHelperFactory(StoreFrontHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(jr_classOf(l_anyType), jr_str("getCurrentLocation"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72702;
BEGIN
        jtbrk_N72702 := FALSE; jtcont_N72702 := FALSE; jres_N72702 := NIL;
        jtry_N72702(); jres_N72702 := jr_takeExc();
        IF jres_N72702 # NIL THEN
            jexc_N72702 := jr_excObj(jres_N72702);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N72702) THEN
                l_e := jexc_N72702;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N72702) THEN
                l_e := jexc_N72702;
            l_error := jr_str("Failed to retrieve current location");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getCurrentLocation()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72702);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getCurrentLocation_0__p_rT;
PROCEDURE (VAR this: StoreFrontTagDesc) m_getCurrentHomeLocation_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N73204: Object;
    jexc_N73204: Object;
    jtbrk_N73204: BOOLEAN;
    jtcont_N73204: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73204();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cStoreFrontHelperFactory(StoreFrontHelperFactory__new_0__h(), this.f_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(jr_classOf(l_anyType), jr_str("getCurrentHomeLocation"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73204;
BEGIN
        jtbrk_N73204 := FALSE; jtcont_N73204 := FALSE; jres_N73204 := NIL;
        jtry_N73204(); jres_N73204 := jr_takeExc();
        IF jres_N73204 # NIL THEN
            jexc_N73204 := jr_excObj(jres_N73204);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N73204) THEN
                l_e := jexc_N73204;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N73204) THEN
                l_e := jexc_N73204;
            l_error := jr_str("Failed to retrieve current home location");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getCurrentHomeLocation()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73204);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getCurrentHomeLocation_0__p_rT;
PROCEDURE (VAR this: StoreFrontTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73706: Object;
    jexc_N73706: Object;
    jtbrk_N73706: BOOLEAN;
    jtcont_N73706: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N73706();
  BEGIN
            IF (this.f_command # NIL) THEN
                this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(this.f_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), this.f_storeName);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_GETCURRENTLOCATION()) = 0) THEN
                    jm_print_1__hO(jm_getOut_0__h(StoreFrontTag__uget_pageContext(this.jself)), StoreFrontTag__u_getCurrentLocation_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_GETCURRENTHOMELOCATION()) = 0) THEN
                    jm_print_1__hO(jm_getOut_0__h(StoreFrontTag__uget_pageContext(this.jself)), StoreFrontTag__u_getCurrentHomeLocation_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := StoreFrontTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N73706;
BEGIN
        jtbrk_N73706 := FALSE; jtcont_N73706 := FALSE; jres_N73706 := NIL;
        jtry_N73706(); jres_N73706 := jr_takeExc();
        IF jres_N73706 # NIL THEN
            jexc_N73706 := jr_excObj(jres_N73706);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N73706) THEN
                l_e := jexc_N73706;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreFrontTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N73706) THEN
                l_e := jexc_N73706;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreFrontTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N73706);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

