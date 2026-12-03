(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass CategoryTag extends TableTag*)
TYPE
  CategoryTag* = POINTER TO CategoryTagDesc;
  CategoryTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
    f_xsl*: Object;
  END;
VAR
  CategoryTag__sinit: BOOLEAN;
PROCEDURE CategoryTag__clinit*();
BEGIN
    IF CategoryTag__sinit THEN RETURN END;
    CategoryTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryTag__clinit;
PROCEDURE CategoryTag__initFields*(this: CategoryTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryTag__initFields;
PROCEDURE CategoryTag__init_0__p*(this: CategoryTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        CategoryTag__u_setTagHelperFactory_1__hO(this, CategoryHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CategoryTag__u_setTagRequestHelperFactory_1__hO(this, CategoryRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END CategoryTag__init_0__p;
PROCEDURE CategoryTag__new_0__p*(): Object;
  VAR this: CategoryTag;
BEGIN
    CategoryTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryTag__new_0__p;
PROCEDURE (VAR this: CategoryTagDesc) m_setXsl_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_xsl := l_value;
END m_setXsl_1__pT_rV;
PROCEDURE (VAR this: CategoryTagDesc) m_viewCategory_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70605: Object;
    jexc_N70605: Object;
    jtbrk_N70605: BOOLEAN;
    jtcont_N70605: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70605();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cCategoryRequestHelperFactory(CategoryRequestHelperFactory__new_0__h(), CategoryTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("viewCategory"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70605;
BEGIN
        jtbrk_N70605 := FALSE; jtcont_N70605 := FALSE; jres_N70605 := NIL;
        jtry_N70605(); jres_N70605 := jr_takeExc();
        IF jres_N70605 # NIL THEN
            jexc_N70605 := jr_excObj(jres_N70605);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70605) THEN
                l_e := jexc_N70605;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70605) THEN
                l_e := jexc_N70605;
            l_error := jr_str("Failed to view a Category");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("viewCategory()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70605);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_viewCategory_0__p_rT;
PROCEDURE (VAR this: CategoryTagDesc) m_viewCategories_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N71142: Object;
    jexc_N71142: Object;
    jtbrk_N71142: BOOLEAN;
    jtcont_N71142: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71142();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cCategoryRequestHelperFactory(CategoryRequestHelperFactory__new_0__h(), CategoryTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("viewCategories"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71142;
BEGIN
        jtbrk_N71142 := FALSE; jtcont_N71142 := FALSE; jres_N71142 := NIL;
        jtry_N71142(); jres_N71142 := jr_takeExc();
        IF jres_N71142 # NIL THEN
            jexc_N71142 := jr_excObj(jres_N71142);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N71142) THEN
                l_e := jexc_N71142;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N71142) THEN
                l_e := jexc_N71142;
            l_error := jr_str("Failed to view a Categories");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("viewCategories()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71142);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_viewCategories_0__p_rT;
PROCEDURE (VAR this: CategoryTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_output: Object;
    l_e: Object;
    jres_N71679: Object;
    jexc_N71679: Object;
    jtbrk_N71679: BOOLEAN;
    jtcont_N71679: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71679();
  BEGIN
            IF CategoryTag__u_isEnabled_0__h(this.jself) THEN
                IF (CategoryTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    jm_put_2__hTT__cHashMap(CategoryTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_TEMPLATEFILENAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_xsl);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(CategoryTag__u_getCommand_0__h(this.jself), jgetf_VIEW__cCategoryData(CategoryData__s_getInstance_0__h())) = 0) THEN
                        l_output := CategoryTag__u_viewCategory_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(CategoryTag__uget_pageContext(this.jself)), l_output);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(CategoryTag__u_getCommand_0__h(this.jself), jgetf_VIEW__cCategoryData(CategoryData__s_getInstance_0__h())) = 0) THEN
                        l_output := CategoryTag__u_viewCategories_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(CategoryTag__uget_pageContext(this.jself)), l_output);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jretv := CategoryTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := CategoryTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N71679;
BEGIN
        jtbrk_N71679 := FALSE; jtcont_N71679 := FALSE; jres_N71679 := NIL;
        jtry_N71679(); jres_N71679 := jr_takeExc();
        IF jres_N71679 # NIL THEN
            jexc_N71679 := jr_excObj(jres_N71679);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71679) THEN
                l_e := jexc_N71679;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN CategoryTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71679) THEN
                l_e := jexc_N71679;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN CategoryTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71679);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

