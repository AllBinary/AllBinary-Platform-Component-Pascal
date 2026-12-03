(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasketRequestHelper extends TagHelper*)
TYPE
  BasketRequestHelper* = POINTER TO BasketRequestHelperDesc;
  BasketRequestHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_weblisketSession*: Object;
    f_storeFrontInterface*: Object;
    f_propertiesHashMap*: Object;
    f_pageContext*: Object;
    f_request*: Object;
    f_id*: Object;
    f_num*: Object;
    f_MAX*: INTEGER;
  END;
VAR
  BasketRequestHelper__sinit: BOOLEAN;
PROCEDURE BasketRequestHelper__clinit*();
BEGIN
    IF BasketRequestHelper__sinit THEN RETURN END;
    BasketRequestHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasketRequestHelper__clinit;
PROCEDURE BasketRequestHelper__initFields*(this: BasketRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAX := 200;
END BasketRequestHelper__initFields;
PROCEDURE BasketRequestHelper__init_2__pOO*(this: BasketRequestHelper; l_propertiesHashMap: Object; l_pageContext: Object);
  VAR
    l_storeName: Object;
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_propertiesHashMap := l_propertiesHashMap;
        this.f_pageContext := l_pageContext;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        l_storeName := jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_storeName # NIL) THEN
            this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_storeFrontInterface := StoreFront__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        BasketRequestHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BasketRequestHelper__init_2__pOO;
PROCEDURE BasketRequestHelper__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: BasketRequestHelper;
BEGIN
    BasketRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketRequestHelper__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketRequestHelper__new_2__pOO;
PROCEDURE (VAR this: BasketRequestHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_id := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jgetf_ID__cBasicItemData(BasketRequestHelper__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_num := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, BasketData__sget_ITEMTOTALINBASKET());
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: BasketRequestHelperDesc) m_addItemToBasket_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_basket: Object;
    l_e: Object;
    jres_N73664: Object;
    jexc_N73664: Object;
    jtbrk_N73664: BOOLEAN;
    jtcont_N73664: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73664();
  BEGIN
            IF ((this.f_id # NIL) & (this.f_num # NIL)) THEN
                l_basket := jm_getBasket_0__h__cOrderInterface(jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getItem_1__hT__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), this.f_id) = NIL) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_addItem_2__hTT__cBasketInterface(l_basket, this.f_id, BasketRequestHelper__uget_num(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Successfully added item to Basket"), this.jself, jr_str("addItemToBasket()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N73664;
BEGIN
        jtbrk_N73664 := FALSE; jtcont_N73664 := FALSE; jres_N73664 := NIL;
        jtry_N73664(); jres_N73664 := jr_takeExc();
        IF jres_N73664 # NIL THEN
            jexc_N73664 := jr_excObj(jres_N73664);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73664) THEN
                l_e := jexc_N73664;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addItemToBasket()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73664);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_addItemToBasket_0__p_rO;
PROCEDURE (VAR this: BasketRequestHelperDesc) m_removeItemFromBasket_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_basket: Object;
    l_e: Object;
    jres_N74232: Object;
    jexc_N74232: Object;
    jtbrk_N74232: BOOLEAN;
    jtcont_N74232: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74232();
  BEGIN
            IF (this.f_id # NIL) THEN
                l_basket := jm_getBasket_0__h__cOrderInterface(jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession));
                IF jr_exc # NIL THEN RETURN END;
                jm_removeItem_1__hT__cBasketInterface(l_basket, this.f_id);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Successfully removed item from Basket"), this.jself, jr_str("removeItemFromBasket()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N74232;
BEGIN
        jtbrk_N74232 := FALSE; jtcont_N74232 := FALSE; jres_N74232 := NIL;
        jtry_N74232(); jres_N74232 := jr_takeExc();
        IF jres_N74232 # NIL THEN
            jexc_N74232 := jr_excObj(jres_N74232);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74232) THEN
                l_e := jexc_N74232;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeItemFromBasket()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74232);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_removeItemFromBasket_0__p_rO;
PROCEDURE (VAR this: BasketRequestHelperDesc) m_adjustBasket_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_basket: Object;
    l_e: Object;
    jres_N74683: Object;
    jexc_N74683: Object;
    jtbrk_N74683: BOOLEAN;
    jtcont_N74683: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74683();
  BEGIN
            l_basket := jm_getBasket_0__h__cOrderInterface(jm_getOrder_0__h__cWeblisketSession(this.f_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_id # NIL) & (this.f_num # NIL)) THEN
                jm_adjustItem_2__hTT__cBasketInterface(l_basket, this.f_id, this.f_num);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Successfull Adjusted Basket"), this.jself, jr_str("adjustBasket()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N74683;
BEGIN
        jtbrk_N74683 := FALSE; jtcont_N74683 := FALSE; jres_N74683 := NIL;
        jtry_N74683(); jres_N74683 := jr_takeExc();
        IF jres_N74683 # NIL THEN
            jexc_N74683 := jr_excObj(jres_N74683);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74683) THEN
                l_e := jexc_N74683;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("adjustBasket()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74683);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_adjustBasket_0__p_rO;

