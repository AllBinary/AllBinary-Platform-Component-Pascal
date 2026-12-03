(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping.modules*)

(*jclass BasicWeightShippingModuleView extends BasicWeightShippingModule implements DomNodeInterface*)
TYPE
  BasicWeightShippingModuleView* = POINTER TO BasicWeightShippingModuleViewDesc;
  BasicWeightShippingModuleViewDesc* = EXTENSIBLE RECORD (BasicWeightShippingModuleDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicWeightShippingModuleView__sinit: BOOLEAN;
PROCEDURE BasicWeightShippingModuleView__clinit*();
BEGIN
    IF BasicWeightShippingModuleView__sinit THEN RETURN END;
    BasicWeightShippingModuleView__sinit := TRUE;
    BasicWeightShippingModule__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicWeightShippingModuleView__clinit;
PROCEDURE BasicWeightShippingModuleView__initFields*(this: BasicWeightShippingModuleView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicWeightShippingModuleView__initFields;
PROCEDURE BasicWeightShippingModuleView__init_0__p*(this: BasicWeightShippingModuleView);
BEGIN
    BasicWeightShippingModule__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicWeightShippingModuleView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicWeightShippingModuleView__init_0__p;
PROCEDURE BasicWeightShippingModuleView__new_0__p*(): Object;
  VAR this: BasicWeightShippingModuleView;
BEGIN
    BasicWeightShippingModuleView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicWeightShippingModuleView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicWeightShippingModuleView__new_0__p;
PROCEDURE (VAR this: BasicWeightShippingModuleViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: BasicWeightShippingModuleViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: BasicWeightShippingModuleViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: BasicWeightShippingModuleViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: BasicWeightShippingModuleViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_shippingMethodNode: Object;
    l_e: Object;
    jres_N71168: Object;
    jexc_N71168: Object;
    jtbrk_N71168: BOOLEAN;
    jtcont_N71168: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71168();
  BEGIN
            l_shippingMethodNode := jm_createElement_1__hT__cDocument(l_document, ShippingMethodData__sget_NAME());
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodData__sget_NAME(), BasicWeightShippingModuleView__u_getName_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodData__sget_DESCRIPTION(), BasicWeightShippingModuleView__u_getDescription_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_shippingMethodNode; jret := TRUE; RETURN;
  END jtry_N71168;
BEGIN
        jtbrk_N71168 := FALSE; jtcont_N71168 := FALSE; jres_N71168 := NIL;
        jtry_N71168(); jres_N71168 := jr_takeExc();
        IF jres_N71168 # NIL THEN
            jexc_N71168 := jr_excObj(jres_N71168);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71168) THEN
                l_e := jexc_N71168;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71168);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: BasicWeightShippingModuleViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_e: Object;
    jres_N71621: Object;
    jexc_N71621: Object;
    jtbrk_N71621: BOOLEAN;
    jtcont_N71621: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71621();
  BEGIN
            l_document := DomDocumentHelper__s_create_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_document; jret := TRUE; RETURN;
  END jtry_N71621;
BEGIN
        jtbrk_N71621 := FALSE; jtcont_N71621 := FALSE; jres_N71621 := NIL;
        jtry_N71621(); jres_N71621 := jr_takeExc();
        IF jres_N71621 # NIL THEN
            jexc_N71621 := jr_excObj(jres_N71621);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71621) THEN
                l_e := jexc_N71621;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlDoc"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71621);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: BasicWeightShippingModuleViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71885: Object;
    jexc_N71885: Object;
    jtbrk_N71885: BOOLEAN;
    jtcont_N71885: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71885();
  BEGIN
            jretv := jgetf_NOT_IMPLEMENTED__cCommonStrings(BasicWeightShippingModuleView__uget_commonStrings(this.jself)); jret := TRUE; RETURN;
  END jtry_N71885;
BEGIN
        jtbrk_N71885 := FALSE; jtcont_N71885 := FALSE; jres_N71885 := NIL;
        jtry_N71885(); jres_N71885 := jr_takeExc();
        IF jres_N71885 # NIL THEN
            jexc_N71885 := jr_excObj(jres_N71885);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71885) THEN
                l_e := jexc_N71885;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71885);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

