(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StaticPagesRequestHelperFactory extends TagHelperFactory*)
TYPE
  StaticPagesRequestHelperFactory* = POINTER TO StaticPagesRequestHelperFactoryDesc;
  StaticPagesRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  StaticPagesRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE StaticPagesRequestHelperFactory__clinit*();
BEGIN
    IF StaticPagesRequestHelperFactory__sinit THEN RETURN END;
    StaticPagesRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesRequestHelperFactory__clinit;
PROCEDURE StaticPagesRequestHelperFactory__initFields*(this: StaticPagesRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesRequestHelperFactory__initFields;
PROCEDURE StaticPagesRequestHelperFactory__init_0__p*(this: StaticPagesRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesRequestHelperFactory__init_0__p;
PROCEDURE StaticPagesRequestHelperFactory__new_0__p*(): Object;
  VAR this: StaticPagesRequestHelperFactory;
BEGIN
    StaticPagesRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: StaticPagesRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69381: Object;
    jexc_N69381: Object;
    jtbrk_N69381: BOOLEAN;
    jtcont_N69381: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69381();
  BEGIN
            jretv := StaticPagesRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69381;
BEGIN
        jtbrk_N69381 := FALSE; jtcont_N69381 := FALSE; jres_N69381 := NIL;
        jtry_N69381(); jres_N69381 := jr_takeExc();
        IF jres_N69381 # NIL THEN
            jexc_N69381 := jr_excObj(jres_N69381);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69381) THEN
                l_e := jexc_N69381;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69381);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

