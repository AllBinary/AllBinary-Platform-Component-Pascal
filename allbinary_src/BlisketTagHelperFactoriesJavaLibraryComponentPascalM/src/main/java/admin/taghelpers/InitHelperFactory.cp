(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass InitHelperFactory extends TagHelperFactory*)
TYPE
  InitHelperFactory* = POINTER TO InitHelperFactoryDesc;
  InitHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  InitHelperFactory__sinit: BOOLEAN;
PROCEDURE InitHelperFactory__clinit*();
BEGIN
    IF InitHelperFactory__sinit THEN RETURN END;
    InitHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitHelperFactory__clinit;
PROCEDURE InitHelperFactory__initFields*(this: InitHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InitHelperFactory__initFields;
PROCEDURE InitHelperFactory__init_0__p*(this: InitHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitHelperFactory__init_0__p;
PROCEDURE InitHelperFactory__new_0__p*(): Object;
  VAR this: InitHelperFactory;
BEGIN
    InitHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitHelperFactory__new_0__p;
PROCEDURE (VAR this: InitHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69061: Object;
    jexc_N69061: Object;
    jtbrk_N69061: BOOLEAN;
    jtcont_N69061: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69061();
  BEGIN
            jretv := InitHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69061;
BEGIN
        jtbrk_N69061 := FALSE; jtcont_N69061 := FALSE; jres_N69061 := NIL;
        jtry_N69061(); jres_N69061 := jr_takeExc();
        IF jres_N69061 # NIL THEN
            jexc_N69061 := jr_excObj(jres_N69061);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69061) THEN
                l_e := jexc_N69061;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69061);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

