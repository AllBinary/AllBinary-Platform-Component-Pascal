(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicOptionItemsRequestHelperFactory extends TagHelperFactory*)
TYPE
  BasicOptionItemsRequestHelperFactory* = POINTER TO BasicOptionItemsRequestHelperFactoryDesc;
  BasicOptionItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicOptionItemsRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE BasicOptionItemsRequestHelperFactory__clinit*();
BEGIN
    IF BasicOptionItemsRequestHelperFactory__sinit THEN RETURN END;
    BasicOptionItemsRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsRequestHelperFactory__clinit;
PROCEDURE BasicOptionItemsRequestHelperFactory__initFields*(this: BasicOptionItemsRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsRequestHelperFactory__initFields;
PROCEDURE BasicOptionItemsRequestHelperFactory__init_0__p*(this: BasicOptionItemsRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsRequestHelperFactory__init_0__p;
PROCEDURE BasicOptionItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: BasicOptionItemsRequestHelperFactory;
BEGIN
    BasicOptionItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicOptionItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicOptionItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: BasicOptionItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69292: Object;
    jexc_N69292: Object;
    jtbrk_N69292: BOOLEAN;
    jtcont_N69292: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69292();
  BEGIN
            jretv := BasicOptionItemsRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69292;
BEGIN
        jtbrk_N69292 := FALSE; jtcont_N69292 := FALSE; jres_N69292 := NIL;
        jtry_N69292(); jres_N69292 := jr_takeExc();
        IF jres_N69292 # NIL THEN
            jexc_N69292 := jr_excObj(jres_N69292);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69292) THEN
                l_e := jexc_N69292;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69292);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

