(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentHelperFactory extends TagHelperFactory*)
TYPE
  PaymentHelperFactory* = POINTER TO PaymentHelperFactoryDesc;
  PaymentHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentHelperFactory__sinit: BOOLEAN;
PROCEDURE PaymentHelperFactory__clinit*();
BEGIN
    IF PaymentHelperFactory__sinit THEN RETURN END;
    PaymentHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentHelperFactory__clinit;
PROCEDURE PaymentHelperFactory__initFields*(this: PaymentHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentHelperFactory__initFields;
PROCEDURE PaymentHelperFactory__init_0__p*(this: PaymentHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentHelperFactory__init_0__p;
PROCEDURE PaymentHelperFactory__new_0__p*(): Object;
  VAR this: PaymentHelperFactory;
BEGIN
    PaymentHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentHelperFactory__new_0__p;
PROCEDURE (VAR this: PaymentHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N86107: Object;
    jexc_N86107: Object;
    jtbrk_N86107: BOOLEAN;
    jtcont_N86107: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N86107();
  BEGIN
            jretv := PaymentHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N86107;
BEGIN
        jtbrk_N86107 := FALSE; jtcont_N86107 := FALSE; jres_N86107 := NIL;
        jtry_N86107(); jres_N86107 := jr_takeExc();
        IF jres_N86107 # NIL THEN
            jexc_N86107 := jr_excObj(jres_N86107);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N86107) THEN
                l_e := jexc_N86107;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N86107);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

