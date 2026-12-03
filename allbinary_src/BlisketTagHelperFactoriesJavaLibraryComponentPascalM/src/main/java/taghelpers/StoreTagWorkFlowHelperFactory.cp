(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass StoreTagWorkFlowHelperFactory extends TagHelperFactory*)
TYPE
  StoreTagWorkFlowHelperFactory* = POINTER TO StoreTagWorkFlowHelperFactoryDesc;
  StoreTagWorkFlowHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  StoreTagWorkFlowHelperFactory__sinit: BOOLEAN;
PROCEDURE StoreTagWorkFlowHelperFactory__clinit*();
BEGIN
    IF StoreTagWorkFlowHelperFactory__sinit THEN RETURN END;
    StoreTagWorkFlowHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreTagWorkFlowHelperFactory__clinit;
PROCEDURE StoreTagWorkFlowHelperFactory__initFields*(this: StoreTagWorkFlowHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreTagWorkFlowHelperFactory__initFields;
PROCEDURE StoreTagWorkFlowHelperFactory__init_0__p*(this: StoreTagWorkFlowHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreTagWorkFlowHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreTagWorkFlowHelperFactory__init_0__p;
PROCEDURE StoreTagWorkFlowHelperFactory__new_0__p*(): Object;
  VAR this: StoreTagWorkFlowHelperFactory;
BEGIN
    StoreTagWorkFlowHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreTagWorkFlowHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreTagWorkFlowHelperFactory__new_0__p;
PROCEDURE (VAR this: StoreTagWorkFlowHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69284: Object;
    jexc_N69284: Object;
    jtbrk_N69284: BOOLEAN;
    jtcont_N69284: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69284();
  BEGIN
            jretv := StoreTagWorkFlowHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69284;
BEGIN
        jtbrk_N69284 := FALSE; jtcont_N69284 := FALSE; jres_N69284 := NIL;
        jtry_N69284(); jres_N69284 := jr_takeExc();
        IF jres_N69284 # NIL THEN
            jexc_N69284 := jr_excObj(jres_N69284);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69284) THEN
                l_e := jexc_N69284;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69284);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

