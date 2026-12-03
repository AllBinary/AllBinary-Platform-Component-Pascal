(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass InventoryRequestHelperFactory extends TagHelperFactory*)
TYPE
  InventoryRequestHelperFactory* = POINTER TO InventoryRequestHelperFactoryDesc;
  InventoryRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  InventoryRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE InventoryRequestHelperFactory__clinit*();
BEGIN
    IF InventoryRequestHelperFactory__sinit THEN RETURN END;
    InventoryRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryRequestHelperFactory__clinit;
PROCEDURE InventoryRequestHelperFactory__initFields*(this: InventoryRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryRequestHelperFactory__initFields;
PROCEDURE InventoryRequestHelperFactory__init_0__p*(this: InventoryRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryRequestHelperFactory__init_0__p;
PROCEDURE InventoryRequestHelperFactory__new_0__p*(): Object;
  VAR this: InventoryRequestHelperFactory;
BEGIN
    InventoryRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: InventoryRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69634: Object;
    jexc_N69634: Object;
    jtbrk_N69634: BOOLEAN;
    jtcont_N69634: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69634();
  BEGIN
            jretv := InventoryRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69634;
BEGIN
        jtbrk_N69634 := FALSE; jtcont_N69634 := FALSE; jres_N69634 := NIL;
        jtry_N69634(); jres_N69634 := jr_takeExc();
        IF jres_N69634 # NIL THEN
            jexc_N69634 := jr_excObj(jres_N69634);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69634) THEN
                l_e := jexc_N69634;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69634);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

