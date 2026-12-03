(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentProcessHelperFactory extends TagHelperFactory*)
TYPE
  PaymentProcessHelperFactory* = POINTER TO PaymentProcessHelperFactoryDesc;
  PaymentProcessHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentProcessHelperFactory__sinit: BOOLEAN;
PROCEDURE PaymentProcessHelperFactory__clinit*();
BEGIN
    IF PaymentProcessHelperFactory__sinit THEN RETURN END;
    PaymentProcessHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessHelperFactory__clinit;
PROCEDURE PaymentProcessHelperFactory__initFields*(this: PaymentProcessHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessHelperFactory__initFields;
PROCEDURE PaymentProcessHelperFactory__init_0__p*(this: PaymentProcessHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentProcessHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentProcessHelperFactory__init_0__p;
PROCEDURE PaymentProcessHelperFactory__new_0__p*(): Object;
  VAR this: PaymentProcessHelperFactory;
BEGIN
    PaymentProcessHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentProcessHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentProcessHelperFactory__new_0__p;
PROCEDURE (VAR this: PaymentProcessHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69238: Object;
    jexc_N69238: Object;
    jtbrk_N69238: BOOLEAN;
    jtcont_N69238: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69238();
  BEGIN
            jretv := PaymentProcessHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69238;
BEGIN
        jtbrk_N69238 := FALSE; jtcont_N69238 := FALSE; jres_N69238 := NIL;
        jtry_N69238(); jres_N69238 := jr_takeExc();
        IF jres_N69238 # NIL THEN
            jexc_N69238 := jr_excObj(jres_N69238);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69238) THEN
                l_e := jexc_N69238;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69238);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

