(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasketHelper extends TagHelper*)
TYPE
  BasketHelper* = POINTER TO BasketHelperDesc;
  BasketHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_weblisketSession*: Object;
    f_storeFrontInterface*: Object;
    f_propertiesHashMap*: Object;
    f_pageContext*: Object;
    f_MAX*: INTEGER;
  END;
VAR
  BasketHelper__sinit: BOOLEAN;
PROCEDURE BasketHelper__clinit*();
BEGIN
    IF BasketHelper__sinit THEN RETURN END;
    BasketHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasketHelper__clinit;
PROCEDURE BasketHelper__initFields*(this: BasketHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAX := 200;
END BasketHelper__initFields;
PROCEDURE BasketHelper__init_2__pOO*(this: BasketHelper; l_hashMap: Object; l_pageContext: Object);
  VAR
    l_storeName: Object;
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_propertiesHashMap := l_hashMap;
        this.f_pageContext := l_pageContext;
        l_storeName := jcast_String(jm_get_1__hT__cHashMap(this.f_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_storeName # NIL) THEN
            this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
END BasketHelper__init_2__pOO;
PROCEDURE BasketHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: BasketHelper;
BEGIN
    BasketHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketHelper__new_2__pOO;
PROCEDURE (VAR this: BasketHelperDesc) m_isBasketEmpty_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_basket: Object;
    l_e: Object;
    jres_N71746: Object;
    jexc_N71746: Object;
    jtbrk_N71746: BOOLEAN;
    jtcont_N71746: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71746();
  BEGIN
            l_basket := jm_getBasket_0__h__cOrderInterface(jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_intValue_0__h__cInteger(jm_getNumberOfItems_0__h__cBasketInterface(l_basket)) <= 0) THEN
                jretv := TRUE; jret := TRUE; RETURN;
            ELSE
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71746;
BEGIN
        jtbrk_N71746 := FALSE; jtcont_N71746 := FALSE; jres_N71746 := NIL;
        jtry_N71746(); jres_N71746 := jr_takeExc();
        IF jres_N71746 # NIL THEN
            jexc_N71746 := jr_excObj(jres_N71746);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71746) THEN
                l_e := jexc_N71746;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("isBasketEmpty()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN TRUE;
            ELSE
                jr_throw(jres_N71746);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isBasketEmpty_0__p_rO;

