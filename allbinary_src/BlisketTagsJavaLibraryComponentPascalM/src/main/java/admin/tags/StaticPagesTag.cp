(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass StaticPagesTag extends TableTag*)
TYPE
  StaticPagesTag* = POINTER TO StaticPagesTagDesc;
  StaticPagesTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_logUtil*: Object;
    f_xslFile*: Object;
  END;
VAR
  StaticPagesTag__sinit: BOOLEAN;
PROCEDURE StaticPagesTag__clinit*();
BEGIN
    IF StaticPagesTag__sinit THEN RETURN END;
    StaticPagesTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesTag__clinit;
PROCEDURE StaticPagesTag__initFields*(this: StaticPagesTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesTag__initFields;
PROCEDURE StaticPagesTag__init_0__p*(this: StaticPagesTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        StaticPagesTag__u_setTagHelperFactory_1__hO(this, StaticPagesHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        StaticPagesTag__u_setTagRequestHelperFactory_1__hO(this, StaticPagesRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END StaticPagesTag__init_0__p;
PROCEDURE StaticPagesTag__new_0__p*(): Object;
  VAR this: StaticPagesTag;
BEGIN
    StaticPagesTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesTag__new_0__p;
PROCEDURE (VAR this: StaticPagesTagDesc) m_setXsl_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_xslFile := l_value;
END m_setXsl_1__pT_rV;
PROCEDURE (VAR this: StaticPagesTagDesc) m_generateStaticPages_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N70664: Object;
    jexc_N70664: Object;
    jtbrk_N70664: BOOLEAN;
    jtcont_N70664: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70664();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cStaticPagesRequestHelperFactory(StaticPagesRequestHelperFactory__new_0__h(), StaticPagesTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("generateStaticPages"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70664;
BEGIN
        jtbrk_N70664 := FALSE; jtcont_N70664 := FALSE; jres_N70664 := NIL;
        jtry_N70664(); jres_N70664 := jr_takeExc();
        IF jres_N70664 # NIL THEN
            jexc_N70664 := jr_excObj(jres_N70664);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70664) THEN
                l_e := jexc_N70664;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70664) THEN
                l_e := jexc_N70664;
            l_error := jr_str("Failed to generate staticpages table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateStaticPages()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70664);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_generateStaticPages_0__p_rT;
PROCEDURE (VAR this: StaticPagesTagDesc) m_makePublic_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    l_error: Object;
    jres_N71205: Object;
    jexc_N71205: Object;
    jtbrk_N71205: BOOLEAN;
    jtcont_N71205: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71205();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cStaticPagesRequestHelperFactory(StaticPagesRequestHelperFactory__new_0__h(), StaticPagesTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("makePublic"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71205;
BEGIN
        jtbrk_N71205 := FALSE; jtcont_N71205 := FALSE; jres_N71205 := NIL;
        jtry_N71205(); jres_N71205 := jr_takeExc();
        IF jres_N71205 # NIL THEN
            jexc_N71205 := jr_excObj(jres_N71205);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N71205) THEN
                l_e := jexc_N71205;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N71205) THEN
                l_e := jexc_N71205;
            l_error := jr_str("Failed to makePublic");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("makePublic()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71205);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_makePublic_0__p_rT;
PROCEDURE (VAR this: StaticPagesTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_output: Object;
    l_e: Object;
    jres_N71742: Object;
    jexc_N71742: Object;
    jtbrk_N71742: BOOLEAN;
    jtcont_N71742: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71742();
  BEGIN
            IF StaticPagesTag__u_isEnabled_0__h(this.jself) THEN
                IF (StaticPagesTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    IF (jm_compareTo_1__hT__cString(StaticPagesTag__u_getCommand_0__h(this.jself), SearchData__sget_GENERATESTATICPAGES()) = 0) THEN
                        jm_put_2__hTT__cHashMap(StaticPagesTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_TEMPLATEFILENAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_xslFile);
                        IF jr_exc # NIL THEN RETURN END;
                        l_output := StaticPagesTag__u_generateStaticPages_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), l_output);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_compareTo_1__hT__cString(StaticPagesTag__u_getCommand_0__h(this.jself), SearchData__sget_MAKEPUBLIC()) = 0) THEN
                        l_output := StaticPagesTag__u_makePublic_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), l_output);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jretv := StaticPagesTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := StaticPagesTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N71742;
BEGIN
        jtbrk_N71742 := FALSE; jtcont_N71742 := FALSE; jres_N71742 := NIL;
        jtry_N71742(); jres_N71742 := jr_takeExc();
        IF jres_N71742 # NIL THEN
            jexc_N71742 := jr_excObj(jres_N71742);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71742) THEN
                l_e := jexc_N71742;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StaticPagesTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71742) THEN
                l_e := jexc_N71742;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StaticPagesTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71742);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

