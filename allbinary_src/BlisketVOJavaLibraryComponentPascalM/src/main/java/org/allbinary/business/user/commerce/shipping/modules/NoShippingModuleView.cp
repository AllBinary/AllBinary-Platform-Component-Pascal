(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping.modules*)

(*jclass NoShippingModuleView extends NoShippingModule implements DomNodeInterface*)
TYPE
  NoShippingModuleView* = POINTER TO NoShippingModuleViewDesc;
  NoShippingModuleViewDesc* = EXTENSIBLE RECORD (NoShippingModuleDesc)
    f_logUtil*: Object;
  END;
VAR
  NoShippingModuleView__sinit: BOOLEAN;
PROCEDURE NoShippingModuleView__clinit*();
BEGIN
    IF NoShippingModuleView__sinit THEN RETURN END;
    NoShippingModuleView__sinit := TRUE;
    NoShippingModule__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoShippingModuleView__clinit;
PROCEDURE NoShippingModuleView__initFields*(this: NoShippingModuleView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoShippingModuleView__initFields;
PROCEDURE NoShippingModuleView__init_0__p*(this: NoShippingModuleView);
BEGIN
    NoShippingModule__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoShippingModuleView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoShippingModuleView__init_0__p;
PROCEDURE NoShippingModuleView__new_0__p*(): Object;
  VAR this: NoShippingModuleView;
BEGIN
    NoShippingModuleView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoShippingModuleView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoShippingModuleView__new_0__p;
PROCEDURE (VAR this: NoShippingModuleViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NoShippingModuleViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NoShippingModuleViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NoShippingModuleViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: NoShippingModuleViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_shippingMethodNode: Object;
    l_e: Object;
    jres_N71093: Object;
    jexc_N71093: Object;
    jtbrk_N71093: BOOLEAN;
    jtcont_N71093: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71093();
  BEGIN
            l_shippingMethodNode := jm_createElement_1__hT__cDocument(l_document, ShippingMethodData__sget_NAME());
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodData__sget_NAME(), NoShippingModuleView__u_getName_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_shippingMethodNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, ShippingMethodData__sget_DESCRIPTION(), NoShippingModuleView__u_getDescription_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_shippingMethodNode; jret := TRUE; RETURN;
  END jtry_N71093;
BEGIN
        jtbrk_N71093 := FALSE; jtcont_N71093 := FALSE; jres_N71093 := NIL;
        jtry_N71093(); jres_N71093 := jr_takeExc();
        IF jres_N71093 # NIL THEN
            jexc_N71093 := jr_excObj(jres_N71093);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71093) THEN
                l_e := jexc_N71093;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71093);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: NoShippingModuleViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NoShippingModuleViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_view_0__p_rT;

