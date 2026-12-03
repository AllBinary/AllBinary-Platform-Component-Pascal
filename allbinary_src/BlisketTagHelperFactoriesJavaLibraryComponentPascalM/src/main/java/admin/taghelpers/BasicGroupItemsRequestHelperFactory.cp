(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicGroupItemsRequestHelperFactory extends TagHelperFactory*)
TYPE
  BasicGroupItemsRequestHelperFactory* = POINTER TO BasicGroupItemsRequestHelperFactoryDesc;
  BasicGroupItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicGroupItemsRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE BasicGroupItemsRequestHelperFactory__clinit*();
BEGIN
    IF BasicGroupItemsRequestHelperFactory__sinit THEN RETURN END;
    BasicGroupItemsRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsRequestHelperFactory__clinit;
PROCEDURE BasicGroupItemsRequestHelperFactory__initFields*(this: BasicGroupItemsRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsRequestHelperFactory__initFields;
PROCEDURE BasicGroupItemsRequestHelperFactory__init_0__p*(this: BasicGroupItemsRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsRequestHelperFactory__init_0__p;
PROCEDURE BasicGroupItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: BasicGroupItemsRequestHelperFactory;
BEGIN
    BasicGroupItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGroupItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGroupItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: BasicGroupItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69317: Object;
    jexc_N69317: Object;
    jtbrk_N69317: BOOLEAN;
    jtcont_N69317: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69317();
  BEGIN
            jretv := BasicGroupItemsRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69317;
BEGIN
        jtbrk_N69317 := FALSE; jtcont_N69317 := FALSE; jres_N69317 := NIL;
        jtry_N69317(); jres_N69317 := jr_takeExc();
        IF jres_N69317 # NIL THEN
            jexc_N69317 := jr_excObj(jres_N69317);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69317) THEN
                l_e := jexc_N69317;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69317);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

