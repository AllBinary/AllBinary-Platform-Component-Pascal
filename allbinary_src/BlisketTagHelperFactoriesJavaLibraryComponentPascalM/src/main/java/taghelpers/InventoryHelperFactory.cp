(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass InventoryHelperFactory extends Object*)
TYPE
  InventoryHelperFactory* = POINTER TO InventoryHelperFactoryDesc;
  InventoryHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  InventoryHelperFactory__sinit: BOOLEAN;
PROCEDURE InventoryHelperFactory__clinit*();
BEGIN
    IF InventoryHelperFactory__sinit THEN RETURN END;
    InventoryHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryHelperFactory__clinit;
PROCEDURE InventoryHelperFactory__initFields*(this: InventoryHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryHelperFactory__initFields;
PROCEDURE InventoryHelperFactory__init_0__p*(this: InventoryHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryHelperFactory__init_0__p;
PROCEDURE InventoryHelperFactory__new_0__p*(): Object;
  VAR this: InventoryHelperFactory;
BEGIN
    InventoryHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryHelperFactory__new_0__p;
PROCEDURE (VAR this: InventoryHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N69983: Object;
    jexc_N69983: Object;
    jtbrk_N69983: BOOLEAN;
    jtcont_N69983: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69983();
  BEGIN
            jretv := InventoryHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69983;
BEGIN
        jtbrk_N69983 := FALSE; jtcont_N69983 := FALSE; jres_N69983 := NIL;
        jtry_N69983(); jres_N69983 := jr_takeExc();
        IF jres_N69983 # NIL THEN
            jexc_N69983 := jr_excObj(jres_N69983);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69983) THEN
                l_e := jexc_N69983;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69983);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

