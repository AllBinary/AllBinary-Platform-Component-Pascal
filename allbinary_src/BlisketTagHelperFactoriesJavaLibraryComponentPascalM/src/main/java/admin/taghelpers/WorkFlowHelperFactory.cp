(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass WorkFlowHelperFactory extends TagHelperFactory*)
TYPE
  WorkFlowHelperFactory* = POINTER TO WorkFlowHelperFactoryDesc;
  WorkFlowHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  WorkFlowHelperFactory__sinit: BOOLEAN;
PROCEDURE WorkFlowHelperFactory__clinit*();
BEGIN
    IF WorkFlowHelperFactory__sinit THEN RETURN END;
    WorkFlowHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowHelperFactory__clinit;
PROCEDURE WorkFlowHelperFactory__initFields*(this: WorkFlowHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowHelperFactory__initFields;
PROCEDURE WorkFlowHelperFactory__init_0__p*(this: WorkFlowHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowHelperFactory__init_0__p;
PROCEDURE WorkFlowHelperFactory__new_0__p*(): Object;
  VAR this: WorkFlowHelperFactory;
BEGIN
    WorkFlowHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowHelperFactory__new_0__p;
PROCEDURE (VAR this: WorkFlowHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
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

