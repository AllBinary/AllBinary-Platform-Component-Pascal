(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass StoreTagWorkFlowHelper extends TagHelper*)
TYPE
  StoreTagWorkFlowHelper* = POINTER TO StoreTagWorkFlowHelperDesc;
  StoreTagWorkFlowHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_storeWorkFlowInterface*: Object;
  END;
VAR
  StoreTagWorkFlowHelper__sinit: BOOLEAN;
PROCEDURE StoreTagWorkFlowHelper__clinit*();
BEGIN
    IF StoreTagWorkFlowHelper__sinit THEN RETURN END;
    StoreTagWorkFlowHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreTagWorkFlowHelper__clinit;
PROCEDURE StoreTagWorkFlowHelper__initFields*(this: StoreTagWorkFlowHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreTagWorkFlowHelper__initFields;
PROCEDURE StoreTagWorkFlowHelper__init_2__pOO*(this: StoreTagWorkFlowHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreTagWorkFlowHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Properties: "), jm_toString_0__h__cHashMap(l_hashMap)), this, jr_str("StoreTagWorkFlowHelper()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeWorkFlowInterface := jm_getInstance_3__hOOO__cStoreTagWorkFlowFactory(StoreTagWorkFlowFactory__s_getInstance_0__h(), this.f_abeClientInformation, l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
END StoreTagWorkFlowHelper__init_2__pOO;
PROCEDURE StoreTagWorkFlowHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: StoreTagWorkFlowHelper;
BEGIN
    StoreTagWorkFlowHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreTagWorkFlowHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreTagWorkFlowHelper__new_2__pOO;
PROCEDURE (VAR this: StoreTagWorkFlowHelperDesc) m_process_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N70350: Object;
    jexc_N70350: Object;
    jtbrk_N70350: BOOLEAN;
    jtcont_N70350: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70350();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Process"), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_process_0__h__cStoreWorkFlowInterface(this.f_storeWorkFlowInterface); jret := TRUE; RETURN;
  END jtry_N70350;
BEGIN
        jtbrk_N70350 := FALSE; jtcont_N70350 := FALSE; jres_N70350 := NIL;
        jtry_N70350(); jres_N70350 := jr_takeExc();
        IF jres_N70350 # NIL THEN
            jexc_N70350 := jr_excObj(jres_N70350);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70350) THEN
                l_e := jexc_N70350;
            l_error := jr_str("Failed to process workflow: ");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70350);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_process_0__p_rO;

