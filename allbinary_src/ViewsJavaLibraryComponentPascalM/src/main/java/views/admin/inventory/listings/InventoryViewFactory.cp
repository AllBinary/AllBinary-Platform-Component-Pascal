(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory.listings*)

(*jclass InventoryViewFactory extends Object*)
TYPE
  InventoryViewFactory* = POINTER TO InventoryViewFactoryDesc;
  InventoryViewFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InventoryViewFactory__sinit: BOOLEAN;
PROCEDURE InventoryViewFactory__clinit*();
BEGIN
    IF InventoryViewFactory__sinit THEN RETURN END;
    InventoryViewFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryViewFactory__clinit;
PROCEDURE InventoryViewFactory__initFields*(this: InventoryViewFactory);
BEGIN
END InventoryViewFactory__initFields;
PROCEDURE InventoryViewFactory__init_0__p*(this: InventoryViewFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryViewFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryViewFactory__init_0__p;
PROCEDURE InventoryViewFactory__new_0__p*(): Object;
  VAR this: InventoryViewFactory;
BEGIN
    InventoryViewFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryViewFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryViewFactory__new_0__p;
PROCEDURE InventoryViewFactory__s_getInstance_1__pO*(l_searchRequest: Object): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69895: Object;
    jexc_N69895: Object;
    jtbrk_N69895: BOOLEAN;
    jtcont_N69895: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69895();
  BEGIN
            jretv := InventorySearch__new_1__hO(l_searchRequest); jret := TRUE; RETURN;
  END jtry_N69895;
BEGIN
    InventoryViewFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N69895 := FALSE; jtcont_N69895 := FALSE; jres_N69895 := NIL;
        jtry_N69895(); jres_N69895 := jr_takeExc();
        IF jres_N69895 # NIL THEN
            jexc_N69895 := jr_excObj(jres_N69895);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69895) THEN
                l_e := jexc_N69895;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("InventoryViewFactory"), jr_str("getInstance(SearchRequest)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69895);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END InventoryViewFactory__s_getInstance_1__pO;

