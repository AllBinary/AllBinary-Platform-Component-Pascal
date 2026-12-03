(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BillingAddressHelperFactory extends TagHelperFactory*)
TYPE
  BillingAddressHelperFactory* = POINTER TO BillingAddressHelperFactoryDesc;
  BillingAddressHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  BillingAddressHelperFactory__sinit: BOOLEAN;
PROCEDURE BillingAddressHelperFactory__clinit*();
BEGIN
    IF BillingAddressHelperFactory__sinit THEN RETURN END;
    BillingAddressHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressHelperFactory__clinit;
PROCEDURE BillingAddressHelperFactory__initFields*(this: BillingAddressHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressHelperFactory__initFields;
PROCEDURE BillingAddressHelperFactory__init_0__p*(this: BillingAddressHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressHelperFactory__init_0__p;
PROCEDURE BillingAddressHelperFactory__new_0__p*(): Object;
  VAR this: BillingAddressHelperFactory;
BEGIN
    BillingAddressHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressHelperFactory__new_0__p;
PROCEDURE (VAR this: BillingAddressHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N86408: Object;
    jexc_N86408: Object;
    jtbrk_N86408: BOOLEAN;
    jtcont_N86408: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N86408();
  BEGIN
            jretv := BillingAddressHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N86408;
BEGIN
        jtbrk_N86408 := FALSE; jtcont_N86408 := FALSE; jres_N86408 := NIL;
        jtry_N86408(); jres_N86408 := jr_takeExc();
        IF jres_N86408 # NIL THEN
            jexc_N86408 := jr_excObj(jres_N86408);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N86408) THEN
                l_e := jexc_N86408;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N86408);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

