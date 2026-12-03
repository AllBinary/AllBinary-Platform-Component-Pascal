(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.meta*)

(*jclass MetaView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  MetaView* = POINTER TO MetaViewDesc;
  MetaViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_metasValidation*: Object;
  END;
VAR
  MetaView__sinit: BOOLEAN;
PROCEDURE MetaView__clinit*();
BEGIN
    IF MetaView__sinit THEN RETURN END;
    MetaView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MetaView__clinit;
PROCEDURE MetaView__initFields*(this: MetaView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MetaView__initFields;
PROCEDURE MetaView__init_1__pO*(this: MetaView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        MetaView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_metasValidation := MetasValidation__new_1__hT(jm_getStoreName_0__h__cWeblisketSession(MetaView__u_getWeblisketSession_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END MetaView__init_1__pO;
PROCEDURE MetaView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: MetaView;
BEGIN
    MetaView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MetaView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MetaView__new_1__pO;
PROCEDURE (VAR this: MetaViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        MetaView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.f_metasValidation));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: MetaViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72591: Object;
    jexc_N72591: Object;
    jtbrk_N72591: BOOLEAN;
    jtcont_N72591: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72591();
  BEGIN
            jretv := jm_toXmlNode_1__hO__cMetasValidation(this.f_metasValidation, l_document); jret := TRUE; RETURN;
  END jtry_N72591;
BEGIN
        jtbrk_N72591 := FALSE; jtcont_N72591 := FALSE; jres_N72591 := NIL;
        jtry_N72591(); jres_N72591 := jr_takeExc();
        IF jres_N72591 # NIL THEN
            jexc_N72591 := jr_excObj(jres_N72591);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72591) THEN
                l_e := jexc_N72591;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72591);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: MetaViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72862: Object;
    jexc_N72862: Object;
    jtbrk_N72862: BOOLEAN;
    jtcont_N72862: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72862();
  BEGIN
            MetaView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := MetaView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N72862;
BEGIN
        jtbrk_N72862 := FALSE; jtcont_N72862 := FALSE; jres_N72862 := NIL;
        jtry_N72862(); jres_N72862 := jr_takeExc();
        IF jres_N72862 # NIL THEN
            jexc_N72862 := jr_excObj(jres_N72862);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72862) THEN
                l_e := jexc_N72862;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(MetaView__uget_commonStrings(this.jself)), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72862);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

