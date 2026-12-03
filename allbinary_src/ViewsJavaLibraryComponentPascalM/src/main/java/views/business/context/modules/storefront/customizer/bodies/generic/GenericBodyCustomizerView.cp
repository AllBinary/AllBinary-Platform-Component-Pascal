(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.bodies.generic*)

(*jclass GenericBodyCustomizerView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  GenericBodyCustomizerView* = POINTER TO GenericBodyCustomizerViewDesc;
  GenericBodyCustomizerViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_body*: Object;
  END;
VAR
  GenericBodyCustomizerView__sinit: BOOLEAN;
  GenericBodyCustomizerView__sv_NAME*: Object;
PROCEDURE GenericBodyCustomizerView__sget_NAME*(): Object; BEGIN GenericBodyCustomizerView__clinit(); RETURN GenericBodyCustomizerView__sv_NAME END GenericBodyCustomizerView__sget_NAME;
PROCEDURE GenericBodyCustomizerView__sset_NAME*(v: Object): Object; BEGIN GenericBodyCustomizerView__clinit(); GenericBodyCustomizerView__sv_NAME := v; RETURN v END GenericBodyCustomizerView__sset_NAME;
PROCEDURE GenericBodyCustomizerView__clinit*();
BEGIN
    IF GenericBodyCustomizerView__sinit THEN RETURN END;
    GenericBodyCustomizerView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericBodyCustomizerView__sv_NAME := jr_str("None");
    IF jr_exc # NIL THEN RETURN END;
END GenericBodyCustomizerView__clinit;
PROCEDURE GenericBodyCustomizerView__initFields*(this: GenericBodyCustomizerView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericBodyCustomizerView__initFields;
PROCEDURE GenericBodyCustomizerView__init_1__pO*(this: GenericBodyCustomizerView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        GenericBodyCustomizerView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GenericBodyCustomizerView__init_1__pO;
PROCEDURE GenericBodyCustomizerView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: GenericBodyCustomizerView;
BEGIN
    GenericBodyCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericBodyCustomizerView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericBodyCustomizerView__new_1__pO;
PROCEDURE (VAR this: GenericBodyCustomizerViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        GenericBodyCustomizerView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.f_body));
        IF jr_exc # NIL THEN RETURN END;
        GenericBodyCustomizerView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: GenericBodyCustomizerViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_pageName: Object;
BEGIN
        l_pageName := jm_getPageNameHack_2__hTT__cTransformTemplateCustomizerUtil(TransformTemplateCustomizerUtil__s_getInstance_0__h(), jm_getName_0__h__cTransformInfoInterface(GenericBodyCustomizerView__u_getTransformInfoInterface_0__h(this.jself)), jm_getStoreName_0__h__cWeblisketSession(GenericBodyCustomizerView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_pageName) THEN
            l_pageName := GenericBodyCustomizerView__sget_NAME();
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cPageData(PageData__s_getInstance_0__h()), l_pageName);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: GenericBodyCustomizerViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_e: Object;
    jres_N73871: Object;
    jexc_N73871: Object;
    jtbrk_N73871: BOOLEAN;
    jtcont_N73871: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73871();
  BEGIN
            GenericBodyCustomizerView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_success := XmlDocumentHelper__s_toString_1__hO(GenericBodyCustomizerView__u_getDoc_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_translate_1__hT__cStoreTransformer(StoreTransformer__new_2__hUO(this.f_abeClientInformation, GenericBodyCustomizerView__u_getTransformInfoInterface_0__h(this.jself)), l_success);
            IF jr_exc # NIL THEN RETURN END;
            jretv := StringEscapeUtils__s_unescapeHtml3_1__hT(l_result); jret := TRUE; RETURN;
  END jtry_N73871;
BEGIN
        jtbrk_N73871 := FALSE; jtcont_N73871 := FALSE; jres_N73871 := NIL;
        jtry_N73871(); jres_N73871 := jr_takeExc();
        IF jres_N73871 # NIL THEN
            jexc_N73871 := jr_excObj(jres_N73871);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73871) THEN
                l_e := jexc_N73871;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73871);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

