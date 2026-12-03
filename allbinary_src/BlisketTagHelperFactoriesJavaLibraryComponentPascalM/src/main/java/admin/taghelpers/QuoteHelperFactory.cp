(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass QuoteHelperFactory extends TagHelperFactory*)
TYPE
  QuoteHelperFactory* = POINTER TO QuoteHelperFactoryDesc;
  QuoteHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  QuoteHelperFactory__sinit: BOOLEAN;
PROCEDURE QuoteHelperFactory__clinit*();
BEGIN
    IF QuoteHelperFactory__sinit THEN RETURN END;
    QuoteHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END QuoteHelperFactory__clinit;
PROCEDURE QuoteHelperFactory__initFields*(this: QuoteHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteHelperFactory__initFields;
PROCEDURE QuoteHelperFactory__init_0__p*(this: QuoteHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END QuoteHelperFactory__init_0__p;
PROCEDURE QuoteHelperFactory__new_0__p*(): Object;
  VAR this: QuoteHelperFactory;
BEGIN
    QuoteHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteHelperFactory__new_0__p;
PROCEDURE (VAR this: QuoteHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69853: Object;
    jexc_N69853: Object;
    jtbrk_N69853: BOOLEAN;
    jtcont_N69853: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69853();
  BEGIN
            jretv := QuoteHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69853;
BEGIN
        jtbrk_N69853 := FALSE; jtcont_N69853 := FALSE; jres_N69853 := NIL;
        jtry_N69853(); jres_N69853 := jr_takeExc();
        IF jres_N69853 # NIL THEN
            jexc_N69853 := jr_excObj(jres_N69853);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69853) THEN
                l_e := jexc_N69853;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69853);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

