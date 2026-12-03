(* Generated Code Do Not Modify *)
(*jpackage views.generic.basket.mini*)

(*jclass MiniBasketView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  MiniBasketView* = POINTER TO MiniBasketViewDesc;
  MiniBasketViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
  END;
VAR
  MiniBasketView__sinit: BOOLEAN;
PROCEDURE MiniBasketView__clinit*();
BEGIN
    IF MiniBasketView__sinit THEN RETURN END;
    MiniBasketView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MiniBasketView__clinit;
PROCEDURE MiniBasketView__initFields*(this: MiniBasketView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MiniBasketView__initFields;
PROCEDURE MiniBasketView__init_1__pO*(this: MiniBasketView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        MiniBasketView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END MiniBasketView__init_1__pO;
PROCEDURE MiniBasketView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: MiniBasketView;
BEGIN
    MiniBasketView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MiniBasketView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MiniBasketView__new_1__pO;
PROCEDURE (VAR this: MiniBasketViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_basketInterface: Object;
    l_basketNode: Object;
    l_totalNumberNode: Object;
    l_totalNumberTextNode: Object;
    l_totalWeightNode: Object;
    l_totalWeightTextNode: Object;
    l_subTotalNode: Object;
    l_subTotalTextNode: Object;
    l_e: Object;
    jres_N72476: Object;
    jexc_N72476: Object;
    jtbrk_N72476: BOOLEAN;
    jtcont_N72476: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72476();
  BEGIN
            l_basketInterface := jm_getBasket_0__h__cOrderInterface(jm_getOrder_0__h__cWeblisketSession(MiniBasketView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_basketNode := jm_createElement_1__hT__cDocument(l_document, BasketData__sget_BASKET());
            IF jr_exc # NIL THEN RETURN END;
            l_totalNumberNode := jm_createElement_1__hT__cDocument(l_document, SearchData__sget_TOTAL_NUMBER_ITEMS());
            IF jr_exc # NIL THEN RETURN END;
            l_totalNumberTextNode := jm_createTextNode_1__hT__cDocument(l_document, jm_toString_0__h__cInteger(jm_getNumberOfItems_0__h__cBasketInterface(l_basketInterface)));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_totalNumberNode, l_totalNumberTextNode);
            IF jr_exc # NIL THEN RETURN END;
            l_totalWeightNode := jm_createElement_1__hT__cDocument(l_document, BasketData__sget_TOTALWEIGHT());
            IF jr_exc # NIL THEN RETURN END;
            l_totalWeightTextNode := jm_createTextNode_1__hT__cDocument(l_document, jm_toString_0__h__cString(jm_getTotalWeight_0__h__cBasketInterface(l_basketInterface)));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_totalWeightNode, l_totalWeightTextNode);
            IF jr_exc # NIL THEN RETURN END;
            l_subTotalNode := jm_createElement_1__hT__cDocument(l_document, BasketData__sget_SUBTOTAL());
            IF jr_exc # NIL THEN RETURN END;
            l_subTotalTextNode := jm_createTextNode_1__hT__cDocument(l_document, jm_toString_0__h__cMoney(jm_getSubTotal_0__h__cBasketInterface(l_basketInterface)));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_subTotalNode, l_subTotalTextNode);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_basketNode, l_totalNumberNode);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_basketNode, l_totalWeightNode);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_basketNode, l_subTotalNode);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_basketNode; jret := TRUE; RETURN;
  END jtry_N72476;
BEGIN
        jtbrk_N72476 := FALSE; jtcont_N72476 := FALSE; jres_N72476 := NIL;
        jtry_N72476(); jres_N72476 := jr_takeExc();
        IF jres_N72476 # NIL THEN
            jexc_N72476 := jr_excObj(jres_N72476);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72476) THEN
                l_e := jexc_N72476;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72476);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: MiniBasketViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        MiniBasketView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: MiniBasketViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73485: Object;
    jexc_N73485: Object;
    jtbrk_N73485: BOOLEAN;
    jtcont_N73485: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73485();
  BEGIN
            MiniBasketView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := MiniBasketView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N73485;
BEGIN
        jtbrk_N73485 := FALSE; jtcont_N73485 := FALSE; jres_N73485 := NIL;
        jtry_N73485(); jres_N73485 := jr_takeExc();
        IF jres_N73485 # NIL THEN
            jexc_N73485 := jr_excObj(jres_N73485);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73485) THEN
                l_e := jexc_N73485;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73485);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

