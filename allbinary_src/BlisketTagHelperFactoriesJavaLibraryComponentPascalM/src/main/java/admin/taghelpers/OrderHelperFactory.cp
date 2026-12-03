(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderHelperFactory extends TagHelperFactory*)
TYPE
  OrderHelperFactory* = POINTER TO OrderHelperFactoryDesc;
  OrderHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  OrderHelperFactory__sinit: BOOLEAN;
PROCEDURE OrderHelperFactory__clinit*();
BEGIN
    IF OrderHelperFactory__sinit THEN RETURN END;
    OrderHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHelperFactory__clinit;
PROCEDURE OrderHelperFactory__initFields*(this: OrderHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderHelperFactory__initFields;
PROCEDURE OrderHelperFactory__init_0__p*(this: OrderHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderHelperFactory__init_0__p;
PROCEDURE OrderHelperFactory__new_0__p*(): Object;
  VAR this: OrderHelperFactory;
BEGIN
    OrderHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHelperFactory__new_0__p;
PROCEDURE (VAR this: OrderHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69841: Object;
    jexc_N69841: Object;
    jtbrk_N69841: BOOLEAN;
    jtcont_N69841: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69841();
  BEGIN
            jretv := OrderHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69841;
BEGIN
        jtbrk_N69841 := FALSE; jtcont_N69841 := FALSE; jres_N69841 := NIL;
        jtry_N69841(); jres_N69841 := jr_takeExc();
        IF jres_N69841 # NIL THEN
            jexc_N69841 := jr_excObj(jres_N69841);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69841) THEN
                l_e := jexc_N69841;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69841);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

