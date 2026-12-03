(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderHistoryRequestHelperFactory extends TagHelperFactory*)
TYPE
  OrderHistoryRequestHelperFactory* = POINTER TO OrderHistoryRequestHelperFactoryDesc;
  OrderHistoryRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  OrderHistoryRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE OrderHistoryRequestHelperFactory__clinit*();
BEGIN
    IF OrderHistoryRequestHelperFactory__sinit THEN RETURN END;
    OrderHistoryRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryRequestHelperFactory__clinit;
PROCEDURE OrderHistoryRequestHelperFactory__initFields*(this: OrderHistoryRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryRequestHelperFactory__initFields;
PROCEDURE OrderHistoryRequestHelperFactory__init_0__p*(this: OrderHistoryRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryRequestHelperFactory__init_0__p;
PROCEDURE OrderHistoryRequestHelperFactory__new_0__p*(): Object;
  VAR this: OrderHistoryRequestHelperFactory;
BEGIN
    OrderHistoryRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: OrderHistoryRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69026: Object;
    jexc_N69026: Object;
    jtbrk_N69026: BOOLEAN;
    jtcont_N69026: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69026();
  BEGIN
            jretv := OrderHistoryRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69026;
BEGIN
        jtbrk_N69026 := FALSE; jtcont_N69026 := FALSE; jres_N69026 := NIL;
        jtry_N69026(); jres_N69026 := jr_takeExc();
        IF jres_N69026 # NIL THEN
            jexc_N69026 := jr_excObj(jres_N69026);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69026) THEN
                l_e := jexc_N69026;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69026);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

