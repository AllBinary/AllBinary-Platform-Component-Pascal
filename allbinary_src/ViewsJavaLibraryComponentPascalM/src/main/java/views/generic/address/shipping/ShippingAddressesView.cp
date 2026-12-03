(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass ShippingAddressesView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  ShippingAddressesView* = POINTER TO ShippingAddressesViewDesc;
  ShippingAddressesViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_request*: Object;
    f_streetAddressList*: Object;
  END;
VAR
  ShippingAddressesView__sinit: BOOLEAN;
PROCEDURE ShippingAddressesView__clinit*();
BEGIN
    IF ShippingAddressesView__sinit THEN RETURN END;
    ShippingAddressesView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesView__clinit;
PROCEDURE ShippingAddressesView__initFields*(this: ShippingAddressesView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesView__initFields;
PROCEDURE ShippingAddressesView__init_1__pO*(this: ShippingAddressesView; l_transformInfoInterface: Object);
  VAR
    l_httpTransformInfoInterface: Object;
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        ShippingAddressesView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(ShippingAddressesView__u_getTransformInfoInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface)));
        IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesView__init_1__pO;
PROCEDURE ShippingAddressesView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: ShippingAddressesView;
BEGIN
    ShippingAddressesView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingAddressesView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingAddressesView__new_1__pO;
PROCEDURE (VAR this: ShippingAddressesViewDesc) m_getRequest_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_request;
    RETURN NIL;
END m_getRequest_0__p_rO;
PROCEDURE (VAR this: ShippingAddressesViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_billingAddressesNode: Object;
    l_size: INTEGER;
    l_streetAddress: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N73152: Object;
    jexc_N73152: Object;
    jtbrk_N73152: BOOLEAN;
    jtcont_N73152: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73152();
  BEGIN
            l_billingAddressesNode := jm_createElement_1__hT__cDocument(l_document, ShippingAddressData__sget_MULTIPLE());
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_streetAddressList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_streetAddress := jcast_StreetAddress(jm_get_1__hI__cBasicArrayList(this.f_streetAddressList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_billingAddressesNode, jm_toXmlNode_1__hO__cStreetAddress(l_streetAddress, l_document));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_billingAddressesNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, StreetAddressData__sget_NUMBEROFADDRESSES(), jm_toString_0__h__cInteger(Integer__new_1__hI(jm_size_0__h__cBasicArrayList(ShippingAddressesView__uget_streetAddressList(this.jself))))));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_billingAddressesNode; jret := TRUE; RETURN;
  END jtry_N73152;
BEGIN
        jtbrk_N73152 := FALSE; jtcont_N73152 := FALSE; jres_N73152 := NIL;
        jtry_N73152(); jres_N73152 := jr_takeExc();
        IF jres_N73152 # NIL THEN
            jexc_N73152 := jr_excObj(jres_N73152);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73152) THEN
                l_e := jexc_N73152;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73152);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: ShippingAddressesViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        ShippingAddressesView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: ShippingAddressesViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73861: Object;
    jexc_N73861: Object;
    jtbrk_N73861: BOOLEAN;
    jtcont_N73861: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73861();
  BEGIN
            ShippingAddressesView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := ShippingAddressesView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N73861;
BEGIN
        jtbrk_N73861 := FALSE; jtcont_N73861 := FALSE; jres_N73861 := NIL;
        jtry_N73861(); jres_N73861 := jr_takeExc();
        IF jres_N73861 # NIL THEN
            jexc_N73861 := jr_excObj(jres_N73861);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73861) THEN
                l_e := jexc_N73861;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73861);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

