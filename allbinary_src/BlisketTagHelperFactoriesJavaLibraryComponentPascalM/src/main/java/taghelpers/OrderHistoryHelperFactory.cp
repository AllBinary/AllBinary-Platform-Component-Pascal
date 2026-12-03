(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass OrderHistoryHelperFactory extends Object*)
TYPE
  OrderHistoryHelperFactory* = POINTER TO OrderHistoryHelperFactoryDesc;
  OrderHistoryHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  OrderHistoryHelperFactory__sinit: BOOLEAN;
PROCEDURE OrderHistoryHelperFactory__clinit*();
BEGIN
    IF OrderHistoryHelperFactory__sinit THEN RETURN END;
    OrderHistoryHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryHelperFactory__clinit;
PROCEDURE OrderHistoryHelperFactory__initFields*(this: OrderHistoryHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryHelperFactory__initFields;
PROCEDURE OrderHistoryHelperFactory__init_0__p*(this: OrderHistoryHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryHelperFactory__init_0__p;
PROCEDURE OrderHistoryHelperFactory__new_0__p*(): Object;
  VAR this: OrderHistoryHelperFactory;
BEGIN
    OrderHistoryHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryHelperFactory__new_0__p;
PROCEDURE (VAR this: OrderHistoryHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N70089: Object;
    jexc_N70089: Object;
    jtbrk_N70089: BOOLEAN;
    jtcont_N70089: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70089();
  BEGIN
            jretv := OrderHistoryHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N70089;
BEGIN
        jtbrk_N70089 := FALSE; jtcont_N70089 := FALSE; jres_N70089 := NIL;
        jtry_N70089(); jres_N70089 := jr_takeExc();
        IF jres_N70089 # NIL THEN
            jexc_N70089 := jr_excObj(jres_N70089);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70089) THEN
                l_e := jexc_N70089;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70089);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

