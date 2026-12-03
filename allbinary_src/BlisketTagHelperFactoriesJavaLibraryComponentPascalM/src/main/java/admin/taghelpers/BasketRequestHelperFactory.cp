(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasketRequestHelperFactory extends TagHelperFactory*)
TYPE
  BasketRequestHelperFactory* = POINTER TO BasketRequestHelperFactoryDesc;
  BasketRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  BasketRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE BasketRequestHelperFactory__clinit*();
BEGIN
    IF BasketRequestHelperFactory__sinit THEN RETURN END;
    BasketRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasketRequestHelperFactory__clinit;
PROCEDURE BasketRequestHelperFactory__initFields*(this: BasketRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasketRequestHelperFactory__initFields;
PROCEDURE BasketRequestHelperFactory__init_0__p*(this: BasketRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasketRequestHelperFactory__init_0__p;
PROCEDURE BasketRequestHelperFactory__new_0__p*(): Object;
  VAR this: BasketRequestHelperFactory;
BEGIN
    BasketRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: BasketRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70037: Object;
    jexc_N70037: Object;
    jtbrk_N70037: BOOLEAN;
    jtcont_N70037: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70037();
  BEGIN
            jretv := BasketRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N70037;
BEGIN
        jtbrk_N70037 := FALSE; jtcont_N70037 := FALSE; jres_N70037 := NIL;
        jtry_N70037(); jres_N70037 := jr_takeExc();
        IF jres_N70037 # NIL THEN
            jexc_N70037 := jr_excObj(jres_N70037);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70037) THEN
                l_e := jexc_N70037;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70037);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

