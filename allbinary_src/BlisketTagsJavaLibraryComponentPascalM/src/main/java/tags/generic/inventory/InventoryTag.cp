(* Generated Code Do Not Modify *)
(*jpackage tags.generic.inventory*)

(*jclass InventoryTag extends StoreValidationTransformTag*)
TYPE
  InventoryTag* = POINTER TO InventoryTagDesc;
  InventoryTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
    f_logUtil*: Object;
  END;
VAR
  InventoryTag__sinit: BOOLEAN;
PROCEDURE InventoryTag__clinit*();
BEGIN
    IF InventoryTag__sinit THEN RETURN END;
    InventoryTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryTag__clinit;
PROCEDURE InventoryTag__initFields*(this: InventoryTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryTag__initFields;
PROCEDURE InventoryTag__init_0__p*(this: InventoryTag);
BEGIN
        StoreValidationTransformTag__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        InventoryTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InventoryTag__init_0__p;
PROCEDURE InventoryTag__new_0__p*(): Object;
  VAR this: InventoryTag;
BEGIN
    InventoryTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryTag__new_0__p;
PROCEDURE (VAR this: InventoryTagDesc) m_search_0__p_rV*(), EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_addressHelperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    l_e2: Object;
    jres_N70884: Object;
    jexc_N70884: Object;
    jtbrk_N70884: BOOLEAN;
    jtcont_N70884: BOOLEAN;
    jres_N71373: Object;
    jexc_N71373: Object;
    jtbrk_N71373: BOOLEAN;
    jtcont_N71373: BOOLEAN;
  PROCEDURE ^ jtry_N70884();
  PROCEDURE ^ jtry_N71373();
  PROCEDURE jtry_N70884();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cInventoryHelperFactory(InventoryHelperFactory__new_0__h(), InventoryTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHelperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_addressHelperClass, jr_str("search"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jm_print_1__hT(jm_getOut_0__h(InventoryTag__uget_pageContext(this.jself)), l_result);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70884;
  PROCEDURE jtry_N71373();
  BEGIN
                jm_print_1__hT(jm_getOut_0__h(InventoryTag__uget_pageContext(this.jself)), jr_concat(l_error, jr_str("<br>")));
                IF jr_exc # NIL THEN RETURN END;
                jm_print_1__hT(jm_getOut_0__h(InventoryTag__uget_pageContext(this.jself)), jr_concat(jr_concat(jr_str("Exception: "), jr_strO(l_e)), jr_str("<br>")));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N71373;
BEGIN
        jtbrk_N70884 := FALSE; jtcont_N70884 := FALSE; jres_N70884 := NIL;
        jtry_N70884(); jres_N70884 := jr_takeExc();
        IF jres_N70884 # NIL THEN
            jexc_N70884 := jr_excObj(jres_N70884);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_LicensingException(jexc_N70884) THEN
                l_e := jexc_N70884;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N70884) THEN
                l_e := jexc_N70884;
            l_error := jr_str("Failed to search Inventory by keyword");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("search()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N71373 := FALSE; jtcont_N71373 := FALSE; jres_N71373 := NIL;
            jtry_N71373(); jres_N71373 := jr_takeExc();
            IF jres_N71373 # NIL THEN
                jexc_N71373 := jr_excObj(jres_N71373);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71373) THEN
                    l_e2 := jexc_N71373;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LICENSINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception in Exception Handling"), this.jself, jr_str("search()"), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N71373);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            ELSE
                jr_throw(jres_N70884);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_search_0__p_rV;
PROCEDURE (VAR this: InventoryTagDesc) m_viewSummary_0__p_rV*(), EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    l_e2: Object;
    jres_N71685: Object;
    jexc_N71685: Object;
    jtbrk_N71685: BOOLEAN;
    jtcont_N71685: BOOLEAN;
    jres_N72174: Object;
    jexc_N72174: Object;
    jtbrk_N72174: BOOLEAN;
    jtcont_N72174: BOOLEAN;
  PROCEDURE ^ jtry_N71685();
  PROCEDURE ^ jtry_N72174();
  PROCEDURE jtry_N71685();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cInventoryHelperFactory(InventoryHelperFactory__new_0__h(), InventoryTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("viewSummary"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jm_print_1__hT(jm_getOut_0__h(InventoryTag__uget_pageContext(this.jself)), l_result);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71685;
  PROCEDURE jtry_N72174();
  BEGIN
                jm_print_1__hT(jm_getOut_0__h(InventoryTag__uget_pageContext(this.jself)), jr_concat(l_error, jr_str("<br>")));
                IF jr_exc # NIL THEN RETURN END;
                jm_print_1__hT(jm_getOut_0__h(InventoryTag__uget_pageContext(this.jself)), jr_concat(jr_concat(jr_str("Exception: "), jr_strO(l_e)), jr_str("<br>")));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N72174;
BEGIN
        jtbrk_N71685 := FALSE; jtcont_N71685 := FALSE; jres_N71685 := NIL;
        jtry_N71685(); jres_N71685 := jr_takeExc();
        IF jres_N71685 # NIL THEN
            jexc_N71685 := jr_excObj(jres_N71685);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_LicensingException(jexc_N71685) THEN
                l_e := jexc_N71685;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N71685) THEN
                l_e := jexc_N71685;
            l_error := jr_str("Failed to View Summary");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("viewSummary()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N72174 := FALSE; jtcont_N72174 := FALSE; jres_N72174 := NIL;
            jtry_N72174(); jres_N72174 := jr_takeExc();
            IF jres_N72174 # NIL THEN
                jexc_N72174 := jr_excObj(jres_N72174);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72174) THEN
                    l_e2 := jexc_N72174;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LICENSINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception in Exception Handling"), this.jself, jr_str("viewSummary())"), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N72174);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            ELSE
                jr_throw(jres_N71685);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_viewSummary_0__p_rV;
PROCEDURE (VAR this: InventoryTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72486: Object;
    jexc_N72486: Object;
    jtbrk_N72486: BOOLEAN;
    jtcont_N72486: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N72486();
  BEGIN
            IF (InventoryTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_SEARCH()) = 0) THEN
                    InventoryTag__u_setName_1__hT(this.jself, jr_str("Basic Search Inventory View"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.inventory.AutoSearchValidationInventoryView"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_search_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := InventoryTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEWSUMMARY()) = 0) THEN
                    InventoryTag__u_setName_1__hT(this.jself, jr_str("Basic Inventory View"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.inventory.AutoValidationInventoryView"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_viewSummary_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := InventoryTag__uget_EVAL_BODY_INCLUDE(this.jself); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    InventoryTag__u_setName_1__hT(this.jself, jr_str("Basic Inventory View"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.inventory.AutoValidationInventoryView"));
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := InventoryTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(InventoryTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72486;
BEGIN
        jtbrk_N72486 := FALSE; jtcont_N72486 := FALSE; jres_N72486 := NIL;
        jtry_N72486(); jres_N72486 := jr_takeExc();
        IF jres_N72486 # NIL THEN
            jexc_N72486 := jr_excObj(jres_N72486);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N72486) THEN
                l_e := jexc_N72486;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN InventoryTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N72486) THEN
                l_e := jexc_N72486;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN InventoryTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N72486);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

