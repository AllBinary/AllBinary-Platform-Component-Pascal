(* Generated Code Do Not Modify *)
(*jpackage views.generic.shipping*)

(*jclass ShippingMethodsView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  ShippingMethodsView* = POINTER TO ShippingMethodsViewDesc;
  ShippingMethodsViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_shippingMethods*: Object;
    f_storeFrontInterface*: Object;
  END;
VAR
  ShippingMethodsView__sinit: BOOLEAN;
PROCEDURE ShippingMethodsView__clinit*();
BEGIN
    IF ShippingMethodsView__sinit THEN RETURN END;
    ShippingMethodsView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsView__clinit;
PROCEDURE ShippingMethodsView__initFields*(this: ShippingMethodsView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsView__initFields;
PROCEDURE ShippingMethodsView__init_1__pO*(this: ShippingMethodsView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        ShippingMethodsView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cTransformInfoInterface(ShippingMethodsView__u_getTransformInfoInterface_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingMethods := ShippingMethods__new_2__hUO(this.f_abeClientInformation, this.f_storeFrontInterface);
        IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsView__init_1__pO;
PROCEDURE ShippingMethodsView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: ShippingMethodsView;
BEGIN
    ShippingMethodsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingMethodsView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingMethodsView__new_1__pO;
PROCEDURE (VAR this: ShippingMethodsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_shippingMethodsNode: Object;
    l_order: Object;
    l_basket: Object;
    l_shippingAddressesEntityInterface: Object;
    l_streetAddress: Object;
    l_shippingVector: Object;
    l_size: INTEGER;
    l_shippingMethodNode: Object;
    l_shipping: Object;
    l_shippingView: Object;
    l_shippingCost: Object;
    l_subTotal: Object;
    l_taxRate: Object;
    l_tax: Object;
    l_total: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N75381: Object;
    jexc_N75381: Object;
    jtbrk_N75381: BOOLEAN;
    jtcont_N75381: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75381();
  BEGIN
            l_shippingMethodsNode := jm_createElement_1__hT__cDocument(l_document, ShippingMethodsData__sget_SHIPPINGMETHODSORDERSUMMARIES());
            IF jr_exc # NIL THEN RETURN END;
            l_order := jm_getOrder_0__h__cWeblisketSession(ShippingMethodsView__u_getWeblisketSession_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_basket := jm_getBasket_0__h__cOrderInterface(jm_getOrder_0__h__cWeblisketSession(ShippingMethodsView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_shippingAddressesEntityInterface := jm_getInstance_1__hT__cShippingAddressesEntityFactory(ShippingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(ShippingMethodsView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_streetAddress := jm_getDefault_0__h__cStreetAddressesEntityInterface(l_shippingAddressesEntityInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_shippingVector := jm_get_0__h__cShippingMethods(this.f_shippingMethods);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_shippingVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_shippingMethodNode := jm_createElement_1__hT__cDocument(l_document, ShippingMethodsData__sget_SHIPPINGMETHODORDERSUMMARY());
                IF jr_exc # NIL THEN RETURN END;
                l_shipping := jcast_ShippingInterface(jm_get_1__hI__cBasicArrayList(l_shippingVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_shippingView := jcast_DomNodeInterface(l_shipping);
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_shippingMethodNode, jm_toXmlNode_1__hO__cDomNodeInterface(l_shippingView, l_document));
                IF jr_exc # NIL THEN RETURN END;
                l_shippingCost := jm_getCost_1__hO__cShippingInterface(l_shipping, l_order);
                IF jr_exc # NIL THEN RETURN END;
                l_subTotal := jm_getSubTotal_0__h__cBasketInterface(l_basket);
                IF jr_exc # NIL THEN RETURN END;
                l_taxRate := jm_getTaxRate_2__hOO__cTaxModuleInterface(jm_getInstance_2__hUO__cTaxFactory(TaxFactory__s_getInstance_0__h(), this.f_abeClientInformation, ShippingMethodsView__uget_storeFrontInterface(this.jself)), l_streetAddress, ShippingMethodsView__uget_storeFrontInterface(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_tax := Money__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_total := Money__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cMoney(l_total, jm_toString_0__h__cMoney(l_shippingCost));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cMoney(l_total, jm_toString_0__h__cMoney(l_subTotal));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cMoney(l_tax, jm_toString_0__h__cMoney(l_total));
                IF jr_exc # NIL THEN RETURN END;
                jm_multiply_1__hO__cMoney(l_tax, l_taxRate);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cMoney(l_total, jm_toString_0__h__cMoney(l_tax));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodsData__sget_SHIPPINGCOST(), jm_toString_0__h__cMoney(l_shippingCost)));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodsData__sget_TAXRATE(), jm_toString_0__h__cFloat(l_taxRate)));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodsData__sget_SUBTOTAL(), jm_toString_0__h__cMoney(l_subTotal)));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodsData__sget_TAX(), jm_toString_0__h__cMoney(l_tax)));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodsData__sget_TOTAL(), jm_toString_0__h__cMoney(l_total)));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()), jm_getName_0__h__cShippingInterface(jm_getDefault_0__h__cShippingMethods(this.f_shippingMethods))));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_shippingMethodsNode, l_shippingMethodNode);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_shippingMethodsNode; jret := TRUE; RETURN;
  END jtry_N75381;
BEGIN
        jtbrk_N75381 := FALSE; jtcont_N75381 := FALSE; jres_N75381 := NIL;
        jtry_N75381(); jres_N75381 := jr_takeExc();
        IF jres_N75381 # NIL THEN
            jexc_N75381 := jr_excObj(jres_N75381);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75381) THEN
                l_e := jexc_N75381;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N75381);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: ShippingMethodsViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        ShippingMethodsView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: ShippingMethodsViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N77361: Object;
    jexc_N77361: Object;
    jtbrk_N77361: BOOLEAN;
    jtcont_N77361: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77361();
  BEGIN
            ShippingMethodsView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := ShippingMethodsView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N77361;
BEGIN
        jtbrk_N77361 := FALSE; jtcont_N77361 := FALSE; jres_N77361 := NIL;
        jtry_N77361(); jres_N77361 := jr_takeExc();
        IF jres_N77361 # NIL THEN
            jexc_N77361 := jr_excObj(jres_N77361);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77361) THEN
                l_e := jexc_N77361;
            l_error := jr_str("Failed to view ShippingMethods");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N77361);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

