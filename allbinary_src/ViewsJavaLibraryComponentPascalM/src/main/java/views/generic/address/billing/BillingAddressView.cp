(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.billing*)

(*jclass BillingAddressView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  BillingAddressView* = POINTER TO BillingAddressViewDesc;
  BillingAddressViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_request*: Object;
    f_streetAddress*: Object;
  END;
VAR
  BillingAddressView__sinit: BOOLEAN;
PROCEDURE BillingAddressView__clinit*();
BEGIN
    IF BillingAddressView__sinit THEN RETURN END;
    BillingAddressView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressView__clinit;
PROCEDURE BillingAddressView__initFields*(this: BillingAddressView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressView__initFields;
PROCEDURE BillingAddressView__init_1__pO*(this: BillingAddressView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        BillingAddressView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(BillingAddressView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END BillingAddressView__init_1__pO;
PROCEDURE BillingAddressView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: BillingAddressView;
BEGIN
    BillingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressView__new_1__pO;
PROCEDURE (VAR this: BillingAddressViewDesc) m_getRequest_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_request;
    RETURN NIL;
END m_getRequest_0__p_rO;
PROCEDURE (VAR this: BillingAddressViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_formNode: Object;
    l_e: Object;
    jres_N72456: Object;
    jexc_N72456: Object;
    jtbrk_N72456: BOOLEAN;
    jtcont_N72456: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72456();
  BEGIN
            l_formNode := jm_createElement_1__hT__cDocument(l_document, StreetAddressData__sget_FORM());
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_formNode, jm_toXmlNode_1__hO__cStreetAddress(this.f_streetAddress, l_document));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_formNode; jret := TRUE; RETURN;
  END jtry_N72456;
BEGIN
        jtbrk_N72456 := FALSE; jtcont_N72456 := FALSE; jres_N72456 := NIL;
        jtry_N72456(); jres_N72456 := jr_takeExc();
        IF jres_N72456 # NIL THEN
            jexc_N72456 := jr_excObj(jres_N72456);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72456) THEN
                l_e := jexc_N72456;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72456);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: BillingAddressViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        BillingAddressView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        BillingAddressView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(StatesView__new_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: BillingAddressViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72920: Object;
    jexc_N72920: Object;
    jtbrk_N72920: BOOLEAN;
    jtcont_N72920: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72920();
  BEGIN
            BillingAddressView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := BillingAddressView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N72920;
BEGIN
        jtbrk_N72920 := FALSE; jtcont_N72920 := FALSE; jres_N72920 := NIL;
        jtry_N72920(); jres_N72920 := jr_takeExc();
        IF jres_N72920 # NIL THEN
            jexc_N72920 := jr_excObj(jres_N72920);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72920) THEN
                l_e := jexc_N72920;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72920);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

