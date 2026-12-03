(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass StoreWorkFlowTag extends HelperTag*)
TYPE
  StoreWorkFlowTag* = POINTER TO StoreWorkFlowTagDesc;
  StoreWorkFlowTagDesc* = EXTENSIBLE RECORD (HelperTagDesc)
    f_logUtil*: Object;
    f_viewName*: Object;
    f_viewFile*: Object;
  END;
VAR
  StoreWorkFlowTag__sinit: BOOLEAN;
PROCEDURE StoreWorkFlowTag__clinit*();
BEGIN
    IF StoreWorkFlowTag__sinit THEN RETURN END;
    StoreWorkFlowTag__sinit := TRUE;
    HelperTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreWorkFlowTag__clinit;
PROCEDURE StoreWorkFlowTag__initFields*(this: StoreWorkFlowTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreWorkFlowTag__initFields;
PROCEDURE StoreWorkFlowTag__init_0__p*(this: StoreWorkFlowTag);
BEGIN
        HelperTag__init_1__hO(this, StoreTagWorkFlowHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        StoreWorkFlowTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END StoreWorkFlowTag__init_0__p;
PROCEDURE StoreWorkFlowTag__new_0__p*(): Object;
  VAR this: StoreWorkFlowTag;
BEGIN
    StoreWorkFlowTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreWorkFlowTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreWorkFlowTag__new_0__p;
PROCEDURE (VAR this: StoreWorkFlowTagDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_viewName := l_value;
        jm_put_2__hTT__cHashMap(StoreWorkFlowTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_viewName);
        IF jr_exc # NIL THEN RETURN END;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: StoreWorkFlowTagDesc) m_process_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N70514: Object;
    jexc_N70514: Object;
    jtbrk_N70514: BOOLEAN;
    jtcont_N70514: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N70514();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(StoreWorkFlowTag__u_getHelper_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_PROCESS__cCommonStrings(StoreWorkFlowTag__uget_commonStrings(this.jself)), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Integer(jm_invoke_2__hON__cMethod(l_method, StoreWorkFlowTag__u_getHelper_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_intValue_0__h__cInteger(l_result); jret := TRUE; RETURN;
  END jtry_N70514;
BEGIN
        jtbrk_N70514 := FALSE; jtcont_N70514 := FALSE; jres_N70514 := NIL;
        jtry_N70514(); jres_N70514 := jr_takeExc();
        IF jres_N70514 # NIL THEN
            jexc_N70514 := jr_excObj(jres_N70514);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N70514) THEN
                l_e := jexc_N70514;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            ELSE
                jr_throw(jres_N70514);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_process_0__p_rI;
PROCEDURE (VAR this: StoreWorkFlowTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71078: Object;
    jexc_N71078: Object;
    jtbrk_N71078: BOOLEAN;
    jtcont_N71078: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71078();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DO_START_TAG__cTagStrings(StoreWorkFlowTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            StoreWorkFlowTag__u_setHelper_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := StoreWorkFlowTag__u_process_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N71078;
BEGIN
        jtbrk_N71078 := FALSE; jtcont_N71078 := FALSE; jres_N71078 := NIL;
        jtry_N71078(); jres_N71078 := jr_takeExc();
        IF jres_N71078 # NIL THEN
            jexc_N71078 := jr_excObj(jres_N71078);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71078) THEN
                l_e := jexc_N71078;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreWorkFlowTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71078) THEN
                l_e := jexc_N71078;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreWorkFlowTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71078);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

