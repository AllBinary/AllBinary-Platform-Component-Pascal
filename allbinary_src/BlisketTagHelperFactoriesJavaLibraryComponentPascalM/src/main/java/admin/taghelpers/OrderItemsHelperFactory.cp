(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass OrderItemsHelperFactory extends TagHelperFactory*)
TYPE
  OrderItemsHelperFactory* = POINTER TO OrderItemsHelperFactoryDesc;
  OrderItemsHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  OrderItemsHelperFactory__sinit: BOOLEAN;
PROCEDURE OrderItemsHelperFactory__clinit*();
BEGIN
    IF OrderItemsHelperFactory__sinit THEN RETURN END;
    OrderItemsHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsHelperFactory__clinit;
PROCEDURE OrderItemsHelperFactory__initFields*(this: OrderItemsHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsHelperFactory__initFields;
PROCEDURE OrderItemsHelperFactory__init_0__p*(this: OrderItemsHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsHelperFactory__init_0__p;
PROCEDURE OrderItemsHelperFactory__new_0__p*(): Object;
  VAR this: OrderItemsHelperFactory;
BEGIN
    OrderItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: OrderItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69093: Object;
    jexc_N69093: Object;
    jtbrk_N69093: BOOLEAN;
    jtcont_N69093: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69093();
  BEGIN
            jretv := OrderItemsHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69093;
BEGIN
        jtbrk_N69093 := FALSE; jtcont_N69093 := FALSE; jres_N69093 := NIL;
        jtry_N69093(); jres_N69093 := jr_takeExc();
        IF jres_N69093 # NIL THEN
            jexc_N69093 := jr_excObj(jres_N69093);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69093) THEN
                l_e := jexc_N69093;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69093);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

