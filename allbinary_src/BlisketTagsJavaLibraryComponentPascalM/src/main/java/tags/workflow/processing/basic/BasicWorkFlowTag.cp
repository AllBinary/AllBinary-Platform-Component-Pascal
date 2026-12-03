(* Generated Code Do Not Modify *)
(*jpackage tags.workflow.processing.basic*)

(*jclass BasicWorkFlowTag extends StoreWorkFlowTag*)
TYPE
  BasicWorkFlowTag* = POINTER TO BasicWorkFlowTagDesc;
  BasicWorkFlowTagDesc* = EXTENSIBLE RECORD (StoreWorkFlowTagDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicWorkFlowTag__sinit: BOOLEAN;
PROCEDURE BasicWorkFlowTag__clinit*();
BEGIN
    IF BasicWorkFlowTag__sinit THEN RETURN END;
    BasicWorkFlowTag__sinit := TRUE;
    StoreWorkFlowTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicWorkFlowTag__clinit;
PROCEDURE BasicWorkFlowTag__initFields*(this: BasicWorkFlowTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicWorkFlowTag__initFields;
PROCEDURE BasicWorkFlowTag__init_0__p*(this: BasicWorkFlowTag);
BEGIN
    StoreWorkFlowTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicWorkFlowTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END BasicWorkFlowTag__init_0__p;
PROCEDURE BasicWorkFlowTag__new_0__p*(): Object;
  VAR this: BasicWorkFlowTag;
BEGIN
    BasicWorkFlowTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicWorkFlowTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicWorkFlowTag__new_0__p;
PROCEDURE (VAR this: BasicWorkFlowTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69036: Object;
    jexc_N69036: Object;
    jtbrk_N69036: BOOLEAN;
    jtcont_N69036: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N69036();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DO_START_TAG__cTagStrings(BasicWorkFlowTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(BasicWorkFlowTag__u_getPropertiesHashMap_0__h(this.jself), DynamicObjectData__sget_NAME(), jr_str("workflows.template.data.BasicStoreWorkFlow"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := BasicWorkFlowTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N69036;
BEGIN
        jtbrk_N69036 := FALSE; jtcont_N69036 := FALSE; jres_N69036 := NIL;
        jtry_N69036(); jres_N69036 := jr_takeExc();
        IF jres_N69036 # NIL THEN
            jexc_N69036 := jr_excObj(jres_N69036);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N69036) THEN
                l_e := jexc_N69036;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN BasicWorkFlowTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N69036);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

