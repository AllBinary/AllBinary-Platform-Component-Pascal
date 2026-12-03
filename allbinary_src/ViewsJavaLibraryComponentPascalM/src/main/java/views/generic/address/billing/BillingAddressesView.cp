(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.billing*)

(*jclass BillingAddressesView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  BillingAddressesView* = POINTER TO BillingAddressesViewDesc;
  BillingAddressesViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_request*: Object;
    f_streetAddresses*: Object;
  END;
VAR
  BillingAddressesView__sinit: BOOLEAN;
PROCEDURE BillingAddressesView__clinit*();
BEGIN
    IF BillingAddressesView__sinit THEN RETURN END;
    BillingAddressesView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressesView__clinit;
PROCEDURE BillingAddressesView__initFields*(this: BillingAddressesView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressesView__initFields;
PROCEDURE BillingAddressesView__init_1__pO*(this: BillingAddressesView; l_transformInfoInterface: Object);
  VAR
    l_httpTransformInfoInterface: Object;
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        BillingAddressesView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(BillingAddressesView__u_getTransformInfoInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface)));
        IF jr_exc # NIL THEN RETURN END;
END BillingAddressesView__init_1__pO;
PROCEDURE BillingAddressesView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: BillingAddressesView;
BEGIN
    BillingAddressesView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressesView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressesView__new_1__pO;
PROCEDURE (VAR this: BillingAddressesViewDesc) m_getRequest_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_request;
    RETURN NIL;
END m_getRequest_0__p_rO;
PROCEDURE (VAR this: BillingAddressesViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_billingAddressesNode: Object;
    l_size: INTEGER;
    l_streetAddress: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N73162: Object;
    jexc_N73162: Object;
    jtbrk_N73162: BOOLEAN;
    jtcont_N73162: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73162();
  BEGIN
            l_billingAddressesNode := jm_createElement_1__hT__cDocument(l_document, BillingAddressData__sget_MULTIPLE());
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_streetAddresses);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_streetAddress := jcast_StreetAddress(jm_get_1__hI__cBasicArrayList(this.f_streetAddresses, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_billingAddressesNode, jm_toXmlNode_1__hO__cStreetAddress(l_streetAddress, l_document));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_billingAddressesNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, StreetAddressData__sget_NUMBEROFADDRESSES(), jm_toString_0__h__cInteger(Integer__new_1__hI(jm_size_0__h__cBasicArrayList(BillingAddressesView__uget_streetAddresses(this.jself))))));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_billingAddressesNode; jret := TRUE; RETURN;
  END jtry_N73162;
BEGIN
        jtbrk_N73162 := FALSE; jtcont_N73162 := FALSE; jres_N73162 := NIL;
        jtry_N73162(); jres_N73162 := jr_takeExc();
        IF jres_N73162 # NIL THEN
            jexc_N73162 := jr_excObj(jres_N73162);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73162) THEN
                l_e := jexc_N73162;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73162);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: BillingAddressesViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        BillingAddressesView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: BillingAddressesViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73859: Object;
    jexc_N73859: Object;
    jtbrk_N73859: BOOLEAN;
    jtcont_N73859: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73859();
  BEGIN
            BillingAddressesView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := BillingAddressesView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N73859;
BEGIN
        jtbrk_N73859 := FALSE; jtcont_N73859 := FALSE; jres_N73859 := NIL;
        jtry_N73859(); jres_N73859 := jr_takeExc();
        IF jres_N73859 # NIL THEN
            jexc_N73859 := jr_excObj(jres_N73859);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73859) THEN
                l_e := jexc_N73859;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73859);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

