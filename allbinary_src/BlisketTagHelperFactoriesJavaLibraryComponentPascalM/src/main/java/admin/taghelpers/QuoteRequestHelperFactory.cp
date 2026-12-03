(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass QuoteRequestHelperFactory extends TagHelperFactory*)
TYPE
  QuoteRequestHelperFactory* = POINTER TO QuoteRequestHelperFactoryDesc;
  QuoteRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  QuoteRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE QuoteRequestHelperFactory__clinit*();
BEGIN
    IF QuoteRequestHelperFactory__sinit THEN RETURN END;
    QuoteRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestHelperFactory__clinit;
PROCEDURE QuoteRequestHelperFactory__initFields*(this: QuoteRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestHelperFactory__initFields;
PROCEDURE QuoteRequestHelperFactory__init_0__p*(this: QuoteRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestHelperFactory__init_0__p;
PROCEDURE QuoteRequestHelperFactory__new_0__p*(): Object;
  VAR this: QuoteRequestHelperFactory;
BEGIN
    QuoteRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: QuoteRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70069: Object;
    jexc_N70069: Object;
    jtbrk_N70069: BOOLEAN;
    jtcont_N70069: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70069();
  BEGIN
            jretv := QuoteRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N70069;
BEGIN
        jtbrk_N70069 := FALSE; jtcont_N70069 := FALSE; jres_N70069 := NIL;
        jtry_N70069(); jres_N70069 := jr_takeExc();
        IF jres_N70069 # NIL THEN
            jexc_N70069 := jr_excObj(jres_N70069);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70069) THEN
                l_e := jexc_N70069;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70069);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

