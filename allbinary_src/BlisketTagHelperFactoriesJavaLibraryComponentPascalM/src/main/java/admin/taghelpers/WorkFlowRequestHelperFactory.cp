(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass WorkFlowRequestHelperFactory extends TagHelperFactory*)
TYPE
  WorkFlowRequestHelperFactory* = POINTER TO WorkFlowRequestHelperFactoryDesc;
  WorkFlowRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  WorkFlowRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE WorkFlowRequestHelperFactory__clinit*();
BEGIN
    IF WorkFlowRequestHelperFactory__sinit THEN RETURN END;
    WorkFlowRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowRequestHelperFactory__clinit;
PROCEDURE WorkFlowRequestHelperFactory__initFields*(this: WorkFlowRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowRequestHelperFactory__initFields;
PROCEDURE WorkFlowRequestHelperFactory__init_0__p*(this: WorkFlowRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowRequestHelperFactory__init_0__p;
PROCEDURE WorkFlowRequestHelperFactory__new_0__p*(): Object;
  VAR this: WorkFlowRequestHelperFactory;
BEGIN
    WorkFlowRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: WorkFlowRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69103: Object;
    jexc_N69103: Object;
    jtbrk_N69103: BOOLEAN;
    jtcont_N69103: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69103();
  BEGIN
            jretv := WorkFlowHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69103;
BEGIN
        jtbrk_N69103 := FALSE; jtcont_N69103 := FALSE; jres_N69103 := NIL;
        jtry_N69103(); jres_N69103 := jr_takeExc();
        IF jres_N69103 # NIL THEN
            jexc_N69103 := jr_excObj(jres_N69103);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69103) THEN
                l_e := jexc_N69103;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69103);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

