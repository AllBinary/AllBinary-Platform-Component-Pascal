(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory.listings*)

(*jclass ProductListingFactory extends Object*)
TYPE
  ProductListingFactory* = POINTER TO ProductListingFactoryDesc;
  ProductListingFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ProductListingFactory__sinit: BOOLEAN;
PROCEDURE ProductListingFactory__clinit*();
BEGIN
    IF ProductListingFactory__sinit THEN RETURN END;
    ProductListingFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProductListingFactory__clinit;
PROCEDURE ProductListingFactory__initFields*(this: ProductListingFactory);
BEGIN
END ProductListingFactory__initFields;
PROCEDURE ProductListingFactory__init_0__p*(this: ProductListingFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProductListingFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProductListingFactory__init_0__p;
PROCEDURE ProductListingFactory__new_0__p*(): Object;
  VAR this: ProductListingFactory;
BEGIN
    ProductListingFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProductListingFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProductListingFactory__new_0__p;
PROCEDURE ProductListingFactory__s_getInstance_1__pO*(l_searchRequest: Object): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71018: Object;
    jexc_N71018: Object;
    jtbrk_N71018: BOOLEAN;
    jtcont_N71018: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71018();
  BEGIN
            jretv := jcast_ProductListingInterface(ProductListing__new_1__hO(l_searchRequest)); jret := TRUE; RETURN;
  END jtry_N71018;
BEGIN
    ProductListingFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71018 := FALSE; jtcont_N71018 := FALSE; jres_N71018 := NIL;
        jtry_N71018(); jres_N71018 := jr_takeExc();
        IF jres_N71018 # NIL THEN
            jexc_N71018 := jr_excObj(jres_N71018);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71018) THEN
                l_e := jexc_N71018;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("ProductListingFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71018);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END ProductListingFactory__s_getInstance_1__pO;

